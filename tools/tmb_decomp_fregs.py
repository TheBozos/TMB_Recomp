# Float registers by name: a routine reaches the FPU registers through `uint32_t *f = ctx->fu;` (their bits), so a
# register that holds one thing through the routine can be named by a reference, exactly: `uint32_t &rpm = f[20];`
# declared right after `f`, then every `f[20]` of the routine reads and writes `rpm` (the same storage). The frame's
# save and restore of it (`...->savedF20 = f[20];`, `f[20] = ...->savedF20;`) keep the register's own name.
#
#   python tools/tmb_decomp_fregs.py --list [files]           file|0xADDR|mangled|fN|uses=K (K >= 3)
#   python tools/tmb_decomp_fregs.py --spec names.txt ... [files]   names `0xADDR|fN|name` a line
import glob
import os
import re
import sys

ROUTINE = re.compile(r'TMB_ROUTINE\((0x[0-9a-f]+), "([^"]+)"')
FDECL = re.compile(r'^(\s*)(?:\[\[maybe_unused\]\] )?(?:uint32_t|auto) \*f = (?:call\.)?ctx->fu;')
SAVE = re.compile(r'saved[Ff]\d+')
FREG = re.compile(r'(?<![\w.>])f\[(\d+)\]')


def routines(lines):
    i = 0
    while i < len(lines):
        m = ROUTINE.match(lines[i])
        if not m:
            i += 1
            continue
        a, b = i, i + 1
        while b < len(lines) and not lines[b].startswith('}'):
            b += 1
        yield m[1], m[2], a, b
        i = b


def process(path, spec, listing, stats):
    lines = open(path, encoding='utf-8', newline='').read().split('\n')
    changed = False
    for addr, name, a, b in list(routines(lines)):
        decls = [k for k in range(a, b) if FDECL.match(lines[k])]
        if len(decls) != 1:
            if any(FREG.search(lines[k]) for k in range(a, b)):
                stats['no_decl'] += 1
            continue
        d = decls[0]
        uses = {}
        for k in range(d + 1, b):
            code = lines[k].split('//')[0]
            if SAVE.search(code):
                continue
            for m in FREG.finditer(code):
                uses[int(m[1])] = uses.get(int(m[1]), 0) + 1
        if listing:
            for r in sorted(uses):
                if uses[r] >= 3:
                    print('%s|%s|%s|f%d|uses=%d' % (os.path.basename(path), addr, name, r, uses[r]))
            continue
        body = '\n'.join(l.split('//')[0] for l in lines[a:b])
        used = set(re.findall(r'[A-Za-z_]\w*', body))
        add = []
        for r in sorted(uses):
            nm = spec.get((addr, 'f%d' % r))
            if not nm:
                continue
            if nm in used:
                stats['clash'] += 1
                continue
            used.add(nm)
            pat = re.compile(r'(?<![\w.>])f\[%d\]' % r)
            for k in range(d + 1, b):
                code, sep, com = lines[k].partition('//')
                if SAVE.search(code):
                    continue
                lines[k] = pat.sub(nm, code) + sep + com
            add.append('%suint32_t &%s = f[%d]; // f%d' % (FDECL.match(lines[d])[1], nm, r, r))
            stats['named'] += 1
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
    listing = '--list' in args
    if listing:
        args.remove('--list')
    spec = {}
    while '--spec' in args:
        k = args.index('--spec')
        for ln in open(args[k + 1], encoding='utf-8'):
            p = ln.strip().split('|')
            if len(p) == 3 and re.fullmatch(r'f\d+', p[1]) and re.fullmatch(r'[a-z][A-Za-z0-9]{2,}', p[2]):
                spec[(p[0].lower(), p[1])] = p[2]
        del args[k:k + 2]
    files = args or sorted(glob.glob('decomp/src/*.cpp'))
    stats = {'named': 0, 'clash': 0, 'no_decl': 0}
    n = sum(process(f, spec, listing, stats) for f in files)
    if not listing:
        print('files', n, stats)
