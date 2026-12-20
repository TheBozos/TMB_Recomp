#!/usr/bin/env python3
"""The game's records (classes) as typed structs, from the field census (decomp/core/census.cpp).

    tools/tmb_decomp_records.py fields <Class> <census.txt>... > table.json    # the class's fields, for naming
    tools/tmb_decomp_records.py apply decomp/src <census.txt>...                # structs from decomp/records/*.txt,
                                                                                #   accesses rewritten to them

A class is a list of instances (decomp/records/<Class>.txt's `instances` line: start, stride, count), so its fields
are where the census saw its instances read and written, as offsets from each instance's start. decomp/README.md,
"Typed state".
"""
import bisect
import collections
import glob
import json
import os
import re
import sys

SITE = re.compile(r'\((?:call,\s*)?\(?call\.reg\((\w+)\)(?:\s*\+\s*(0x[0-9a-f]+|\d+)u?)?\)?\s*[,)]')
TYPED = re.compile(r'(?:call\.(read|write)|(ld|st))<(\w+)>\s*$')


_lengths = {}


def length(f):
    if f not in _lengths:
        _lengths[f] = open(f, encoding='utf-8').read().count('\n') + 1 if os.path.exists(f) else 0
    return _lengths[f]


def census(paths):
    sites = {}
    for p in paths:
        for line in open(p):
            f = line.split()
            key = (f[0].replace('\\', '/'), int(f[1]), int(f[2]), f[3])
            if key[1] > length(key[0]):
                continue  # a source dropped or shortened since the census (library routines the engine now binds)
            s = sites.setdefault(key, {'size': int(f[4]), 'hits': 0, 'many': False, 'addresses': collections.Counter()})
            s['hits'] += int(f[5])
            s['many'] |= f[6] == 'many'
            for x in f[7:]:
                a, n = x.split(':')
                s['addresses'][int(a, 16)] += int(n)
    return sites


class Source:
    def __init__(self):
        self.lines, self.routines = {}, {}

    def text(self, f):
        if f not in self.lines:
            self.lines[f] = open(f, encoding='utf-8', newline='').read().replace('\r\n', '\n').split('\n')
            self.routines[f] = [(i, m[1], m[2]) for i, t in enumerate(self.lines[f], 1)
                                for m in [re.match(r'TMB_ROUTINE\((0x[0-9a-f]+), "([^"]+)"', t)] if m]
        return self.lines[f]

    def routine(self, f, line):
        self.text(f)
        r = None
        for i, a, n in self.routines[f]:
            if i <= line:
                r = (a, n)
        return r


def spec(path):
    s = {'fields': {}, 'members': [], 'arrays': [], 'window': False, 'views': []}
    for line in open(path, encoding='utf-8'):
        line = line.split('#')[0].rstrip()
        if not line.strip():
            continue
        w = line.split(None, 3)
        if w[0] == 'instances':
            s['start'], s['stride'], s['count'] = int(w[1], 16), int(w[2], 16), int(w[3], 0)
        elif w[0] == 'starts':  # starts <hex>...: instances anywhere (the heap's), with a size line
            s.setdefault('starts', []).extend(int(x, 16) for x in line.split()[1:])
            s['start'], s['stride'] = 0, 0
        elif w[0] == 'size':
            s['size'] = int(w[1], 16)
        elif w[0] == 'member':  # member <offset> <Class> <count> <name>: other records inside this one
            o, c, rest = w[1], w[2], w[3].split()
            s['members'].append((int(o, 16), c, int(rest[0], 0), rest[1]))
        elif w[0] == 'array':  # array <offset> <type> <name> <count>: a table of one type, indexed
            o, t, rest = w[1], w[2], w[3].split()
            s['arrays'].append((int(o, 16), t, rest[0], int(rest[1], 0)))
        elif w[0] == 'view':  # view <offset> <type> <name> [comment]: other bytes' reading inside a wider field
            rest = w[3].split(None, 1)
            s['views'].append((int(w[1], 16), w[2], rest[0], rest[1] if len(rest) > 1 else ''))
        elif w[0] == 'window':  # its fields are reached from any register into it (not only from its start)
            s['window'] = True
        else:  # <offset> <type> <name> [comment]
            s['fields'][int(w[0], 16)] = (w[1], w[2], w[3] if len(w) > 3 else '')
    if 'starts' in s:
        s['starts'] = sorted(set(s['starts']))
        s['count'] = len(s['starts'])
        s['start'] = s['starts'][0] if s['starts'] else 0
    s.setdefault('size', s['stride'])
    return s


