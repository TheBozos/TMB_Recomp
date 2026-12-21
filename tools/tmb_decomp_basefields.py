# Raw accesses through a record's base become field accesses: `call.read<uint32_t>(self + 0x94)` ->
# `as<Launcher>(self)->fireTimer`, `call.write<uint32_t>(self + 0x94, v);` -> `as<Launcher>(self)->fireTimer = v;`.
# Where: the base is a plain local that the routine already reads as one record type (`as<T>(base)` elsewhere in it,
# one T only), or `self` in a method of T (the mangled name says the class); the offset is a field's (or an array
# element's) of T, and the field's type is the access's type exactly. as<T>(base)->field reaches base + offsetof(T,
# field) as the original does, so the rewrite is exact on any path; only the name comes from the guess.
# --check out.cpp writes the static_asserts (offset, type) for a compile check; --apply ok.txt rewrites the
# candidates the check passed (one `T field index offset type` a line, as --check lists them).
#
#   python tools/tmb_decomp_basefields.py --check out.cpp list.txt
#   python tools/tmb_decomp_basefields.py --apply list.txt
import glob
import os
import re
import sys

SIZES = {'uint8_t': 1, 'int8_t': 1, 'uint16_t': 2, 'int16_t': 2, 'uint32_t': 4, 'int32_t': 4, 'float': 4,
         'uint64_t': 8, 'int64_t': 8}
FIELD = re.compile(r'^\s+(\w+) (\w+)(?:\[(\w+)\])?;\s*// \+(0x[0-9a-f]+)')
ROUTINE = re.compile(r'TMB_ROUTINE\((0x[0-9a-f]+), "([^"]*)"')
READ = re.compile(r'\bcall\.read<(\w+)>\((\w+)(?: \+ (0x[0-9a-f]+|\d+))?\)')
WRITE = re.compile(r'^(\s*)call\.write<(\w+)>\((\w+)(?: \+ (0x[0-9a-f]+|\d+))?, (.*)\);(\s*(?://.*)?)$')
AS = re.compile(r'\bas<(\w+)>\((\w+)\)')


def records():
    out = {}
    for p in glob.glob('decomp/src/records/*.h'):
        cur = None
        for line in open(p, encoding='utf-8'):
            m = re.match(r'^\s+struct (\w+)\s*$', line)
            if m:
                cur = m[1]
                out.setdefault(cur, {})
                continue
            m = FIELD.match(line)
            if cur and m and m[1] in SIZES:
                n = int(m[3], 0) if m[3] else 0
                off = int(m[4], 16)
                size = SIZES[m[1]]
                if n:
                    for i in range(n):
                        out[cur][off + i * size] = (m[2], i, m[1])
                else:
                    out[cur][off] = (m[2], None, m[1])
    return out


def method_class(mangled, recs):
    m = re.search(r'__(\d+)(\w+)', mangled)
    if m:
        n = int(m[1])
        c = m[2][:n]
        if c in recs:
            return c
    return None


def candidates(path, recs):
    lines = open(path, encoding='utf-8', newline='').read().split('\n')
    i = 0
    while i < len(lines):
        m = ROUTINE.search(lines[i])
        if not m:
            i += 1
            continue
        a, b = i, i + 1
        while b < len(lines) and not lines[b].startswith('}'):
            b += 1
        i = b
        types = {}
        for k in range(a, b):
            for t, base in AS.findall(lines[k].split('//')[0]):
                types.setdefault(base, set()).add(t)
        cls = method_class(m[2], recs)
        if cls and 'self' not in types:
            types['self'] = {cls}
        base_t = {base: next(iter(ts)) for base, ts in types.items() if len(ts) == 1 and next(iter(ts)) in recs}
        for k in range(a, b):
            code = lines[k].split('//')[0]
            hits = [(mm[1], mm[2], mm[3]) for mm in READ.finditer(code)]
            w = WRITE.match(lines[k])
            if w:
                hits.append((w[2], w[3], w[4]))
            for typ, base, off in hits:
                t = base_t.get(base)
                if not t:
                    continue
                o = int(off, 0) if off else 0
                f = recs[t].get(o)
                if f and f[2] == typ:
                    yield path, k, t, f[0], f[1], o, typ


def check(out, lst):
    recs = records()
    seen = set()
    for p in sorted(glob.glob('decomp/src/*.cpp')):
        for _, _, t, f, idx, o, typ in candidates(p, recs):
            seen.add((t, f, -1 if idx is None else idx, o, typ))
    inc = ['#include <cstddef>', '#include <cstdint>', '#include <type_traits>']
    inc += ['#include "records/%s.h"' % t for t in sorted({s[0] for s in seen})
            if os.path.exists('decomp/src/records/%s.h' % t)]
    body = ['using namespace tmb::decomp::records;']
    for t, f, idx, o, typ in sorted(seen):
        tag = '"BAD %s %s %d %d %s"' % (t, f, idx, o, typ)
        if idx < 0:
            body.append('static_assert(offsetof(%s, %s) == %d && std::is_same_v<decltype(%s::%s), %s>, %s);'
                        % (t, f, o, t, f, typ, tag))
        else:
            body.append('static_assert(offsetof(%s, %s) + %d * sizeof(%s) == %d && '
                        'std::is_same_v<std::remove_extent_t<decltype(%s::%s)>, %s>, %s);'
                        % (t, f, idx, typ, o, t, f, typ, tag))
    open(out, 'w').write('\n'.join(inc + body) + '\n')
    with open(lst, 'w') as fh:
        for s in sorted(seen):
            fh.write('%s %s %d %d %s\n' % s)
    print('candidates', len(seen))


def apply(lst):
    recs = records()
    ok = {tuple(l.split()) for l in open(lst)}
    total = 0
    for p in sorted(glob.glob('decomp/src/*.cpp')):
        lines = open(p, encoding='utf-8', newline='').read().split('\n')
        todo = {}
        for _, k, t, f, idx, o, typ in candidates(p, recs):
            if (t, f, str(-1 if idx is None else idx), str(o), typ) in ok:
                todo.setdefault(k, {})[(typ, o)] = (t, f, idx)
        for k, want in todo.items():
            line = lines[k]

            def field(base, typ, off):
                t, f, idx = want[(typ, int(off, 0) if off else 0)]
                return 'as<%s>(%s)->%s%s' % (t, base, f, '' if idx is None else '[%d]' % idx)

            w = WRITE.match(line)
            if w and (w[2], int(w[4], 0) if w[4] else 0) in want:
                line = '%s%s = %s;%s' % (w[1], field(w[3], w[2], w[4]), w[5], w[6])
            code, sep, com = line.partition('//')
            code = READ.sub(lambda m: field(m[2], m[1], m[3]) if (m[1], int(m[3], 0) if m[3] else 0) in want
                            else m[0], code)
            line = code + sep + com
            if line != lines[k]:
                lines[k] = line
                total += 1
        if todo:
            open(p, 'w', encoding='utf-8', newline='').write('\n'.join(lines))
    print('lines', total)


if __name__ == '__main__':
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    if sys.argv[1] == '--check':
        check(sys.argv[2], sys.argv[3])
    else:
        apply(sys.argv[2])
