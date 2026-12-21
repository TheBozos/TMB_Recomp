#!/usr/bin/env python3
"""Marks raw doubleword copies '// block copy': a register loaded by a raw call.read<uint64_t> (or 128) and stored
unchanged by a raw call.write of the same width within a few lines. They move a block (a string table into a stack
buffer, a record into another), no field: tmb_decomp_propagate.py leaves such lines raw."""
import glob, os, re
os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
LOAD = re.compile(r'^\s*call\.leave(?:64|128)\((\w+), call\.read<(uint64_t|uint128_t|tmb::decomp::u128)>\(call\.reg\(\w+\)(?: \+ (?:0x[0-9a-f]+|\d+))?\)\);\s*$')
STORE = re.compile(r'^\s*call\.write<(uint64_t|uint128_t|tmb::decomp::u128)>\(call\.reg\(\w+\)(?: \+ (?:0x[0-9a-f]+|\d+))?, call\.reg(?:64|128)\((\w+)\)\);\s*$')
total = 0
for path in sorted(glob.glob(os.path.join('decomp', 'src', '*.cpp'))):
    lines = open(path, encoding='utf-8').read().split('\n')
    mark = set()
    for i, l in enumerate(lines):
        m = LOAD.match(l)
        if not m:
            continue
        for j in range(i + 1, min(i + 16, len(lines))):
            s = STORE.match(lines[j])
            if s and s[2] == m[1] and s[1] == m[2]:
                mark |= {i, j}
                break
            if re.search(r'\b%s\b' % m[1], lines[j]) or re.match(r'^\s*\w+:\s*$', lines[j]):
                break  # the value used otherwise, or a label: no plain copy
    for i in mark:
        lines[i] += ' // block copy'
    if mark:
        total += len(mark)
        open(path, 'w', encoding='utf-8', newline='\n').write('\n'.join(lines))
print('marked', total)
