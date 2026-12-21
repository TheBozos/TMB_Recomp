# A routine's own parameters by their prototype's names: when the routine's first use of an argument register is a
# copy into a generic local (`const uint64_t a1Value = call.reg64(a1);`, `= call.arg(1)`), that local takes the name
# its header's prototype gives the parameter (tools/tmb_decomp_argnames.py's prototypes). A pure rename to a name the
# routine does not use (numbered when taken).
#
#   python tools/tmb_decomp_ownparams.py [file.cpp ...]
import glob
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from tmb_decomp_locals import REGNO, CXX  # noqa: E402
from tmb_decomp_argnames import prototypes, GENERIC  # noqa: E402

ARGREGS = {'a0': 4, 'a1': 5, 'a2': 6, 'a3': 7, 't0': 8, 't1': 9, 't2': 10, 't3': 11}
USE = re.compile(r'\b(?:call\.\w+\(|argIn(?:64)?\()(a[0-3]|t[0-3])\b|\bcall\.arg(?:64)?\((\d)\)')
COPY = re.compile(r'^\s+(?:const )?u?int(?:32|64)_t (\w+) = call\.(?:reg|reg64|arg|arg64)\((\w+)\);')


def process(path, protos, stats):
    text = open(path, encoding='utf-8', newline='').read()
    lines = text.split('\n')
    changed = False
    i = 0
    while i < len(lines):
        m = re.match(r'TMB_ROUTINE\((0x[0-9a-f]+),', lines[i])
        if not m:
            i += 1
            continue
        a, b = i, i + 1
        while b < len(lines) and not lines[b].startswith('}'):
            b += 1
        i = b
        regs = protos.get(int(m[1], 16))
        if not regs:
            continue
        seen, ren = set(), {}
        for k in range(a + 1, b):
            for um in USE.finditer(lines[k]):
                r = ARGREGS[um[1]] if um[1] else 4 + int(um[2])
                if r in seen:
                    continue
                seen.add(r)
                cm = COPY.match(lines[k])
                if cm and GENERIC.match(cm[1]) and r in regs and cm[1] not in ren:
                    src = cm[2]
                    if (REGNO.get(src) == r) or (src.isdigit() and 4 + int(src) == r):
                        ren[cm[1]] = regs[r]
        if not ren:
            continue
        body = '\n'.join(lines[a:b])
        used = set(re.findall(r'(?<![\w.>:])[A-Za-z_]\w*\b', body)) | CXX | set(REGNO)
        final = {}
        for old, base in ren.items():
            new, c = base, 2
            while new in used or new in final.values():
                new = '%s%d' % (base, c)
                c += 1
            used.add(new)
            final[old] = new
        pat = re.compile(r'(?<![\w.>:])(' + '|'.join(map(re.escape, sorted(final, key=len, reverse=True))) + r')\b')
        for k in range(a, b):
            if not lines[k].lstrip().startswith('//'):
                lines[k] = pat.sub(lambda mm: final[mm[1]], lines[k])
        stats['renamed'] += len(final)
        changed = True
    if changed:
        open(path, 'w', encoding='utf-8', newline='').write('\n'.join(lines))
    return changed


if __name__ == '__main__':
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    files = sys.argv[1:] or sorted(glob.glob('decomp/src/*.cpp'))
    protos = prototypes(sorted(glob.glob('decomp/src/*.cpp')))
    stats = {'renamed': 0}
    print('files', sum(process(f, protos, stats) for f in files), stats)