def start_of(s, k):
    return s['starts'][k] if 'starts' in s else s['start'] + k * s['stride']


def instance(s, a):
    if 'starts' in s:
        k = bisect.bisect_right(s['starts'], a) - 1
        if k >= 0 and a - s['starts'][k] < s['size']:
            return k, a - s['starts'][k]
        return None
    o = a - s['start']
    if 0 <= o < s['stride'] * s['count'] and o % s['stride'] < s['size']:
        return o // s['stride'], o % s['stride']
    return None


def fields(cls, paths):
    s = spec(os.path.join('decomp', 'records', cls + '.txt'))
    src = Source()
    table = collections.defaultdict(lambda: {'sizes': collections.Counter(), 'types': collections.Counter(),
                                             'routines': collections.Counter(), 'sites': 0, 'writes': 0})
    for (f, line, col, rw), site in census(paths).items():
        where = [instance(s, a) for a in site['addresses']]
        if not where or None in where:
            continue
        text = src.text(f)[line - 1]
        m = TYPED.search(text[:col - 1])
        r = src.routine(f, line)
        for k, off in set(where):
            e = table[off]
            e['sizes'][site['size']] += 1
            if m:
                e['types'][m[3]] += 1
            if r:
                e['routines'][r[1]] += 1
            e['sites'] += 1
            e['writes'] += rw == 'w'
    out = []
    for off in sorted(table):
        e = table[off]
        out.append({'offset': '0x%x' % off, 'sizes': dict(e['sizes']), 'types': dict(e['types']),
                    'sites': e['sites'], 'writes': e['writes'], 'routines': [n for n, _ in e['routines'].most_common(8)]})
    json.dump(out, sys.stdout, indent=1)




SIZES = {'uint8_t': 1, 'int8_t': 1, 'uint16_t': 2, 'int16_t': 2, 'uint32_t': 4, 'int32_t': 4, 'float': 4,
         'uint64_t': 8, 'int64_t': 8, 'uint8_t[16]': 16}
UNSIGNED = {1: 'uint8_t', 2: 'uint16_t', 4: 'uint32_t', 8: 'uint64_t', 16: 'uint8_t[16]'}


def size_of(t):
    m = re.match(r'uint8_t\[(\d+)\]', t)
    return int(m[1]) if m else SIZES[t]


def members(s):
    return [(o, o + count * spec(os.path.join('decomp', 'records', c + '.txt'))['size']) for o, c, count, _ in s['members']] + \
        [(o, o + count * SIZES[t]) for o, t, _, count in s['arrays']]


LAYOUTS = {}  # class -> (spec, fields), for the paths into members


