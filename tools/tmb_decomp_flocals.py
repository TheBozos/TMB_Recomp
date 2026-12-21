# Float registers as named locals, the integer locals pass's model for f[N]: a straight run of statements that
# write float registers (`f[1] = as<Vehicle>(v)->frameTime; f[1] = bozo::ps2f::fromInt(f[1]);`) becomes a block of
# const locals (`const uint32_t frameTime = ...; const uint32_t asFloat = bozo::ps2f::fromInt(frameTime);`), the
# run's reads of those registers read the names, and the block ends writing each register's last value back
# (`f[1] = asFloat;`), so the registers hold what they held. The values are the raw bits the registers hold, as before.
# A run holds no label, call, control flow, lambda, helper taking call/ctx/f, or write to the float registers other
# than `f[N] = ...;`.
#
#   python tools/tmb_decomp_flocals.py [file.cpp ...]
import glob
import os
import re
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from tmb_decomp_locals import CXX, REGNO  # noqa: E402

FSET = re.compile(r'^(\s*)f\[(\d+)\] = (.+);(\s*//.*)?$')
FREAD = re.compile(r'(?<![\w.>])f\[(\d+)\]')
OKCALL = re.compile(r'\b(?:bozo::(?:ps2f::)?\w+|std::bit_cast<\w+>|static_cast<\w+>|reinterpret_cast<[^>]+>|as<\w+>|'
                    r'element<[^>]+>|fieldAt<[^>]+>|call\.(?:read|write|reg|reg64|sp|arg)(?:<\w+>)?|wide|offsetof)\s*\(')
BAD = re.compile(r'\b(?:if|else|goto|return|for|while|do|switch|case|default|break|continue)\b|^\s*\w+:\s*$|'
                 r'\bctx->fu\b|\bleaveF\w*\b|\bcall\.(?!read\b|reg\b|reg64\b|sp\b|arg\b|write\b|leave\b|leave64\b|move\b)\w+|'
                 r'[{}]|\[&|\[=|\bf\s*[,)]|\bf\s*\+')
NAMES = {'fadd': 'sum', 'fsub': 'difference', 'fmul': 'product', 'fdiv': 'quotient', 'fneg': 'negated',
         'fromInt': 'asFloat', 'toInt': 'asInt', 'fsqrt': 'root', 'fabs': 'magnitude', 'fmadd': 'sum', 'fmsub': 'difference',
         'fmax': 'larger', 'fmin': 'smaller', 'frsqrt': 'inverseRoot'}


def calls_ok(c):
    """True when every call in c is one of the pure helpers (ctx goes only to bozo's float ops)."""
    for m in re.finditer(r"([\w:.]+(?:<[^<>()]*>)?)\s*\(", c):
        if OKCALL.match(c[m.start():]) or m[1] in ('wide', 'offsetof'):
            continue
        return False
    return True


def statement_ok(c):
    if re.search(r'(?<![\w.>])f\[\d+\]\s*(?:[-+*/%&|^]|<<|>>)=', c):
        return False  # a compound assignment writes the register in place
    if BAD.search(c):
        return False
    if re.search(r'\(\s*call\s*[,)]', c):
        return False
    if re.search(r'\bctx\b', re.sub(r'bozo::(?:ps2f::)?\w+\(\s*ctx\s*,', '', c)):
        return False
    return calls_ok(c)


def floatname(bits):
    v = struct.unpack('<f', struct.pack('<I', bits))[0]
    if v == 0:
        return 'zero'
    if v == 1:
        return 'one'
    if v == -1:
        return 'minusOne'
    if v == 0.5:
        return 'half'
    if v == 2:
        return 'two'
    s = ('%g' % v).replace('-', 'minus').replace('.', '_').replace('+', '')
    return 'c' + s if re.fullmatch(r'[\w]+', s) else None


def propose(expr, comment):
    e = expr.strip()
    am = re.fullmatch(r'(.+) & 0x7fffffffu', e)
    if am:
        inner = propose(am[1], comment)
        return inner and 'abs' + inner[:1].upper() + inner[1:]
    km = re.fullmatch(r'k([A-Z]\w*)', e)
    if km:
        return km[1][:1].lower() + km[1][1:]
    m = re.search(r'(?:->|\.)(\w+)(?:\[[^\[\]]*\])?\)*$', e) or re.search(r'::(\w+)>\([^;]*\)$', e)
    if m and not re.match(r'^(?:bozo|std)::', e):
        return m[1][:1].lower() + m[1][1:]
    m = re.match(r'^bozo::(?:ps2f::)?(\w+)\(', e)
    if m:
        return NAMES.get(m[1], m[1])
    m = re.fullmatch(r'(0x[0-9a-fA-F]+|\d+)u?', e)
    if m:
        return floatname(int(m[1], 0) & 0xffffffff)
    km = re.fullmatch(r'call\.read<uint32_t>\(k([A-Z]\w*)\)', e)
    if km:
        return km[1][:1].lower() + km[1][1:]
    cm = re.search(r'//\s*(-?[\d.]+(?:e[-+]?\d+)?)f\b', comment or '')
    if e.startswith('call.read<uint32_t>(') and cm:
        try:
            return floatname(struct.unpack('<I', struct.pack('<f', float(cm[1])))[0])
        except (OverflowError, struct.error):
            return None
    return None


