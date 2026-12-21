# Registers by name, as the register itself: a value the original keeps in one register through a routine gets a
# RegVar (guest.h): `const RegVar count{call, v0};` declared at the routine's top, then each `call.reg(v0)` reads
# `count` and each `call.leave(v0, x);` statement becomes `count = x;`. RegVar reads and writes the register exactly
# as call.reg / call.leave do (no copy), so nothing else changes: leave64, move, frame restores, callees still write
# the same register and the name sees them.
#
#   python tools/tmb_decomp_regvars.py --list [files]                 file|0xADDR|mangled|reg|reads=K (K >= 3)
#   python tools/tmb_decomp_regvars.py --spec names.txt ... [files]   names `0xADDR|reg|name` a line
import glob
import os
import re
import sys

ROUTINE = re.compile(r'TMB_ROUTINE\((0x[0-9a-f]+), "([^"]+)"')
SKIP = {'sp', 'ra', 'gp', 'zero', 'k0', 'k1'}
STD = {'at', 'v0', 'v1', 'a0', 'a1', 'a2', 'a3', 't0', 't1', 't2', 't3', 't4', 't5', 't6', 't7', 's0', 's1', 's2', 's3',
       's4', 's5', 's6', 's7', 't8', 't9', 'fp', 's8'}
USING = 'using tmb::decomp::RegVar;'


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


def top(lines, a, b):
    """The line after which the routine's own declarations end (enums, constants, plain declarations)."""
    o = a + 1
    while o < b and lines[o].strip() != '{':
        o += 1
    at, k = o, o + 1
    while k < b:
        t = lines[k].split('//')[0].strip()
        if not t or re.match(r'^(?:uint32_t|uint64_t|int32_t|bool|float) \w+;$|^const uint32_t \w+ = call\.arg\(\d\);$|'
                             r'^(?:const )?uint32_t \w+ = call\.from;$', t):
            at = k if t else at
            k += 1
            continue
        if re.match(r'^(?:enum\b|static\s+constexpr|constexpr|using\b)', t):
            depth = 0
            while k < b:
                cl = lines[k].split('//')[0]
                depth += cl.count('{') - cl.count('}')
                if depth <= 0 and cl.rstrip().endswith(';'):
                    break
                k += 1
            at = k
            k += 1
            continue
        break
    return at


def leave_stmt(code, tok):
    """`call.leave(tok, EXPR);` as the whole statement of a line: (indent, EXPR, rest-after-;) or None."""
    m = re.match(r'^(\s*)call\.leave\(\s*%s\s*,\s*' % re.escape(tok), code)
    if not m:
        return None
    k, depth = m.end(), 1
    while k < len(code) and depth:
        depth += code[k] == '('
        depth -= code[k] == ')'
        k += 1
    if depth or not code[k:].lstrip().startswith(';'):
        return None
    return m[1], code[m.end():k - 1].strip(), code[k:].lstrip()[1:]


def leave64_stmt(code, tok):
    """`call.leave64(tok, EXPR);` as the whole statement of a line: (indent, EXPR, rest-after-;) or None."""
    m = re.match(r'^(\s*)call\.leave64\(\s*%s\s*,\s*' % re.escape(tok), code)
    if not m:
        return None
    k, depth = m.end(), 1
    while k < len(code) and depth:
        depth += code[k] == '('
        depth -= code[k] == ')'
        k += 1
    if depth or not code[k:].lstrip().startswith(';'):
        return None
    return m[1], code[m.end():k - 1].strip(), code[k:].lstrip()[1:]