def resolve(cls, rel, size=None):
    """The access path to the byte offset rel in cls (`grip`, `pov[2]`, `vehicles[3].grip`), its template (indexes
    blanked: the same for every element) and its leaf type; None where no field starts there."""
    s, fields = LAYOUTS[cls]
    for o, t, name, count in s['arrays']:
        n = SIZES[t]
        if o <= rel < o + count * n:
            if size is not None and n != size:
                continue  # another width: a view, if any, reads it
            return ('%s[%d]' % (name, (rel - o) // n), name + '[]', t) if (rel - o) % n == 0 else None
    for o, c, count, name in s['members']:
        n = LAYOUTS[c][0]['size']
        if o <= rel < o + count * n:
            sub = resolve(c, (rel - o) % n, size)
            return sub and ('%s[%d].%s' % (name, (rel - o) // n, sub[0]), '%s[].%s' % (name, sub[1]), sub[2])
    if rel in fields and not fields[rel][0].startswith('uint8_t[') and (size is None or SIZES[fields[rel][0]] == size):
        return fields[rel][1], fields[rel][1], fields[rel][0]
    for o, t, name, _ in s.get('views', []):  # a narrower (or wider) reading of the same bytes
        if o == rel and (size is None or SIZES[t] == size):
            return name, name, t
    return None


def layout(cls, s, sites, src):
    """The class's fields: the spec's, then each offset the census saw accessed with one size (a name from its offset
    until one is given), the largest first where they overlap."""
    seen = collections.defaultdict(collections.Counter)
    types = collections.defaultdict(collections.Counter)
    for (f, line, col, rw), site in sites.items():
        where = [instance(s, a) for a in site['addresses']]
        if not where or None in where:
            continue
        if s['window'] and (site['many'] or len(site['addresses']) != 1):
            continue  # a big record's own fields: one address each (its tables, indexed, wait for their arrays)
        m = TYPED.search(src.text(f)[line - 1][:col - 1])
        for k, off in set(where):
            seen[off][site['size']] += site['hits']
            if m and SIZES.get(m[3]) == site['size']:
                types[(off, site['size'])][m[3]] += site['hits']
    declared = {}
    h = os.path.join('decomp', 'src', 'records', cls + '.h')
    if os.path.exists(h):
        for m in re.finditer(r'^        (\w+) \w+;\s+// \+0x([0-9a-f]+)', open(h, encoding='utf-8').read(), re.M):
            declared[int(m[2], 16)] = m[1]
    fields = {}
    # Every field the header declares stays (its accesses, rewritten, no longer reach the census).
    if os.path.exists(h):
        for m in re.finditer(r'^        (\w+) (\w+)(\[\d+\])?;\s+// \+0x([0-9a-f]+)', open(h, encoding='utf-8').read(), re.M):
            if not re.fullmatch(r'pad\d+', m[2]) and m[1] in SIZES:
                t = 'uint8_t%s' % m[3] if m[3] else m[1]
                if not any(lo <= int(m[4], 16) < hi for lo, hi in members(s)):  # not since moved into a member
                    fields[int(m[4], 16)] = (t, m[2], '')
    for off, (t, name, note) in s['fields'].items():
        fields[off] = (t, name, note)
    taken = members(s)
    for off, (t, name, note) in fields.items():
        taken.append((off, off + size_of(t)))
    for off in sorted(seen, key=lambda o: (-max(seen[o]), o)):
        n = max(seen[off])
        if any(a < off + n and off < b for a, b in taken) or off + n > s['size'] or n not in UNSIGNED:
            continue
        ty = types[(off, n)].most_common(1)[0][0] if types[(off, n)] else UNSIGNED[n]
        if SIZES.get(declared.get(off)) == n:  # the header's type stands (its accesses no longer say it)
            ty = declared[off]
        fields[off] = (ty, 'u_%x' % off, '')
        taken.append((off, off + n))
    # Narrower (or other-width) readings inside a field: views (a word's bytes, a doubleword's words).
    have = {(o, SIZES[t]) for o, t, _, _ in s['views']}
    for off in sorted(seen):
        for n in sorted(seen[off]):
            if n not in UNSIGNED or (off in fields and size_of(fields[off][0]) == n) or (off, n) in have:
                continue
            inside = [(fo, f) for fo, f in fields.items() if f[0] in SIZES and fo <= off and off + n <= fo + SIZES[f[0]]]
            if len(inside) != 1:
                continue
            fo, (ft, fname, _) = inside[0]
            ty = types[(off, n)].most_common(1)[0][0] if types[(off, n)] else UNSIGNED[n]
            name = '%s%s%s' % (fname, {1: 'Byte', 2: 'Half', 4: 'Word', 8: 'Dword'}[n], off - fo if off != fo else '')
            s['views'].append((off, ty, name, 'its bytes +%d..+%d read alone' % (off - fo, off - fo + n - 1)))
            s.setdefault('new_views', []).append(s['views'][-1])
            have.add((off, n))
    return dict(sorted(fields.items()))


def header(cls, s, fields):
    out = ['// %s: the game\'s record, laid out as the game has it (offsets from an instance\'s start).' % cls,
           '// Generated by tools/tmb_decomp_records.py from decomp/records/%s.txt: do not edit.' % cls,
           '// u_<offset>: a field the routines reach whose meaning is not named yet.',
           '#pragma once', '', '#include "tmb/decomp/guest.h"', '', '#include <cstddef>', '#include <cstdint>', '',
           'namespace tmb::decomp::records', '{', '#pragma pack(push, 1)', '    struct %s' % cls, '    {']
    for c in sorted({c for _, c, _, _ in s['members']}):
        out.insert(out.index('#include <cstddef>') - 1, '#include "%s.h"' % c)
    at, pad, vpad = 0, 0, 0
    items = [(off, (t, name, note)) for off, (t, name, note) in fields.items()]
    items += [(o, ('member', name, '%s[%d]' % (c, count))) for o, c, count, name in s['members']]
    items += [(o, ('member', name, '%s[%d]' % (t, count))) for o, t, name, count in s['arrays']]
    def width_of(t, note):
        if t == 'member':
            c, count = note[:-1].split('[')
            return int(count) * (SIZES[c] if c in SIZES else spec(os.path.join('decomp', 'records', c + '.txt'))['size'])
        m = re.match(r'uint8_t\[(\d+)\]', t)
        return int(m[1]) if m else SIZES[t]
    # views wider than the field they start in (a doubleword over two words): a union over the fields they cover
    spans = [(o, o + width_of(t, note)) for o, (t, _, note) in items]
    wide = [v for v in s.get('views', []) if not any(lo <= v[0] and v[0] + SIZES[v[1]] <= hi for lo, hi in spans)]
    clusters = []
    for v in sorted(wide):
        lo, hi = v[0], v[0] + SIZES[v[1]]
        for o, e in spans:
            if o < hi and lo < e:
                lo, hi = min(lo, o), max(hi, e)
        if clusters and lo < clusters[-1][1]:
            clusters[-1] = [clusters[-1][0], max(hi, clusters[-1][1]), clusters[-1][2] + [v]]
        else:
            clusters.append([lo, hi, [v]])
    wide_set = {v for c in clusters for v in c[2]}
    state = {'pad': pad, 'vpad': vpad}

    def emit(dst, off, t, name, note, ind):
        if t == 'member':
            c, count = note[:-1].split('[')
            dst.append(ind + '%-40s // +0x%x' % ('%s %s[%s];' % (c, name, count), off))
            return width_of(t, note)
        m = re.match(r'uint8_t\[(\d+)\]', t)
        decl = ('uint8_t %s[%s];' % (name, m[1])) if m else '%s %s;' % (t, name)
        width = int(m[1]) if m else SIZES[t]
        inside = [v for v in s.get('views', []) if v not in wide_set and off <= v[0] and v[0] + SIZES[v[1]] <= off + width]
        if not inside:
            dst.append(ind + '%-40s // +0x%x%s' % (decl, off, (' ' + note) if note else ''))
            return width
        dst += [ind + 'union', ind + '{', ind + '    %-36s // +0x%x%s' % (decl, off, (' ' + note) if note else '')]
        groups = []
        for v in sorted(inside):
            for g in groups:
                if all(v[0] >= x[0] + SIZES[x[1]] for x in g):
                    g.append(v)
                    break
            else:
                groups.append([v])
        for g in groups:
            dst += [ind + '    struct', ind + '    {']
            vat = off
            for o, vt, vname, vnote in g:
                if o > vat:
                    dst.append(ind + '        uint8_t vpad%d[0x%x];' % (state['vpad'], o - vat))
                    state['vpad'] += 1
                dst.append(ind + '        %-32s // +0x%x%s' % ('%s %s;' % (vt, vname), o, (' ' + vnote) if vnote else ''))
                vat = o + SIZES[vt]
            dst.append(ind + '    };')
        dst.append(ind + '};')
        return width

    done = set()
    for off, (t, name, note) in sorted(items):
        if off in done:
            continue
        cl = next((c for c in clusters if c[0] <= off < c[1]), None)
        start = cl[0] if cl else off
        if start > at:
            out.append('        uint8_t pad%d[0x%x];' % (state['pad'], start - at))
            state['pad'] += 1
        if not cl:
            at = off + emit(out, off, t, name, note, '        ')
            continue
        out += ['        union', '        {', '            struct', '            {']
        cat = cl[0]
        for o2, (t2, n2, note2) in sorted(items):
            if cl[0] <= o2 < cl[1]:
                if o2 > cat:
                    out.append('                uint8_t pad%d[0x%x];' % (state['pad'], o2 - cat))
                    state['pad'] += 1
                cat = o2 + emit(out, o2, t2, n2, note2, '                ')
                done.add(o2)
        out.append('            };')
        for o, vt, vname, vnote in cl[2]:
            out += ['            struct', '            {']
            if o > cl[0]:
                out.append('                uint8_t vpad%d[0x%x];' % (state['vpad'], o - cl[0]))
                state['vpad'] += 1
            out.append('                %-32s // +0x%x%s' % ('%s %s;' % (vt, vname), o, (' ' + vnote) if vnote else ''))
            out.append('            };')
        out.append('        };')
        at = max(cat, max(o + SIZES[vt] for o, vt, _, _ in cl[2]))
    pad = state['pad']
    if s['size'] > at:
        out.append('        uint8_t pad%d[0x%x];' % (pad, s['size'] - at))
    out += ['    };', '#pragma pack(pop)', '    static_assert(sizeof(%s) == 0x%x);' % (cls, s['size'])]
    for off, name in sorted([(o, n) for o, (t, n, _) in fields.items()] + [(o, n) for o, _, _, n in s['members']] +
                            [(o, n) for o, _, n, _ in s['arrays']] + [(o, n) for o, _, n, _ in s.get('views', [])]):
        out.append('    static_assert(offsetof(%s, %s) == 0x%x);' % (cls, name, off))
    out += ['}', '']
    return '\n'.join(out)


def end_of_call(text, i):
    depth = 0
    while True:
        c = text[i]
        if c in '([{':
            depth += 1
        elif c in ')]}':
            depth -= 1
            if depth == 0:
                return i
        i += 1


def rewrites(cls, s, fields, sites, src):
    """(file, line, col) -> (start, end, new text) for every access the class's fields take."""
    out = {}
    for (f, line, col, rw), site in sites.items():
        if site['many']:
            continue
        text = src.text(f)[line - 1]
        m = TYPED.search(text[:col - 1])
        a = SITE.match(text[col - 1:])
        if not m or not a:
            continue
        ty, off = m[3], int(a[2] or '0', 0)
        bases = {x - off for x in site['addresses']}
        shift = 0
        path = indexed(cls, s, site, off)
        if path:  # a table's element (or one field across instances): the first one's path, from its base
            name, ft, shift = path
            off = None
        elif s['window']:  # one base, anywhere: as<Class>(reg - (base - start)) takes the same address
            if len(bases) != 1 or not all(instance(s, x) for x in site['addresses']):
                continue
            shift = bases.pop() - s['start']
            off += shift
        elif not all(instance(s, b) and instance(s, b)[1] == 0 for b in bases):
            continue
        if off is not None:
            if SIZES.get(ty) != site['size']:
                continue
            if off in fields and size_of(fields[off][0]) == site['size']:
                ft, name, _ = fields[off]
            else:
                v = [x for x in s['views'] if x[0] == off and SIZES[x[1]] == site['size']]
                if not v:
                    continue
                _, ft, name, _ = v[0]
        elif SIZES.get(ty) != site['size']:
            continue
        if ft.startswith('uint8_t[') or SIZES.get(ft) != SIZES[ty]:
            continue
        lifted = m[2] is not None
        start = m.start()
        close = end_of_call(text, col - 1)
        args = text[col:close]
        reg = 'call.reg(%s)' % a[1] if not shift else \
            'call.reg(%s) %s 0x%x' % (a[1], '-' if shift > 0 else '+', abs(shift))
        target = 'as<%s>(%s)->%s' % (cls, reg, name)
        read = (m[1] or m[2]) in ('read', 'ld')
        if read:
            new = target if ty == ft else 'std::bit_cast<%s>(%s)' % (ty, target)
        else:
            parts = split_args(args)
            value = parts[-1].strip()
            new = '%s = %s' % (target, value) if ty == ft else \
                '%s = std::bit_cast<%s>(static_cast<%s>(%s))' % (target, ft, ty, value)
        out[(f, line, col)] = (start, close + 1, new)
    # A site inside another's call (a write's value read from the same record): the inner one only.
    spans = collections.defaultdict(list)
    for (f, line, col), (a, b, _) in out.items():
        spans[(f, line)].append((a, b, col))
    for (f, line), ss in spans.items():
        for a, b, col in ss:
            if any(a2 <= a and b <= b2 and (a2, b2) != (a, b) for a2, b2, _ in ss):
                continue
            if any(a <= a2 and b2 <= b and (a2, b2) != (a, b) for a2, b2, _ in ss):
                del out[(f, line, col)]
    return out


def indexed(cls, s, site, off):
    """A site whose addresses are all one field of the class's tables (or members): (path, type, shift), the path of
    the lowest address and the shift from the register to that address's instance (reg - shift + path = reg + off)."""
    where = [instance(s, a) for a in site['addresses']]
    if None in where:
        return None
    rs = [resolve(cls, r) for _, r in where]
    if None in rs or len({r[1] for r in rs}) != 1:
        return None
    shifts = {(a - off) - start_of(s, k) for a, (k, _) in zip(site['addresses'], where)}
    if len(shifts) != 1 and '[' not in rs[0][1]:
        return None  # one field from registers at different places in its instances
    lo = min(site['addresses'])
    k, rel = instance(s, lo)
    path, _, t = resolve(cls, rel)
    inst = start_of(s, k)
    return path, t, (lo - off) - inst


def split_args(args):
    parts, depth, cur = [], 0, ''
    for c in args:
        if c in '([{':
            depth += 1
        elif c in ')]}':
            depth -= 1
        if c == ',' and depth == 0:
            parts.append(cur)
            cur = ''
        else:
            cur += c
    parts.append(cur)
    return parts


def apply(paths):
    sites = census(paths)
    src = Source()
    total = collections.Counter()
    edits = collections.defaultdict(dict)
    for spec_path in sorted(glob.glob(os.path.join('decomp', 'records', '*.txt'))):
        cls = os.path.splitext(os.path.basename(spec_path))[0]
        s = spec(spec_path)
        fields = layout(cls, s, sites, src)
        if s.get('new_views'):  # kept in the spec: their accesses, once typed, no longer reach the census
            with open(spec_path, 'a', encoding='utf-8') as out:
                for o, t, n, note in s['new_views']:
                    out.write('view %x %s %s %s\n' % (o, t, n, note))
        LAYOUTS[cls] = (s, fields)
        os.makedirs(os.path.join('decomp', 'src', 'records'), exist_ok=True)
        open(os.path.join('decomp', 'src', 'records', cls + '.h'), 'w', encoding='utf-8', newline='\n').write(
            header(cls, s, fields))
    for cls in sorted(LAYOUTS, key=lambda c: LAYOUTS[c][0]['size']):  # the innermost record takes a site
        s, fields = LAYOUTS[cls]
        for (f, line, col), e in rewrites(cls, s, fields, sites, src).items():
            if (line, col) in edits[f]:
                continue
            edits[f][(line, col)] = (cls, e)
            total[cls] += 1
    write_edits(edits, total)


def write_edits(edits, total):
    if '--headers-only' in sys.argv:  # the census's line numbers are older than the sources: no rewrites
        print('headers only: %d rewrites skipped' % sum(len(es) for es in edits.values()))
        return
    for f, es in edits.items():  # a site inside another's call (two records'): the inner one only
        for (line, col), (cls, (a, b, _)) in list(es.items()):
            if any(l2 == line and a <= a2 and b2 <= b and (a2, b2) != (a, b) for (l2, _), (_, (a2, b2, _)) in es.items()):
                del es[(line, col)]
                total[cls] -= 1
    for f, es in edits.items():
        raw = open(f, encoding='utf-8', newline='').read()
        lines = raw.split('\n')  # each keeps its own '\r', if any: the file's line endings stay as they are
        classes = set()
        for (line, col), (cls, (start, end, new)) in sorted(es.items(), reverse=True):
            t = lines[line - 1]
            lines[line - 1] = t[:start] + new + t[end:]
            classes.add(cls)
        text = '\n'.join(lines)
        for i, t in enumerate(lines):
            if t.rstrip('\r') == '#include "symbols.h"' or (
                    t.rstrip('\r') == '#include "tmb/decomp/routine.h"' and '#include "symbols.h"' not in text):
                cr = '\r' if t.endswith('\r') else ''
                add = ['#include "records/%s.h"' % c for c in sorted(classes) if '"records/%s.h"' % c not in text]
                add += [c for c in ['#include <bit>', 'using tmb::decomp::as;'] if c not in text]
                add += ['using tmb::decomp::records::%s;' % c for c in sorted(classes)
                        if 'using tmb::decomp::records::%s;' % c not in text]
                lines[i + 1:i + 1] = [a + cr for a in add]
                break
        open(f, 'w', encoding='utf-8', newline='').write('\n'.join(lines))
    print(dict(total))


def rename(cls, names, paths):
    """Names (lines `<offset> <type> <name> <comment>`) into decomp/records/<cls>.txt, the routines' `as<cls>(...)->u_<offset>`
    renamed to them, the header regenerated."""
    spec_path = os.path.join('decomp', 'records', cls + '.txt')
    s = spec(spec_path)
    new = {}
    for p in names:
        for line in open(p, encoding='utf-8'):
            w = line.strip().split(None, 3)
            if len(w) < 3 or not re.fullmatch(r'[0-9a-fA-F]+', w[0]):
                continue
            off, t, name = int(w[0], 16), w[1], w[2]
            if name == 'u_%x' % off or not re.fullmatch(r'[A-Za-z_]\w*', name):
                continue
            new[off] = (t, name, w[3] if len(w) > 3 else '')
    used = collections.Counter(n for _, n, _ in list(s['fields'].values()) + list(new.values()))
    for off, (t, name, note) in list(new.items()):
        if used[name] > 1:
            new[off] = (t, '%s_%x' % (name, off), note)
    sites = census(paths)
    src = Source()
    current = layout(cls, s, sites, src)
    renames = {}
    with open(spec_path, 'a', encoding='utf-8') as out:
        for off, (t, name, note) in sorted(new.items()):
            if (off in s['fields'] and not s['fields'][off][1].startswith('u_')) or off not in current:
                continue
            old_t, old_name, _ = current[off]
            # The type stays the header's: the rewritten accesses move the field's bits as that type (a word the code
            # copies as uint32_t, named a float, would be converted by value).
            if t != old_t:
                note = ('(%s) ' % t) + note if note else '(%s)' % t
                t = old_t
            out.write('%x %s %s %s\n' % (off, t, name, note))
            renames[old_name] = name
    s = spec(spec_path)
    fields = layout(cls, s, sites, src)
    open(os.path.join('decomp', 'src', 'records', cls + '.h'), 'w', encoding='utf-8', newline='\n').write(
        header(cls, s, fields))
    pattern = re.compile(r'(as<%s>\(call\.reg\(\w+\)(?: [-+] 0x[0-9a-f]+)?\)->)(u_[0-9a-f]+)\b' % cls)
    n = 0
    for f in sorted(glob.glob(os.path.join('decomp', 'src', '*.cpp'))):
        raw = open(f, encoding='utf-8', newline='').read()
        out, k = pattern.subn(lambda m: m[1] + renames.get(m[2], m[2]), raw)
        if out != raw:
            open(f, 'w', encoding='utf-8', newline='').write(out)
            n += sum(1 for m in pattern.finditer(raw) if m[2] in renames)
    print('%s: %d fields named, %d accesses renamed' % (cls, len(renames), n))


TYPED_BASE = re.compile(r'\((call\.reg\(\w+\)|[a-z_]\w*)(?:\s*\+\s*(0x[0-9a-f]+|\d+)u?)?\)?\s*[,)]')


def typed(types_paths, fields_paths, paths):
    """Records the census cannot place (the heap's: reached through pointers): each access site's type given by hand
    (`<file> <line> <col> <Type>[+0x<k>]`), the types' fields (`<Type> <offset> <type> <name> <comment>`). Writes
    decomp/records/<Type>.txt (no instances) and its header, and rewrites the sites to as<Type>(base - k)->field."""
    sites = census(paths)
    src = Source()
    given = {}
    for p in types_paths:
        for line in open(p, encoding='utf-8'):
            w = line.split()
            if len(w) < 4 or w[3] == '?' or w[0].startswith('#'):
                continue
            m = re.fullmatch(r'([A-Za-z_]\w*)(?:\+(0x[0-9a-fA-F]+))?', w[3])
            if m:
                given[(os.path.basename(w[0]), int(w[1]), int(w[2]))] = (m[1], int(m[2], 16) if m[2] else 0)
    declared = collections.defaultdict(dict)
    for p in fields_paths:
        for line in open(p, encoding='utf-8'):
            w = line.split(None, 4)
            if len(w) < 4 or w[0].startswith('#') or not re.fullmatch(r'(0x)?[0-9a-fA-F]+', w[1]) or w[2] not in SIZES:
                continue
            off = int(w[1], 16)
            if re.fullmatch(r'[A-Za-z_]\w*', w[3]) and not any(t == w[2] for t, _, _ in declared[w[0]].get(off, [])):
                declared[w[0]].setdefault(off, []).append((w[2], w[3], w[4].strip() if len(w) > 4 else ''))
    existing = {os.path.splitext(os.path.basename(x))[0] for x in glob.glob(os.path.join('decomp', 'records', '*.txt'))}
    for cls, fs in declared.items():
        if cls in existing and 'heap record' not in open(os.path.join('decomp', 'records', cls + '.txt'), encoding='utf-8').read():
            continue  # a record of its own already: its fields stand
        taken, keep, views = [], {}, []
        every = sorted(((off, e) for off, es in fs.items() for e in es), key=lambda x: (-SIZES[x[1][0]], x[0]))
        names = set()
        for off, (t, name, note) in every:
            if any(a < off + SIZES[t] and off < b for a, b in taken) or name in names:
                continue
            keep[off] = (t, name, note)
            names.add(name)
            taken.append((off, off + SIZES[t]))
        for off, (t, name, note) in every:  # the others, inside one kept field: its other readings
            if off in keep and SIZES[keep[off][0]] == SIZES[t]:
                continue  # the same bytes at the same width: the kept field (a bit_cast where the type differs)
            if name in names:
                name = name + {1: 'Byte', 2: 'Half', 4: 'Word', 8: 'Dword'}[SIZES[t]]
            if name in names or not any(a <= off and off + SIZES[t] <= b for a, b in taken):
                continue
            views.append((off, t, name, note))
            names.add(name)
        size = max(o + SIZES[t] for o, (t, _, _) in keep.items())
        size = (size + 3) & ~3
        old = os.path.join('decomp', 'records', cls + '.txt')
        if os.path.exists(old):  # a size given by hand (a whole matrix, past the fields reached) stays
            size = max(size, spec(old)['size'])
        with open(os.path.join('decomp', 'records', cls + '.txt'), 'w', encoding='utf-8') as out:
            out.write('# %s: a heap record (the disc\'s data, reached through pointers): its accesses typed by hand '
                      '(tools/tmb_decomp_records.py typed). Size: as far as its fields reach.\n' % cls)
            out.write('instances 0 %x 0\n' % size)
            for off, (t, name, note) in sorted(keep.items()):
                out.write('%x %s %s %s\n' % (off, t, name, note))
            for off, t, name, note in sorted(views):
                out.write('view %x %s %s %s\n' % (off, t, name, note))
    for spec_path in sorted(glob.glob(os.path.join('decomp', 'records', '*.txt'))):
        cls = os.path.splitext(os.path.basename(spec_path))[0]
        sp = spec(spec_path)
        fields = layout(cls, sp, {}, src)
        LAYOUTS[cls] = (sp, fields)
        open(os.path.join('decomp', 'src', 'records', cls + '.h'), 'w', encoding='utf-8', newline='\n').write(
            header(cls, sp, fields))
    edits = collections.defaultdict(dict)
    total = collections.Counter()
    skipped = collections.Counter()
    for (f, line, col, rw), site in sites.items():
        key = (os.path.basename(f), line, col)
        if key not in given:
            continue
        cls, k = given[key]
        if cls not in LAYOUTS:
            skipped['no record'] += 1
            continue
        text = src.text(f)[line - 1]
        m = TYPED.search(text[:col - 1])
        rest = text[col - 1:]
        lead = 0
        if rest.startswith('(call, '):  # ld<T>(call, base) / sd<T>(call, base, value)
            lead = len('(call, ') - 1
            rest = '(' + rest[lead + 1:]
        a = TYPED_BASE.match(rest)
        if not m or not a or (lead and (m[1] or m[2]) not in ('ld', 'st')):
            skipped['form'] += 1
            continue
        ty = m[3]
        off = (int(a[2], 0) if a[2] else 0) + k
        r = resolve(cls, off, site['size'])
        if not r or SIZES.get(ty) != site['size'] or SIZES.get(r[2]) != SIZES.get(ty):
            skipped['field'] += 1
            continue
        name, _, ft = r
        close = end_of_call(text, col - 1)
        begin = m.start()
        while begin >= 2 and text[begin - 2:begin] == '::':  # a qualified name: tmb::decomp::lifted::ld
            q = re.search(r'[A-Za-z_]\w*$', text[:begin - 2])
            if not q:
                break
            begin = q.start()
        base = a[1] if not k else '%s - 0x%x' % (a[1], k)
        target = 'as<%s>(%s)->%s' % (cls, base, name)
        if (m[1] or m[2]) in ('read', 'ld'):
            new = target if ty == ft else 'std::bit_cast<%s>(%s)' % (ty, target)
        else:
            value = split_args(text[col:close])[-1].strip()
            new = '%s = %s' % (target, value) if ty == ft else \
                '%s = std::bit_cast<%s>(static_cast<%s>(%s))' % (target, ft, ty, value)
        edits[f][(line, col)] = (cls, (begin, close + 1, new))
        total[cls] += 1
    write_edits(edits, total)
    print('skipped', dict(skipped))


if __name__ == '__main__':
    if sys.argv[1] == 'fields':
        fields(sys.argv[2], sys.argv[3:])
    elif sys.argv[1] == 'apply':
        apply([a for a in sys.argv[2:] if not a.startswith('--')])
    elif sys.argv[1] == 'rename':  # rename <Class> <names.txt>,... <census.txt>...
        rename(sys.argv[2], sys.argv[3].split(','), sys.argv[4:])
    elif sys.argv[1] == 'typed':  # typed <types.txt>,... <fields.txt>,... <census.txt>...
        typed(sys.argv[2].split(','), sys.argv[3].split(','), sys.argv[4:])
