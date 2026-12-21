# Field addresses by name: a generic local `const uint32_t a0Value = self + 0x14;` whose base is a record (the
# routine's type fact for it, its own class for `self`, or the one record the routine reads it as) and whose offset
# starts a named field becomes `const uint32_t firstDoorAnimAt = self + offsetof(Prison, firstDoorAnim[0]);`. The
# outermost thing starting there names it (a member record's element before its first field). The same value:
# offsetof is the offset the record's layout gives, which is the game's.
#
#   python tools/tmb_decomp_addr.py [file.cpp ...]
import glob
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import tmb_decomp_propagate as P  # noqa: E402
from tmb_decomp_locals import CXX, REGNO  # noqa: E402

GENERIC = r'(?:[a-z]\d|at|fp|s8)Value\d*'
DECL = re.compile(r'^(\s*)const uint32_t (%s) = (\w+) \+ (0x[0-9a-fA-F]+|\d+)u?;(\s*//.*)?$' % GENERIC)


def path_at(cls, rel):
    """The outermost named thing starting at byte rel of cls: (access path, leaf name), or None."""
    s, fields = P.LAYOUTS[cls]
    for o, c, count, name in s['members']:
        n = P.LAYOUTS[c][0]['size']
        if o <= rel < o + count * n:
            i, inner = divmod(rel - o, n)
            if inner == 0:
                return '%s[%d]' % (name, i), name
            sub = path_at(c, inner)
            return sub and ('%s[%d].%s' % (name, i, sub[0]), sub[1])
    for o, t, name, count in s['arrays']:
        n = P.SIZES.get(t)
        if n and o <= rel < o + count * n:
            return ('%s[%d]' % (name, (rel - o) // n), name) if (rel - o) % n == 0 else None
    if rel in fields and not fields[rel][1].startswith('u_'):
        return fields[rel][1], fields[rel][1]
    return None


def process(path, stats):
    lines = open(path, encoding='utf-8', newline='').read().split('\n')
    changed = False
    i = 0
    while i < len(lines):
        m = re.match(r'TMB_ROUTINE\(0x[0-9a-f]+, "([^"]+)"', lines[i])
        if not m:
            i += 1
            continue
        a, b = i, i + 1
        while b < len(lines) and not lines[b].startswith('}'):
            b += 1
        i = b
        body = '\n'.join(lines[a:b])
        cls = m[1].split('__', 1)[1] if '__' in m[1] else ''
        cm = re.match(r'(\d+)', cls)
        own = P.record_of(cls[len(cm[1]):len(cm[1]) + int(cm[1])]) if cm else None
        used = set(re.findall(r'(?<![\w.>:])[A-Za-z_]\w*\b', body)) | CXX | set(REGNO)
        ren = {}
        for k in range(a + 1, b):
            d = DECL.match(lines[k])
            if not d:
                continue
            base = d[3]
            code = '\n'.join(l.split('//')[0] for l in lines[a:b])
            if len(re.findall(r'(?<![\w.>:])%s\s*=[^=]' % re.escape(base), code)) != 1:
                continue  # a cursor or a register's mirror written more than once: not one record's pointer
            facts = set(re.findall(r'//\s*type:\s*%s\s+(\w+)\s*$' % re.escape(base), body, re.M))
            reads = set(re.findall(r'\bas<(\w+)>\(%s\)' % re.escape(base), body))
            rec = None
            if len(facts) == 1:
                rec = P.record_of(next(iter(facts)))
            elif base == 'self' and own:
                rec = own
            elif len(reads) == 1:
                rec = P.record_of(next(iter(reads)))
            if not rec or rec not in P.LAYOUTS:
                continue
            rel = int(d[4], 0)
            if rel >= P.LAYOUTS[rec][0]['size']:
                continue
            at = path_at(rec, rel)
            if not at:
                continue
            leaf = at[1]
            stem = leaf[:1].lower() + leaf[1:] + 'At'
            name, n = stem, 2
            while name in used:
                name = '%s%d' % (stem, n)
                n += 1
            used.add(name)
            ren[d[2]] = name
            lines[k] = '%sconst uint32_t %s = %s + offsetof(%s, %s);%s' % (d[1], d[2], base, rec, at[0], d[5] or '')
            stats['addresses'] += 1
        if ren:
            pat = re.compile(r'\b(' + '|'.join(map(re.escape, sorted(ren, key=len, reverse=True))) + r')\b')
            for k in range(a, b):
                lines[k] = pat.sub(lambda x: ren[x[1]], lines[k])
            changed = True
    if changed:
        open(path, 'w', encoding='utf-8', newline='').write('\n'.join(lines))
    return changed


def load():
    for p in sorted(glob.glob(os.path.join('decomp', 'records', '*.txt'))):
        c = os.path.basename(p)[:-4]
        s = P.spec(p)
        P.LAYOUTS[c] = (s, P.layout(c, s, {}, P.Source()))


if __name__ == '__main__':
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    load()
    files = sys.argv[1:] or sorted(glob.glob('decomp/src/*.cpp'))
    stats = {'addresses': 0}
    print('files', sum(process(f, stats) for f in files), stats)