def full_widths(lines, stats):
    """Each RegVar's 64-bit reads and writes by name too: call.reg64(tok) -> name.full(), a
    `call.leave64(tok, x);` statement -> `name.setFull(x);`. Idempotent."""
    changed = False
    for addr, name, a, b in routines(lines):
        for k in range(a, b):
            d = re.match(r'^\s*const RegVar (\w+)\{call, (\w+)\};', lines[k])
            if not d:
                continue
            nm, tok = d[1], d[2]
            rp = re.compile(r'\bcall\.reg64\(%s\)' % re.escape(tok))
            for j in range(k + 1, b):
                c, sep, com = lines[j].partition('//')
                ls = leave64_stmt(c, tok)
                if ls:
                    c2 = '%s%s.setFull(%s);%s' % (ls[0], nm, rp.sub(nm + '.full()', ls[1]), rp.sub(nm + '.full()', ls[2]))
                else:
                    c2 = rp.sub(nm + '.full()', c)
                if c2 != c:
                    lines[j] = c2 + sep + com
                    stats['full'] += 1
                    changed = True
    return changed


def process(path, spec, listing, stats):
    lines = open(path, encoding='utf-8', newline='').read().split('\n')
    changed = False
    for addr, name, a, b in reversed(list(routines(lines))):
        code = [l.split('//')[0] for l in lines[a:b]]
        reads = {}
        for c in code:
            for m in re.finditer(r'\bcall\.reg\((\w+)\)', c):
                reads[m[1]] = reads.get(m[1], 0) + 1
        if listing:
            for r in sorted(reads):
                if reads[r] >= 3 and r not in SKIP:
                    print('%s|%s|%s|%s|reads=%d' % (os.path.basename(path), addr, name, r, reads[r]))
            continue
        at0 = top(lines, a, b)
        head = '\n'.join(l.split('//')[0] for l in lines[a:at0 + 1])
        rest = '\n'.join(l.split('//')[0] for l in lines[at0 + 1:b])
        # the token is a register number the RegVars can see: declared at the routine's top (its enum), or a
        # standard name not declared later inside the routine (then from a namespace-level enum)
        known = lambda r: re.search(r'\b%s\s*=\s*\d' % re.escape(r), head) or (
            r in STD and not re.search(r'\b%s\s*=\s*\d' % re.escape(r), rest))
        want = [(r, spec[(addr, r)]) for r in sorted(reads) if (addr, r) in spec and r not in SKIP and known(r)]
        if not want:
            continue
        used = set(re.findall(r'[A-Za-z_]\w*', '\n'.join(code)))
        decls = []
        at = top(lines, a, b)
        ind = '    '
        for r, nm in want:
            if nm in used:
                stats['clash'] += 1
                continue
            used.add(nm)
            rp = re.compile(r'\bcall\.reg\(%s\)' % re.escape(r))
            for k in range(at + 1, b):
                c, sep, com = lines[k].partition('//')
                ls = leave_stmt(c, r)
                if ls:
                    c = '%s%s = %s;%s' % (ls[0], nm, rp.sub(nm, ls[1]), rp.sub(nm, ls[2]))
                else:
                    c = rp.sub(nm, c)
                lines[k] = c + sep + com
            decls.append('%sconst RegVar %s{call, %s}; // %s' % (ind, nm, r, r))
            stats['named'] += 1
        if decls:
            lines[at] = lines[at] + '\n' + '\n'.join(decls)
            changed = True
    if not listing and full_widths(lines, stats):
        changed = True
    if changed:
        text = '\n'.join(lines)
        if USING not in text:
            m = re.search(r'^using tmb::decomp::\w+;\r?$', text, re.M)
            if m:
                eol = '\r' if m[0].endswith('\r') else ''
                text = text[:m.end()] + '\n' + USING + eol + text[m.end():]
            else:
                inc = list(re.finditer(r'^#include .*$', text, re.M))[-1]
                eol = '\r' if inc[0].endswith('\r') else ''
                text = text[:inc.end()] + '\n' + USING + eol + text[inc.end():]
        with open(path, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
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
            if len(p) == 3 and re.fullmatch(r'[a-z][A-Za-z0-9]{2,}', p[2]):
                spec[(p[0].lower(), p[1])] = p[2]
        del args[k:k + 2]
    files = args or sorted(glob.glob('decomp/src/*.cpp'))
    stats = {'named': 0, 'clash': 0, 'full': 0}
    n = sum(process(f, spec, listing, stats) for f in files)
    if not listing:
        print('files', n, stats)
