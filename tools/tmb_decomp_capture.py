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
    stats = {'captured': 0}
    print('files', sum(process(f, stats) for f in files), stats)
