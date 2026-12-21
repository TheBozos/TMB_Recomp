# Constant locals put where they are used: `const uint64_t v0Value = 0x1a8000ull;` and its uses in its block become
# the literal (`static_cast<uint32_t>(v0Value)` -> `0x1a8000u`), the declaration dropped. The literal keeps the local's
# type (its suffix), so every expression computes what it did. Only a name declared once in the routine, used only
# inside its own block.
#
#   python tools/tmb_decomp_constprop.py [file.cpp ...]
import glob
import os
import re
import sys

DECL = re.compile(r'^(\s*)const (uint32_t|uint64_t) (\w+) = ((?:0x[0-9a-fA-F]+|\d+)(?:u|ull)?|sym::\w+\.address|'
                  r'\(sym::\w+\.address \+ 0x[0-9a-f]+\));\s*(//.*)?$')


def lit(v, t):
    if v.startswith(('sym::', '(sym::')):
        return v if t == 'uint32_t' else 'static_cast<uint64_t>(%s)' % v
    n = int(re.sub(r'u(?:ll)?$', '', v), 0)
    if t == 'uint32_t':
        return ('%d' % n if n < 10 else '0x%x' % n) + 'u'
    return ('%d' % n if n < 10 else '0x%x' % n) + 'ull'


def lit32(v, t):
    if v.startswith(('sym::', '(sym::')):
        return v
    n = int(re.sub(r'u(?:ll)?$', '', v), 0) & 0xffffffff
    return ('%d' % n if n < 10 else '0x%x' % n) + 'u'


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
        i = b
        drop = set()
        for k in range(a + 1, b):
            m = DECL.match(lines[k])
            if not m or m[5]:
                continue
            ind, t, name, v = m[1], m[2], m[3], m[4]
            body = '\n'.join(l.split('//')[0] for l in lines[a:b])
            if len(re.findall(r'(?<![\w.>:])%s\b' % re.escape(name), body)) < 2 or \
                    len(re.findall(r'\b(?:uint32_t|uint64_t|int32_t|int64_t|auto|bool|float)\s+%s\b' % re.escape(name), body)) != 1:
                continue
            # the declaration's block: up to the brace that closes it
            d, end = 0, b
            for j in range(k + 1, b):
                c = lines[j].split('//')[0]
                d += c.count('{') - c.count('}')
                if d < 0:
                    end = j
                    break
            outside = '\n'.join(l.split('//')[0] for l in lines[end:b])
            if re.search(r'(?<![\w.>:])%s\b' % re.escape(name), outside):
                continue
            if any(re.search(r'\[[^\]]*\]\s*\(', lines[j]) and re.search(r'\b%s\b' % re.escape(name), lines[j])
                   for j in range(k + 1, end)):
                continue
            e = re.escape(name)
            for j in range(k + 1, end):
                l = lines[j]
                if not re.search(r'(?<![\w.>:])%s\b' % e, l.split('//')[0]):
                    continue
                code, sep, com = l.partition('//')
                code = re.sub(r'static_cast<uint32_t>\(%s\)' % e, lit32(v, t), code)
                code = re.sub(r'(?<![\w.>:])%s\b' % e, lit(v, t), code)
                lines[j] = code + sep + com
                stats['uses'] += 1
            drop.add(k)
            stats['constants'] += 1
        if drop:
            for k in sorted(drop, reverse=True):
                del lines[k]
            i -= len(drop)
            changed = True
    if changed:
        open(path, 'w', encoding='utf-8', newline='').write('\n'.join(lines))
    return changed


if __name__ == '__main__':
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    files = sys.argv[1:] or sorted(glob.glob('decomp/src/*.cpp'))
    stats = {'constants': 0, 'uses': 0}
    print('files', sum(process(f, stats) for f in files), stats)
