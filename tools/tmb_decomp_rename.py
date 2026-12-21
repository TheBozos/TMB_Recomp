# Names for the naming passes' generic locals (`v0Value12`, `a1Value`, ...): from what the routine does with them.
# In order: the record a `// type:` fact gives the local; the record it is read as (`as<Vehicle>(x)->...`: `vehicle`);
# the field it is stored to (`->speed = x;`, `element<&C::speed>(...) = x;`: `speed`); the field it is loaded from when
# its definition is one (`x = as<C>(...)->f;` names it in the locals pass already). A pure rename: the new name is one
# the routine does not use (no shadowing, no clash), numbered when taken.
#
#   python tools/tmb_decomp_rename.py [file.cpp ...]
import glob
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from tmb_decomp_locals import camel, CXX, REGNO  # noqa: E402

GENERIC = re.compile(r'\b((?:[a-z]\d|at|fp|s8|gp|ra)Value\d*)\b')


WRAP = re.compile(r'^(?:static_cast<\w+>|std::bit_cast<\w+>|wide)\((.*)\)$')
OPS = [(' < ', 'Below'), (' >= ', 'AtLeast'), (' > ', 'Above'), (' <= ', 'AtMost'), (' == ', 'Is'), (' != ', 'Not'),
       (' << ', 'Times'), (' >> ', 'Over'), (' + ', 'Plus'), (' - ', 'Minus'), (' & ', 'Bits')]


def unwrap(e):
    e = e.strip()
    while True:
        m = WRAP.match(e)
        if not m or m[1].count('(') != m[1].count(')'):
            return e
        e = m[1].strip()


def word(e):
    """A name for an operand: a named local, a field loaded, a small number; None otherwise."""
    e = unwrap(e)
    if GENERIC.fullmatch(e) or e in REGNO or 'call.' in e:
        return None
    if re.fullmatch(r'[a-z]\w*', e) and e not in CXX:
        return e
    if re.fullmatch(r'k[A-Z]\w*', e):
        return e[1:2].lower() + e[2:]
    m = re.fullmatch(r'(?:0x[0-9a-fA-F]+|\d+)u?(?:ll)?', e)
    if m:
        v = int(e.rstrip('ul'), 0)
        return str(v) if v <= 64 else None
    m = re.fullmatch(r'as<\w+>\(\w+\)->(\w+)', e)
    if m:
        return camel(m[1])
    return None


def shape(expr):
    """`count < 8` -> countBelow8, `index << 2` -> indexTimes4: a name from what the value is."""
    e = unwrap(expr)
    for op, w in OPS:
        if e.count(op) != 1:
            continue
        l, r = e.split(op)
        if l.count('(') != l.count(')'):
            continue
        a, b = word(l), word(r)
        if not a or not b:
            return None
        if w in ('Times', 'Over'):
            if not b.isdigit() or int(b) > 8:
                return None
            b = str(1 << int(b))
        if w in ('Plus', 'Minus', 'Bits') and b.isdigit() and a.isdigit():
            return None
        if w == 'Bits' and b.isdigit():
            return None
        n = a + w + b[:1].upper() + b[1:]
        return n if len(n) <= 28 else None
    return None


def process(path, stats):
    text = open(path, encoding='utf-8', newline='').read()
    lines = text.split('\n')
    i = 0
    changed = False
    while i < len(lines):
        if not lines[i].startswith('TMB_ROUTINE('):
            i += 1
            continue
        a, b = i, i + 1
        while b < len(lines) and not lines[b].startswith('}'):
            b += 1
        i = b
        body = '\n'.join(lines[a:b])
        names = sorted(set(GENERIC.findall(body)))
        if not names:
            continue
        used = set(re.findall(r'(?<![\w.>:])[A-Za-z_]\w*\b', body)) | CXX | set(REGNO)
        ren = {}
        for n in names:
            e = re.escape(n)
            cand = None
            fm = re.search(r'//\s*type:\s*%s\s+(\w+)\s*$' % e, body, re.M)
            if fm and fm[1][0].isupper():
                cand = camel(fm[1].lstrip('_'))
            if not cand:
                am = re.search(r'\bas<(\w+)>\(\s*(?:static_cast<uint32_t>\()?%s\b' % e, body)
                if am and am[1] not in ('IntCell', 'FloatCell', 'PtrCell', 'ShortCell', 'UShortCell', 'UByteCell'):
                    cand = camel(am[1].lstrip('_'))
            if not cand:
                sm = re.search(r'->(\w+)(?:\[[^\]]*\])?\s*=\s*(?:static_cast<\w+>\()?(?:std::bit_cast<\w+>\()?%s\b\)*;' % e, body) or \
                    re.search(r'element<&\w+::(\w+)>\([^;]*\)\s*=\s*(?:static_cast<\w+>\()?%s\b\)*;' % e, body)
                if sm:
                    cand = camel(sm[1])
            if not cand:
                defs = re.findall(r'(?:^|[;{]\s*|\b(?:const )?u?int(?:8|16|32|64)_t |\bbool )%s = ([^;]+);' % e, body, re.M)
                if len(defs) == 1:
                    cand = shape(defs[0])
                    if cand:
                        stats['shapes'] += 1
            if not cand or not re.match(r'^[a-z_]\w*$', cand):
                continue
            new, k = cand, 2
            while new in used or new in ren.values():
                new = '%s%d' % (cand, k)
                k += 1
            ren[n] = new
            used.add(new)
        if not ren:
            continue
        pat = re.compile(r'\b(' + '|'.join(map(re.escape, sorted(ren, key=len, reverse=True))) + r')\b')
        for k in range(a, b):
            lines[k] = pat.sub(lambda m: ren[m[1]], lines[k])
        stats['renamed'] += len(ren)
        stats['generic'] += len(names)
        changed = True
    if changed:
        open(path, 'w', encoding='utf-8', newline='').write('\n'.join(lines))
    return changed


if __name__ == '__main__':
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    files = sys.argv[1:] or sorted(glob.glob('decomp/src/*.cpp'))
    stats = {'renamed': 0, 'generic': 0, 'shapes': 0}
    print('files', sum(process(f, stats) for f in files), stats)
