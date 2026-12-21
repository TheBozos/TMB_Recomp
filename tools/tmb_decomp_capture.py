# Field loads into registers, named: `call.leave(a0, as<Prison>(self)->craneSwitch);` whose register is read again
# before its next write becomes `craneSwitch = as<Prison>(self)->craneSwitch; call.leave(a0, craneSwitch);`, the name
# declared at the routine's top with no initialiser (a resume's jump may pass the assignment). The forward pass then
# carries the name to those reads. The same conversion as before: leave takes a uint32_t, leave64 a uint64_t.
#
#   python tools/tmb_decomp_capture.py [file.cpp ...]
import glob
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from tmb_decomp_locals import REGNO, CXX  # noqa: E402

LEAVE = re.compile(r'^(\s*)call\.(leave|leave64)\((\w+), (.+)\);\s*$')
FIELD = re.compile(r'(?:->|\.)(\w+)(?:\[[^\[\]]*\])?\)*$|::(\w+)>\([^;]*\)$|^sdata->(\w+)$')
STOP = re.compile(r'^\s*\w+:\s*$|^\s*(?:case\b|default:)|\b(?:for|while|do|switch|return|goto)\b|\[&|\[=|'
                  r'\bcall\.(?!reg\b|reg64\b|arg\b|sp\b|read\b|write\b|leave\b|leave64\b|move\b|gpRelative\b)\w+\(|'
                  r'[(,]\s*call\s*[,)]|\bctx->r\b|^\s*\}')


FLOAT = re.compile(r'^(\s*)f\[(\d+)\] = (.+);\s*$')
FSTOP = re.compile(r'\bctx->fu\b|\bleaveF\w*\b|(?<![\w.>])f\s*[,)+]')


def capture_float(lines, code, k, o, b, fl, lam, used, decls):
    """`f[N] = x;` whose register is read again before its next write: `name = x; f[N] = name;`."""
    from tmb_decomp_flocals import propose, statement_ok
    ind, n, expr = fl[1], fl[2], fl[3].strip()
    if re.fullmatch(r'[A-Za-z_]\w*|0x[0-9a-fA-F]+u?|\d+u?', expr) or not statement_ok(code[k]):
        return 0
    p = k - 1
    while p > o and not code[p].strip():
        p -= 1
    if not code[p].rstrip().endswith((';', '{', '}', ':')):
        return 0
    rd = re.compile(r'(?<![\w.>])f\[%s\](?!\s*(?:=[^=]|(?:[-+*/%%&|^]|<<|>>)=))' % n)
    wr = re.compile(r'(?<![\w.>])f\[%s\]\s*(?:=[^=]|(?:[-+*/%%&|^]|<<|>>)=)' % n)
    seen, store = False, None
    for j in range(k + 1, b):
        c = code[j]
        if rd.search(c):
            seen = True
            sm = re.search(r'(?:->|::)(\w+)(?:\[[^\]]*\])?>?(?:\([^;]*\))?\s*=\s*f\[%s\];' % n, c)
            if sm and not store:
                store = sm[1]
        if wr.search(c) or STOP.search(c) or FSTOP.search(c) or any(re.search(r'\b%s\s*\(' % re.escape(x), c) for x in lam):
            break
    if not seen:
        return 0
    base = None
    if re.search(r'(?:->|::)\w+', expr) and not expr.startswith('bozo::'):
        base = propose(expr, '')
    if not base and store:
        base = store[:1].lower() + store[1:]
    if not base:
        base = propose(expr, lines[k].partition('//')[2] and '//' + lines[k].partition('//')[2])
    if not base or not re.match(r'^[a-z]\w*$', base):
        return 0
    name, c = base, 2
    while name in used:
        name = '%s%d' % (base, c)
        c += 1
    used.add(name)
    decls.append('    uint32_t %s;' % name)
    com = lines[k].partition('//')
    tail = (' //' + com[2]) if com[1] else ''
    lines[k] = '%s%s = %s;%s\n%sf[%s] = %s;' % (ind, name, expr, tail, ind, n, name)
    return 1


def process(path, stats):
    lines = open(path, encoding='utf-8', newline='').read().split('\n')
    i = 0
    changed = False
    while i < len(lines):
        if not lines[i].startswith('TMB_ROUTINE('):
            i += 1
            continue
        a, b = i, i + 1
        while b < len(lines) and not lines[b].startswith('}'):
            b += 1
        i = b
        o = a + 1
        while o < b and lines[o].strip() != '{':
            o += 1
        if o >= b:
            continue
        code = [l.split('//')[0] for l in lines]
        body = '\n'.join(code[o:b])
        if 'ctx->r' in body:
            continue
        lam = set(re.findall(r'\bauto\s*&?\s*(\w+)\s*=\s*\[', body))
        used = set(re.findall(r'(?<![\w.>:])[A-Za-z_]\w*\b', body)) | CXX | set(REGNO)
        decls = []
        for k in range(o + 1, b):
            fl = FLOAT.match(code[k])
            if fl:
                n = capture_float(lines, code, k, o, b, fl, lam, used, decls)
                stats['floats'] += n
                continue
            m = LEAVE.match(code[k])
            if not m or m[3] not in REGNO or REGNO[m[3]] in (0, 29):
                continue
            expr = m[4].strip()
            if 'call.reg' in expr and not re.search(r'\bas<\w+>\(', expr) and 'element<' not in expr:
                continue
            if re.search(r'\bcall\.(?!reg\b|reg64\b|sp\b|read\b)\w+\(|\(\s*call\s*[,)]', expr):
                continue
            fm = FIELD.search(expr)
            if not fm:
                continue
            base = next(g for g in fm.groups() if g)
            if not re.match(r'^[a-z]', base) and not re.match(r'^[A-Z][a-z]', base):
                continue
            base = base[:1].lower() + base[1:]
            p = k - 1
            while p > o and (not code[p].strip()):
                p -= 1
            if not code[p].rstrip().endswith((';', '{', '}', ':')):
                continue  # the body of a header without braces
            r = REGNO[m[3]]
            toks = '|'.join(n for n, v in REGNO.items() if v == r)
            rd = re.compile(r'\bcall\.reg(?:64)?\((?:%s)\)' % toks)
            wr = re.compile(r'\bcall\.(?:leave|leave64|move|leaveQuad|leaveCopy)\((?:%s),' % toks)
            seen = False
            for j in range(k + 1, b):
                c = code[j]
                if rd.search(c):
                    seen = True
                    break
                if wr.search(c) or STOP.search(c) or any(re.search(r'\b%s\s*\(' % re.escape(n), c) for n in lam):
                    break
            if not seen:
                continue
            name, n = base, 2
            while name in used:
                name = '%s%d' % (base, n)
                n += 1
            used.add(name)
            t = 'uint64_t' if m[2] == 'leave64' else 'uint32_t'
            decls.append('    %s %s;' % (t, name))
            ind = m[1]
            lines[k] = '%s%s = %s;\n%scall.%s(%s, %s);' % (ind, name, expr, ind, m[2], m[3], name)
            stats['captured'] += 1
        if decls:
            lines[o] = lines[o] + '\n' + '\n'.join(decls)
            changed = True
    if changed:
        open(path, 'w', encoding='utf-8', newline='').write('\n'.join(lines))
    return changed


if __name__ == '__main__':
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    files = sys.argv[1:] or sorted(glob.glob('decomp/src/*.cpp'))
    stats = {'captured': 0, 'floats': 0}
    print('files', sum(process(f, stats) for f in files), stats)
