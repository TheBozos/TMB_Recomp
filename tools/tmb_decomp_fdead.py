# Dead float register writes: `f[N] = x;` whose register is written again on the straight path that follows before
# anything reads it (or calls out, jumps, returns, or reaches a label) is dropped. Only values without effects:
# a name, a literal, a field or memory read (not bozo's float ops, which keep the FPU's flags).
#
#   python tools/tmb_decomp_fdead.py [file.cpp ...]
import glob
import os
import re
import sys

FSET = re.compile(r'^\s*f\[(\d+)\] = (.+);\s*(//.*)?$')
PURE = re.compile(r'^(?:[A-Za-z_]\w*|0x[0-9a-fA-F]+u?|\d+u?|as<\w+>\([\w +\-*]+\)->\w+(?:\[\d+\])?|'
                  r'call\.read<uint32_t>\((?:0x[0-9a-f]+|k\w+|sym::\w+\.address)\))$')
BARRIER = re.compile(r'^\s*\w+:\s*$|^\s*(?:case\b|default:)|\b(?:if|else|for|while|do|switch|return|goto|break|continue)\b|'
                     r'\[&|\[=|\bctx->fu\b|\bleaveF\w*\b|\bcall\.(?!read\b|reg\b|reg64\b|sp\b|arg\b|write\b|leave\b|leave64\b|move\b)\w+|'
                     r'\(\s*call\s*[,)]|(?<![\w.>])f\s*[,)+]|\bjump\w*\(')


def plain_open(lines, k):
    """True when line k is a `{` opening a plain block (not an if's, a loop's or a lambda's)."""
    if lines[k].strip() != '{':
        return False
    p = k - 1
    while p > 0 and not lines[p].strip():
        p -= 1
    return lines[p].split('//')[0].rstrip().endswith((';', '{', '}', ':'))


def process(path, stats):
    lines = open(path, encoding='utf-8', newline='').read().split('\n')
    drop = set()
    # the openers of every brace, for leaving blocks
    stack, opener = [], {}
    for k, l in enumerate(lines):
        c = l.split('//')[0]
        if l.startswith('TMB_ROUTINE('):
            stack = []
        for ch in c:
            if ch == '{':
                stack.append(k)
            elif ch == '}' and stack:
                opener[k] = stack.pop()
    for k, l in enumerate(lines):
        m = FSET.match(l)
        if not m or not PURE.match(m[2].strip()):
            continue
        n = m[1]
        rd = re.compile(r'(?<![\w.>])f\[%s\]' % n)
        j = k + 1
        dead = False
        while j < len(lines):
            s = lines[j].split('//')[0].strip()
            if not s:
                j += 1
                continue
            if lines[j].startswith('}') or lines[j].startswith('TMB_'):
                break
            if s == '}':
                q = opener.get(j)
                if q is None or not plain_open(lines, q):
                    break
                j += 1
                continue
            if s == '{':
                if not plain_open(lines, j):
                    break
                j += 1
                continue
            if '{' in s or '}' in s:
                break  # a lambda's end (`};`), a brace with more on its line: another path
            w = FSET.match(lines[j])
            if w and w[1] == n and not rd.search(w[2]):
                dead = True
                break
            if rd.search(s) or BARRIER.search(s):
                break
            j += 1
        if dead:
            drop.add(k)
    if drop:
        lines = [l for k, l in enumerate(lines) if k not in drop]
        open(path, 'w', encoding='utf-8', newline='').write('\n'.join(lines))
        stats['dropped'] += len(drop)
    return bool(drop)


if __name__ == '__main__':
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    files = sys.argv[1:] or sorted(glob.glob('decomp/src/*.cpp'))
    stats = {'dropped': 0}
    print('files', sum(process(f, stats) for f in files), stats)
