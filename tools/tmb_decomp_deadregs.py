# Dead register writes: `call.leave(r, e)`, `call.leave64(r, e)` and `call.move(r, s)` statements whose register is
# written again before anything can read it.
#
# From the statement the scan follows the one path the code takes next: plain statements, labels (other paths join
# there; this one goes on), the braces of plain blocks and of an `if` without an `else` (leaving the block goes on
# past it). It stops, the write live, at anything else: a branch (`if`, `goto`, `switch`, a loop), a `return`, a call
# or checkpoint (a statement handing `call` to a helper, or a Call method other than the register and memory
# accessors), the closing brace of a loop, a `switch` or an `if` with an `else`, the routine's end (the check compares
# every register the routine leaves). A read of the register on the way (`call.reg`, `call.reg64`, `call.arg`, the
# source of a `call.move`) keeps it; a write of it first (`call.leave`, `call.leave64`, `call.move` to it) kills it.
# Only writes whose value has no side effect go: loads, casts and arithmetic, no store, no helper.
#
#   python tools/tmb_decomp_deadregs.py [file.cpp ...]    (default: every decomp/src/*.cpp)
import glob
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from tmb_decomp_locals import REGNO, ARGREG, simple, LAMBDAS, LAMBDA  # noqa: E402

WRITE = re.compile(r'^\s*call\.(leave|leave64)\((\w+), (.*)\);(\s*//.*)?$')
MOVEW = re.compile(r'^\s*call\.move\((\w+), (\w+)\);(\s*//.*)?$')
PURE = {'as', 'element', 'fieldAt', 'read', 'reg', 'reg64', 'arg', 'sp', 'bit_cast', 'static_cast',
        'reinterpret_cast', 'wide', 'offsetof', 'fromInt', 'uint32_t', 'int32_t', 'uint64_t', 'int64_t',
        'uint16_t', 'int16_t', 'uint8_t', 'int8_t'}
LOOPHEAD = re.compile(r'^\s*(?:for|while|do|switch)\b|^\s*do\s*$')


def pure(expr):
    if re.search(r'(?<![=!<>])=(?!=)|\+\+|--|\bwrite\b', expr):
        return False
    for m in re.finditer(r'(\w+)\s*(?:<[^()]*?>)?\s*\(', expr):
        if m[1] not in PURE:
            return False
    return True


def reads(code, r):
    for m in re.finditer(r'\bcall\.(?:reg|reg64)\((\w+)\)', code):
        if REGNO.get(m[1]) == r:
            return True
    for m in re.finditer(r'\bcall\.arg\((\d)\)', code):
        if ARGREG[int(m[1])] == r:
            return True
    m = MOVEW.match(code)
    if m and REGNO.get(m[2]) == r:
        return True
    return False


def writes(line, r):
    m = WRITE.match(line)
    if m:
        return REGNO.get(m[2]) == r
    m = MOVEW.match(line)
    return bool(m) and REGNO.get(m[1]) == r


def braces(lines, a, b):
    """Matching braces of lines[a:b] that stand alone on their line: close -> open, open -> close."""
    stack, match = [], {}
    for i in range(a, b):
        s = lines[i].split('//')[0].strip()
        for ch in s:
            if ch == '{':
                stack.append(i)
            elif ch == '}':
                if stack:
                    o = stack.pop()
                    match[i] = o
                    match[o] = i
    return match


def dead(lines, i, r, b, match):
    j = i + 1
    while j < b:
        line = lines[j]
        s = line.split('//')[0].strip()
        if not s:
            j += 1
            continue
        if s == '{':
            prev = lines[j - 1].split('//')[0].strip() if j > 0 else ''
            if not (prev.endswith(';') or prev.endswith('{') or prev.endswith('}') or re.match(r'^\w+:$', prev)
                    or not prev):
                return False  # the body of a header (if, for, case ...) we did not take
            j += 1
            continue
        if s == '}':
            o = match.get(j)
            if o is None:
                return False
            head = lines[o - 1].split('//')[0].strip() if lines[o].strip() == '{' else lines[o].split('//')[0]
            if LOOPHEAD.search(head) or re.search(r'\b(?:for|while|switch|do)\b', head):
                return False
            if re.match(r'^\s*(?:else|while)\b', lines[j + 1] if j + 1 < b else ''):
                return False
            if re.match(r'^\s*else\b', head):
                pass
            j += 1
            continue
        if re.match(r'^\w+:$', s):
            j += 1
            continue
        if not simple(line):
            return False
        if reads(s, r):
            return False
        if writes(line, r):
            return True
        j += 1
    return False


def process(path, stats):
    text = open(path, encoding='utf-8', newline='').read()
    crlf = '\r\n' in text
    lines = text.replace('\r\n', '\n').split('\n')
    drop = set()
    i = 0
    while i < len(lines):
        if lines[i].startswith('TMB_ROUTINE('):
            a = i
            b = i + 1
            while b < len(lines) and not lines[b].startswith('}'):
                b += 1
            match = braces(lines, a + 1, b)
            LAMBDAS.clear()
            LAMBDAS.update(LAMBDA.findall('\n'.join(lines[a:b])))
            for k in range(a + 1, b):
                m = WRITE.match(lines[k])
                mv = MOVEW.match(lines[k])
                if m and pure(m[3]) and m[2] in REGNO:
                    r = REGNO[m[2]]
                elif mv and mv[1] in REGNO and mv[2] in REGNO:
                    r = REGNO[mv[1]]
                else:
                    continue
                if r in (0, 29) or not simple(lines[k]):
                    continue
                p = k - 1
                while p > a and (not lines[p].split('//')[0].strip()):
                    p -= 1
                ps = lines[p].split('//')[0].strip()
                if not (ps.endswith(';') or ps.endswith('{') or ps.endswith('}') or ps.endswith(':')):
                    continue  # the body of a header without braces (a loop's would run again)
                if dead(lines, k, r, b, match):
                    drop.add(k)
            i = b
        i += 1
    if not drop:
        return False
    stats['dropped'] += len(drop)
    out = [l for k, l in enumerate(lines) if k not in drop]
    new = '\n'.join(out)
    open(path, 'w', encoding='utf-8', newline='').write(new.replace('\n', '\r\n') if crlf else new)
    return True


if __name__ == '__main__':
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    files = sys.argv[1:] or sorted(glob.glob('decomp/src/*.cpp'))
    stats = {'dropped': 0}
    changed = sum(process(f, stats) for f in files)
    print('files', changed, stats)
