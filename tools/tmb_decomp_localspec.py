# Names for generic locals from a spec: `0xADDR|oldName|newName` lines (written by reading each routine). Within the
# routine at ADDR, the generic local oldName (`v0Value3`, `a1Value`, ...) becomes newName: a pure rename to a name the
# routine does not use (numbered when taken), comments left as they are.
#
#   python tools/tmb_decomp_localspec.py <spec.txt> [...] [-- file.cpp ...]
import glob
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from tmb_decomp_locals import REGNO, CXX  # noqa: E402

GENERIC = re.compile(r'^(?:[a-z]\d|at|fp|s8|gp|ra)Value\d*$')
NAME = re.compile(r'^[a-z][A-Za-z0-9]{2,40}$')
ANY = False  # --any: oldName may be any local (a misleading name), not only a generic one


def process(path, spec, stats):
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
        want = spec.get(int(m[1], 16))
        if not want:
            continue
        body = '\n'.join(lines[a:b])
        used = set(re.findall(r'(?<![\w.>:])[A-Za-z_]\w*\b', body)) | CXX | set(REGNO)
        final = {}
        for old, base in want.items():
            if not (ANY or GENERIC.match(old)) or not re.search(r'(?<![\w.>:])%s\b' % re.escape(old), body):
                stats['missing'] += 1
                continue
            if not NAME.match(base) or base in CXX:
                stats['bad'] += 1
                continue
            new, c = base, 2
            while new in used or new in final.values():
                new = '%s%d' % (base, c)
                c += 1
            used.add(new)
            final[old] = new
        if not final:
            continue
        pat = re.compile(r'(?<![\w.>:])(' + '|'.join(map(re.escape, sorted(final, key=len, reverse=True))) + r')\b')
        for k in range(a, b):
            code, sep, com = lines[k].partition('//')
            if code.strip():
                lines[k] = pat.sub(lambda mm: final[mm[1]], code) + sep + (pat.sub(lambda mm: final[mm[1]], com) if com.lstrip().startswith('type:') else com)
        stats['renamed'] += len(final)
        changed = True
    if changed:
        open(path, 'w', encoding='utf-8', newline='').write('\n'.join(lines))
    return changed


if __name__ == '__main__':
    args = sys.argv[1:]
    if '--any' in args:
        args.remove('--any')
        ANY = True
    files = []
    if '--' in args:
        files = args[args.index('--') + 1:]
        args = args[:args.index('--')]
    spec = {}
    for sp in args:
        for l in open(os.path.abspath(sp), encoding='utf-8'):
            parts = l.strip().split('|')
            if len(parts) == 3 and parts[0].startswith('0x'):
                spec.setdefault(int(parts[0], 16), {})[parts[1].strip()] = parts[2].strip()
    files = [os.path.abspath(f) for f in files]
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    files = files or sorted(glob.glob('decomp/src/*.cpp'))
    stats = {'renamed': 0, 'missing': 0, 'bad': 0}
    print('files', sum(process(f, spec, stats) for f in files), stats)
