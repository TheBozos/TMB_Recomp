# relayout.py <Class>...: after a record's spec changed (fields named, tables made arrays or sub-records, offsets
# unchanged), rewrite every access to its old fields (as<Class>(...)->old[k], parent members' ...[i].old[k]) to the new
# layout's path for the same offset and width. Old layouts: the headers as they are before this runs.
import re, glob, os, sys, collections
os.chdir('D:/TMB_Decomp')
classes = sys.argv[1:]
sys.argv = ['x']
exec(open('tools/tmb_decomp_records.py').read().split("if __name__")[0])
H = 'decomp/src/records/%s.h'
def old_fields(c):
    out = {}
    for m in re.finditer(r'^\s+(\w+) (\w+)(?:\[(\d+)\])?;\s+// \+0x([0-9a-f]+)', open(H % c, encoding='utf-8').read(), re.M):
        t, n, cnt, off = m[1], m[2], m[3], int(m[4], 16)
        if t in SIZES and not re.fullmatch(r'v?pad\d+', n):
            out[n] = (off, SIZES[t], int(cnt) if cnt else None)
    return out
olds = {c: old_fields(c) for c in classes}
# the new layouts (no census: the specs and kept header fields)
src = Source()
for p in sorted(glob.glob('decomp/records/*.txt')):
    c = os.path.basename(p)[:-4]
    s = spec(p)
    if c in classes:  # the header's old fields must not come back: only the spec's
        os.rename(H % c, H % c + '.old')
    LAYOUTS[c] = (s, layout(c, s, {}, src))
    open(H % c, 'w', encoding='utf-8', newline='\n').write(header(c, s, LAYOUTS[c][1]))
    if os.path.exists(H % c + '.old'):
        os.remove(H % c + '.old')
newnames = {c: {f[1] for f in LAYOUTS[c][1].values()} | {n for _, _, _, n in LAYOUTS[c][0]['members']} |
            {n for _, _, n, _ in LAYOUTS[c][0]['arrays']} | {v[2] for v in LAYOUTS[c][0]['views']} for c in classes}
parents = collections.defaultdict(set)  # class -> member names of that class in any record
for c, (s, _) in LAYOUTS.items():
    for o, mc, cnt, n in s['members']:
        parents[mc].add(n)
bad = collections.Counter()
def path(c, name, idx):
    off, size, cnt = olds[c][name]
    if idx is not None:
        off += idx * size
    r = resolve(c, off, size)
    if not r:
        bad[(c, name)] += 1
        return None
    return r[0]
total = 0
for p in glob.glob('decomp/src/*.cpp'):
    s = open(p, encoding='utf-8', newline='').read()
    orig = s
    for c in classes:
        names = [n for n in olds[c] if n not in newnames[c] or olds[c][n][2] is not None]
        if not names:
            continue
        alt = '|'.join(sorted(names, key=len, reverse=True))
        lead = r'as<%s>\((?:[^()]|\((?:[^()]|\([^()]*\))*\))*\)->' % c
        if parents[c]:
            lead = '(?:%s|(?:%s)\\[\\d+\\]\\.)' % (lead, '|'.join(parents[c]))
        pat = re.compile(r'(%s)(%s)\b(?:\[(\d+)\])?(?!\s*\()' % (lead, alt))
        def sub(m):
            global total
            name, idx = m[2], int(m[3]) if m[3] else None
            if (olds[c][name][2] is None) != (idx is None):
                return m[0]
            np = path(c, name, idx)
            if np is None:
                return m[0]
            total += 1
            return m[1] + np
        s = pat.sub(sub, s)
    if s != orig:
        open(p, 'w', encoding='utf-8', newline='').write(s)
print('rewrote', total, 'accesses; unresolved:', dict(bad) if bad else 'none')
