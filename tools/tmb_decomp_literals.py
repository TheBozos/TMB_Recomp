# Constants from the literal pools as literals: `call.read<uint32_t>(0x4fa0d8) // 0.02f` reads a word of .lit4 (the
# compiler's 4-byte literal pool) or .rodata, which nothing writes, so it is the word the executable holds:
# `0x3ca3d70au // 0.02f`. No guest memory read left for a constant.
#
#   python tools/tmb_decomp_literals.py <SCUS_971.01> [file.cpp ...]
import glob
import os
import re
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from tmb_elf import Image  # noqa: E402

READ = re.compile(r'\bcall\.read<uint32_t>\((0x4[ef][0-9a-f]{4})\)')


def pools(path):
    data = open(path, 'rb').read()
    shoff, = struct.unpack_from('<I', data, 0x20)
    shentsize, shnum, shstrndx = struct.unpack_from('<HHH', data, 0x2e)
    secs = [struct.unpack_from('<10I', data, shoff + i * shentsize) for i in range(shnum)]
    strt = secs[shstrndx]
    names = data[strt[4]:strt[4] + strt[5]]
    out = []
    for sh in secs:
        n = names[sh[0]:names.index(b'\0', sh[0])].decode()
        if n in ('.rodata', '.lit4'):
            out.append((sh[3], sh[3] + sh[5]))
    return out


def process(path, image, ranges, stats):
    text = open(path, encoding='utf-8', newline='').read()

    def sub(m):
        a = int(m[1], 16)
        if not any(lo <= a and a + 4 <= hi for lo, hi in ranges) or a & 3:
            return m[0]
        w = image.word(a)
        if w is None:
            return m[0]
        stats['literals'] += 1
        return '0x%xu' % w
    new = READ.sub(sub, text)
    # a named address in the pools read only as a word: the name holds the word itself
    lines = new.split('\n')
    i = 0
    while i < len(lines):
        if not lines[i].startswith('TMB_ROUTINE('):
            i += 1
            continue
        a, b = i, i + 1
        while b < len(lines) and not lines[b].startswith('}'):
            b += 1
        i = b
        body = '\n'.join(lines[a:b])
        for name, addr in re.findall(r'\b(k\w+) = (0x4[ef][0-9a-f]{4})\b', body):
            v = int(addr, 16)
            if not any(lo <= v and v + 4 <= hi for lo, hi in ranges) or v & 3:
                continue
            uses = len(re.findall(r'\b%s\b' % name, body)) - 1
            reads = len(re.findall(r'\bcall\.read<uint32_t>\(%s\)' % name, body))
            if uses == 0 or uses != reads:
                continue
            w = image.word(v)
            if w is None:
                continue
            fv = struct.unpack('<f', struct.pack('<I', w))[0]
            for k in range(a, b):
                if re.search(r'\b%s = %s\b' % (name, addr), lines[k]):
                    lines[k] = re.sub(r'\b%s = %s\b' % (name, addr), '%s = 0x%x /* %gf */' % (name, w, fv), lines[k])
                lines[k] = re.sub(r'\bcall\.read<uint32_t>\(%s\)' % name, name, lines[k])
            stats['named'] += 1
    new = '\n'.join(lines)
    if new != text:
        open(path, 'w', encoding='utf-8', newline='').write(new)
        return True
    return False


if __name__ == '__main__':
    elf = os.path.abspath(sys.argv[1])
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    image, ranges = Image(elf), pools(elf)
    files = sys.argv[2:] or sorted(glob.glob('decomp/src/*.cpp'))
    stats = {'literals': 0, 'named': 0}
    print('files', sum(process(f, image, ranges, stats) for f in files), stats)
