# Absolute addresses built from a hi/lo pair (`0x480000u + 0x6fc8`, what lui/addiu leave) become the symbol they fall
# in: `sym::gStreamingInited`, `sym::gSyncBuffer + 4`. A Symbol converts to its address, so the value is the same.
# Only in files that already name symbols (`sym::`), and not where an operator binding tighter than + precedes it.
#
#   python tools/tmb_decomp_abssyms.py [file.cpp ...]
import bisect
import glob
import os
import re
import sys

PAIR = re.compile(r'(?<![\w*/%<>-]\s)(?<![\w*/%<>-])\b(0x[0-9a-f]{2}0000)u \+ (0x[0-9a-f]+)\b(?!\s*[*/%])')

if __name__ == '__main__':
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    syms = sorted((int(a, 16), int(s, 0), n) for n, a, s in
                  re.findall(r'constexpr Symbol (\w+)\{(0x[0-9a-f]+), (\w+)\}', open('decomp/src/symbols.h').read()))
    starts = [s[0] for s in syms]
    total = 0
    for p in sys.argv[1:] or sorted(glob.glob('decomp/src/*.cpp')):
        text = open(p, encoding='utf-8', newline='').read()
        if 'sym::' not in text:
            continue
        n = [0]

        def sub(m):
            a = int(m[1], 16) + int(m[2], 16)
            i = bisect.bisect_right(starts, a) - 1
            if i < 0 or not (syms[i][0] <= a < syms[i][0] + max(syms[i][1], 1)):
                return m[0]
            n[0] += 1
            off = a - syms[i][0]
            return 'sym::%s' % syms[i][2] + (' + 0x%x' % off if off else '')

        out = []
        for line in text.split('\n'):
            code, sep, com = line.partition('//')
            out.append(PAIR.sub(sub, code) + sep + com)
        if n[0]:
            open(p, 'w', encoding='utf-8', newline='').write('\n'.join(out))
            total += n[0]
    print('addresses', total)
