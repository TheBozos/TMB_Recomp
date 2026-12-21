# A callee-saved float register (f20..f31) with several roles, named role by role, the way
# tmb_decomp_regroles.py does it for the integer ones: each write `f[20] = x;` (also `&=`, `^=`) starts a role in
# text order, role 0 being the caller's value (never named). Each named role is a reference to the register,
# `uint32_t &name = f[20]; // f20, role 2` declared after `f`, so every name is the same storage and nothing changes
# but the names shown. A read takes the name of the role whose write comes last before it in the text; a write's own
# right-hand side reads the role before it. Frame saves and restores (`savedF20`) keep `f[20]`.
#
#   python tools/tmb_decomp_fregroles.py --list out.txt [files]   registers with reads, their writes numbered
#   python tools/tmb_decomp_fregroles.py --spec names.txt ... [files]   names `0xADDR|f20|k|name` a line
import glob
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from tmb_decomp_fregs import routines, FDECL, SAVE  # noqa: E402

SAVED = list(range(20, 32))
# --volatile: f0..f19, which a call clobbers: a line calling out (as in tmb_decomp_regroles.py) ends a role too, and
# role 0 (the value on entry: f12.. arguments) may be named.
VOLATILE = list(range(0, 20))
CALLS = re.compile(r'\bcall\.(?:callGuest|callSite|jumpGuest|jumpSite)\(|\bcallSite\(|[(,]\s*call\s*[,)]')
REGS = SAVED


def write_at(code, n):
    """The column of a write `f[n] =` / `&=` / `^=` in this code, or -1."""
    m = re.search(r'(?<![\w.>&])f\[%d\]\s*[&^|]?=(?!=)' % n, code)
    return m.start() if m else -1


def process(path, spec, out, stats):
    lines = open(path, encoding='utf-8', newline='').read().split('\n')
    changed = False
    for addr, name, a, b in list(routines(lines)):
        decls = [k for k in range(a, b) if FDECL.match(lines[k])]
        if len(decls) != 1:
            continue
        d = decls[0]
        body = '\n'.join(l.split('//')[0] for l in lines[a:b])
        add = []
        for n in REGS:
            pat = re.compile(r'(?<![\w.>&])f\[%d\]' % n)
            writes, reads = [], 0
            for k in range(d + 1, b):
                c = lines[k].split('//')[0]
                if SAVE.search(c):
                    if write_at(c, n) >= 0:
                        writes.append(k)
                    continue
                w = write_at(c, n)
                if w >= 0 or (REGS is VOLATILE and CALLS.search(c)):
                    writes.append(k)
                reads += len(pat.findall(c)) - (w >= 0)
            if reads < (1 if REGS is VOLATILE else 2) or not writes:
                continue
            if out is not None:
                out.write('== %s|%s|%s|f%d|writes=%d|reads=%d\n' % (os.path.basename(path), addr, name, n, len(writes),
                                                                   reads))
                rd, role, ws = {}, 0, set(writes)
                for k in range(d + 1, b):
                    c = lines[k].split('//')[0]
                    w = -1 if SAVE.search(c) else write_at(c, n)
                    hits = [m.start() for m in pat.finditer(c) if m.start() != w] if not SAVE.search(c) else []
                    if hits:
                        rd.setdefault(role, []).append(k + 1)
                    if k in ws:
                        role += 1
                for r in sorted(rd):
                    w = writes[r - 1] if r else None
                    out.write('   k=%d %s -> reads at %s\n' % (
                        r, 'entry' if w is None else 'line %d: %s' % (w + 1, lines[w].strip()[:140]),
                        ','.join(map(str, rd[r]))))
                continue
            names = {k: spec[(addr, 'f%d' % n, k)] for k in range(0 if REGS is VOLATILE else 1, len(writes) + 1)
                     if (addr, 'f%d' % n, k) in spec}
            if not names:
                continue
            used = set(re.findall(r'[A-Za-z_]\w*', body))
            bad = {x for x in set(names.values()) if x in used}
            stats['clash'] += len(bad)
            names = {k: x for k, x in names.items() if x not in bad}
            if not names:
                continue
            role = 0
            for k in range(d + 1, b):
                c, sep, com = lines[k].partition('//')
                if SAVE.search(c):
                    if write_at(c, n) >= 0:
                        role += 1
                    continue
                w = write_at(c, n)
                cur = names.get(role)
                if w < 0 and REGS is VOLATILE and CALLS.search(c):
                    c2 = pat.sub(cur, c) if cur else c
                    role += 1
                elif w >= 0:
                    nxt = names.get(role + 1)
                    lhs_end = c.index(']', w) + 1
                    left, lhs, right = c[:w], c[w:lhs_end], c[lhs_end:]
                    if cur:
                        left, right = pat.sub(cur, left), pat.sub(cur, right)
                    if nxt:
                        lhs = nxt
                    c2 = left + lhs + right
                    role += 1
                else:
                    c2 = pat.sub(cur, c) if cur else c
                if c2 != c:
                    lines[k] = c2 + sep + com
            ind = FDECL.match(lines[d])[1]
            for x in dict.fromkeys(names[k] for k in sorted(names)):
                add.append('%suint32_t &%s = f[%d]; // f%d, role %s' % (
                    ind, x, n, n, ','.join(str(k) for k in sorted(names) if names[k] == x)))
            stats['roles'] += len(names)
            stats['regs'] += 1
            body = '\n'.join(l.split('//')[0] for l in lines[a:b])
        if add:
            lines[d] = lines[d] + '\n' + '\n'.join(add)
            changed = True
    if changed:
        with open(path, 'w', encoding='utf-8', newline='') as fh:
            fh.write('\n'.join(lines))
    return changed


if __name__ == '__main__':
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    args = sys.argv[1:]
    out = None
    if '--volatile' in args:
        args.remove('--volatile')
        REGS = VOLATILE
    if '--list' in args:
        k = args.index('--list')
        out = open(args[k + 1], 'w', encoding='utf-8')
        del args[k:k + 2]
    spec = {}
    while '--spec' in args:
        k = args.index('--spec')
        for ln in open(args[k + 1], encoding='utf-8'):
            p = ln.strip().split('|')
            if len(p) == 4 and re.fullmatch(r'f\d+', p[1]) and p[2].isdigit() and \
                    re.fullmatch(r'[a-z][A-Za-z0-9]{2,}', p[3]):
                spec[(p[0].lower(), p[1], int(p[2]))] = p[3]
        del args[k:k + 2]
    files = args or sorted(glob.glob('decomp/src/*.cpp'))
    stats = {'regs': 0, 'roles': 0, 'clash': 0}
    n = sum(process(f, spec, out, stats) for f in files)
    if out is None:
        print('files', n, stats)
