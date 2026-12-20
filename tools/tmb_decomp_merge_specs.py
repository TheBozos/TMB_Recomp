# Merge specs3 (full copies and <Record>.<tag>.txt fragments) into decomp/records: lines added when they overlap
# nothing already there (views: when inside one field and not a duplicate name/offset); clashes reported.
import glob, os, re, sys, collections
S = sys.argv[1] if len(sys.argv) > 1 else 'D:/BozoScratch/tmb/decomp/specs3'; R = 'D:/TMB_Decomp/decomp/records'
W = {'uint8_t':1,'int8_t':1,'uint16_t':2,'int16_t':2,'uint32_t':4,'int32_t':4,'uint64_t':8,'int64_t':8,'float':4}
def size_of(rec, seen=()):
    p = os.path.join(R, rec + '.txt')
    if not os.path.exists(p):
        p = next((q for q in glob.glob(os.path.join(S, rec + '.txt'))), None)
    if not p: return None
    for l in open(p, encoding='utf-8'):
        m = re.match(r'instances \S+ ([0-9a-f]+)', l) or re.match(r'size ([0-9a-f]+)', l)
        if m: return int(m[1], 16)
def span(l):
    w = l.split()
    if not w or w[0].startswith('#') or w[0] in ('instances', 'size', 'starts', 'window', 'fields'): return None
    try:
        if w[0] == 'view': return ('view', int(w[1], 16), W.get(w[2], 0), w[3])
        if w[0] == 'array': return ('field', int(w[1], 16), W.get(w[2], 0) * int(w[4]), w[3])
        if w[0] == 'member':
            s = size_of(w[2]); return ('field', int(w[1], 16), (s or 0) * int(w[3]), w[4])
        return ('field', int(w[0], 16), W.get(w[1], 0), w[2])
    except (ValueError, IndexError): return None
groups = collections.defaultdict(list)
for p in sorted(glob.glob(os.path.join(S, '*.txt'))):
    groups[os.path.basename(p).split('.')[0]].append(p)
for rec, paths in sorted(groups.items()):
    base = os.path.join(R, rec + '.txt')
    full = [p for p in paths if os.path.basename(p) == rec + '.txt']
    if os.path.exists(base): lines = open(base, encoding='utf-8').read().rstrip('\n').split('\n')
    elif full: lines = open(full[0], encoding='utf-8').read().rstrip('\n').split('\n'); paths = [p for p in paths if p != full[0]]
    else: print('SKIP fragment-only', rec); continue
    size = size_of(rec) or 1 << 40
    fields = [s for s in map(span, lines) if s and s[0] == 'field']
    views = {(s[1], s[3]) for s in map(span, lines) if s and s[0] == 'view'}
    names = {s[3] for s in map(span, lines) if s}
    added = 0
    for p in paths:
        for l in open(p, encoding='utf-8').read().split('\n'):
            l = l.rstrip('\r'); s = span(l)
            if not s or l in lines: continue
            k, o, n, name = s
            if name in names:
                if not any(f[1] == o and f[3] == name for f in fields) and (o, name) not in views:
                    print('CLASH name', rec, l[:90])
                continue
            if k == 'view':
                host = [f for f in fields if f[1] <= o and o + n <= f[1] + f[2]]
                if not host: print('CLASH view', rec, l[:90]); continue
                if any(v[0] == o for v in views if True) and False: pass
                lines.append(l); views.add((o, name)); names.add(name); added += 1; continue
            if n == 0 or o + n > size: print('CLASH size', rec, l[:90]); continue
            hit = [f for f in fields if f[1] < o + n and o < f[1] + f[2]]
            if hit:
                if all(f[1] == o and f[2] == n for f in hit): continue  # same place, other name: keep ours
                print('CLASH overlap', rec, l[:70], '<->', hit[0][3]); continue
            lines.append(l); fields.append(s); names.add(name); added += 1
    if added or not os.path.exists(base):
        open(base, 'w', encoding='utf-8').write('\n'.join(lines) + '\n')
        print('merged', rec, added, '' if os.path.exists(base) else '(new)')