def runnable(l):
    code = l.split('//')[0].rstrip()
    if not code.strip():
        return l.strip().startswith('//')
    if re.match(r'^\s*(?:(?:const|constexpr|static)\s+)*[A-Za-z_][\w:<>,]*(?:\s*[*&])*\s+[A-Za-z_]\w*\s*(?:=|\{|\[|;)', code) \
            and not FSET.match(code):
        return False  # a declaration: the block would end its scope
    return code.endswith(';') and statement_ok(code)


def process(path, stats):
    lines = open(path, encoding='utf-8', newline='').read().split('\n')
    changed = False
    i = 0
    while i < len(lines):
        if not lines[i].startswith('TMB_ROUTINE('):
            i += 1
            continue
        a, b = i, i + 1
        while b < len(lines) and not lines[b].startswith('}'):
            b += 1
        body = '\n'.join(lines[a:b])
        used = set(re.findall(r'(?<![\w.>:])[A-Za-z_]\w*\b', body)) | CXX | set(REGNO) | {'f', 'ctx', 'call'}
        out = []
        k = a + 1
        while k < b:
            ind = re.match(r'^(\s*)', lines[k])[1]
            j = k
            while j < b and lines[j].strip() and re.match(r'^%s\S' % re.escape(ind), lines[j]) and runnable(lines[j]):
                j += 1
            if j > k and any(FSET.match(l.split('//')[0].rstrip() + ';' if False else l) for l in lines[k:j]):
                new = transform(lines[k:j], ind, used, stats)
                if new is not None:
                    out.extend(new)
                    k = j
                    changed = True
                    continue
            out.append(lines[k])
            k += 1
        lines[a + 1:b] = out
        i = a + 1 + len(out)
    if changed:
        open(path, 'w', encoding='utf-8', newline='').write('\n'.join(lines))
    return changed


def transform(run, ind, used, stats):
    cur = {}
    body = []
    subs = 0
    decls = 0
    for l in run:
        code, sep, com = l.partition('//')
        com = sep + com if sep else ''
        m = FSET.match(code.rstrip() + '')
        if m:
            n = int(m[2])
            expr = m[3]

            def rd(x):
                nonlocal subs
                r = int(x[1])
                if r in cur:
                    subs += 1
                    return cur[r]
                return x[0]
            expr2 = FREAD.sub(rd, expr)
            if re.fullmatch(r'\w+', expr2) and expr2 in cur.values():
                cur[n] = expr2  # a copy: the same value under its name
                continue
            base = propose(expr, com) or 'f%dValue' % n
            name, c = base, 2
            while name in used:
                name = '%s%d' % (base, c)
                c += 1
            used.add(name)
            body.append('%s    const uint32_t %s = %s;%s' % (ind, name, expr2, (' ' + com.strip()) if com else ''))
            cur[n] = name
            decls += 1
            continue

        def rd2(x):
            nonlocal subs
            r = int(x[1])
            if r in cur:
                subs += 1
                return cur[r]
            return x[0]
        body.append(ind + '    ' + FREAD.sub(rd2, code.strip()) + ((' ' + com.strip()) if com else ''))
    ops = sum(1 for l in body if re.search(r'=\s*bozo::(?:ps2f::)?\w+\(', l))
    if subs < 2 or decls < 2 or ops == 0:
        for n in cur.values():
            used.discard(n)
        return None
    back = ['%s    f[%d] = %s;' % (ind, n, cur[n]) for n in sorted(cur)]
    stats['runs'] += 1
    stats['locals'] += decls
    stats['reads'] += subs
    return [ind + '{'] + body + back + [ind + '}']


if __name__ == '__main__':
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    files = sys.argv[1:] or sorted(glob.glob('decomp/src/*.cpp'))
    stats = {'runs': 0, 'locals': 0, 'reads': 0}
    print('files', sum(process(f, stats) for f in files), stats)
