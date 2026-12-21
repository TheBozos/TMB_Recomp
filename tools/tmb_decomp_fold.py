# Constants written in two halves (an `lui` and an `ori`/`addiu`: `0x150000ull | 0x57cull`, `0x480000u + 0x6ff0`)
# folded into one, a symbol's address (or an address inside one) by its name. Computed in the declaration's own type
# (uint32_t modulo 2^32, uint64_t modulo 2^64), so the value is the one the halves gave.
#
#   python tools/tmb_decomp_fold.py [file.cpp ...]
import glob
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from tmb_decomp_locals import load_symbols, symbolic  # noqa: E402

LIT = r'(0x[0-9a-fA-F]+|\d+)(u|ull|ll)?'
PAIR = re.compile(r'^(\s*(?:const\s+)?(uint32_t|uint64_t)\s+\w+\s*=\s*)' + LIT + r' ([|+^]) ' + LIT + r';(.*)$')


def process(path, stats):
    lines = open(path, encoding='utf-8', newline='').read().split('\n')
    changed = False
    for k, l in enumerate(lines):
        m = PAIR.match(l)
        if not m:
            continue
        t = m[2]
        x, y = int(m[3], 0), int(m[6], 0)
        op = m[5]
        v = x | y if op == '|' else x + y if op == '+' else x ^ y
        v &= 0xffffffff if t == 'uint32_t' else 0xffffffffffffffff
        if t == 'uint32_t':
            s = symbolic(v)
        elif v < 0x80000000:
            s = symbolic(v)
            if s.startswith('0x'):
                s = '0x%xull' % v
        else:
            s = '0x%xull' % v
        lines[k] = '%s%s;%s' % (m[1], s, m[8])
        stats['folded'] += 1
        stats['symbols'] += 'sym::' in s
        changed = True
    if changed:
        open(path, 'w', encoding='utf-8', newline='').write('\n'.join(lines))
    return changed


if __name__ == '__main__':
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    load_symbols()
    files = sys.argv[1:] or sorted(glob.glob('decomp/src/*.cpp'))
    stats = {'folded': 0, 'symbols': 0}
    print('files', sum(process(f, stats) for f in files), stats)
