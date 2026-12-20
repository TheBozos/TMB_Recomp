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
    stats = {'renamed': 0, 'generic': 0}
    print('files', sum(process(f, stats) for f in files), stats)
