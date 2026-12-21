# A callee-saved register with several roles, named role by role: each write of it (`call.leave(s0, x);`,
# leave64, move) starts a role, and the value it has on entry is role 0. Every role named in a spec gets a RegVar
# (guest.h) declared at the routine's top: several names for the one register. A read takes the name of the role whose
# write comes last before it in the text; the write itself becomes `name = x;` (`name.setFull(x);`). All the names are
# the register itself, so whatever the control flow, nothing changes but the names shown; a role left unnamed keeps
# call.reg.
#
#   python tools/tmb_decomp_regroles.py --list out.txt [files]   the registers with reads, and their writes numbered
#   python tools/tmb_decomp_regroles.py --spec names.txt ... [files]   names `0xADDR|s0|k|name` a line (k: the role)
import glob
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from tmb_decomp_regvars import routines, top, leave_stmt, leave64_stmt  # noqa: E402

SAVED = ['s0', 's1', 's2', 's3', 's4', 's5', 's6', 's7', 'fp']
# --volatile: the registers a call clobbers. A line that calls out (callGuest, callSite, jumpGuest, or hands `call` to
# a helper) ends the role like a write does (it is listed as a write, `(call)`), and role 0 (the value on entry: an
# argument) may be named.
VOLATILE = ['v0', 'v1', 'a0', 'a1', 'a2', 'a3', 't0', 't1', 't2', 't3', 't4', 't5', 't6', 't7', 't8', 't9', 'at']
CALLS = re.compile(r'\bcall\.(?:callGuest|callSite|jumpGuest|jumpSite)\(|\bcallSite\(|[(,]\s*call\s*[,)]')
TOKENS = SAVED
USING = 'using tmb::decomp::RegVar;'


def write_kind(code, tok):
    """The write of tok this line is, as a whole statement: ('leave'|'leave64', indent, expr, rest), or a
    `call.move(tok, x);` ('move', ...), else None."""
    ls = leave_stmt(code, tok)
    if ls:
        return ('leave',) + ls
    ls = leave64_stmt(code, tok)
    if ls:
        return ('leave64',) + ls
    m = re.match(r'^(\s*)call\.move\(\s*%s\s*,\s*(\w+)\s*\);(.*)$' % re.escape(tok), code)
    if m:
        return ('move', m[1], 'call.reg64(%s)' % m[2], m[3])
    return None


def any_write(code, tok):
    if TOKENS is VOLATILE and CALLS.search(code):
        return True
    return re.search(r'\bcall\.(?:leave|leave64|move|leaveQuad|leaveCopy)\(\s*%s\s*,' % re.escape(tok), code)


def scan(lines, a, b, tok):
    at = top(lines, a, b)
    writes = []
    reads = 0
    for k in range(at + 1, b):
        c = lines[k].split('//')[0]
        if any_write(c, tok):
            writes.append(k)
        reads += len(re.findall(r'\bcall\.reg(?:64)?\(%s\)' % re.escape(tok), c))
    return at, writes, reads


def process(path, spec, listing, out, stats):
    lines = open(path, encoding='utf-8', newline='').read().split('\n')
    changed = False
    for addr, name, a, b in reversed(list(routines(lines))):
        code = '\n'.join(l.split('//')[0] for l in lines[a:b])
        for tok in TOKENS:
            if re.search(r'const RegVar \w+\{call, %s\}' % tok, code):
                continue
            if not re.search(r'\bcall\.reg(?:64)?\(%s\)' % tok, code):
                continue
            at, writes, reads = scan(lines, a, b, tok)
            if reads < (1 if TOKENS is VOLATILE else 2):
                continue
            # the token must name the register where the RegVars are declared: a routine enum at its top, or the
            # namespace one (then not redeclared further down)
            decl_re = re.compile(r'\b%s\s*=\s*\d' % tok)
            head = '\n'.join(l.split('//')[0] for l in lines[a:at + 1])
            rest = '\n'.join(l.split('//')[0] for l in lines[at + 1:b])
            if not decl_re.search(head) and decl_re.search(rest):
                continue
            if listing:
                out.write('== %s|%s|%s|%s|writes=%d|reads=%d\n' % (os.path.basename(path), addr, name, tok, len(writes),
                                                                  reads))
                # the roles that have reads (by the text rule), with the lines reading them
                rd = {}
                role = 0
                rr = re.compile(r'\bcall\.reg(?:64)?\(%s\)' % tok)
                for k in range(at + 1, b):
                    c = lines[k].split('//')[0]
                    if rr.search(c):
                        rd.setdefault(role, []).append(k + 1)
                    if k in writes:
                        role += 1
                for r in sorted(rd):
                    w = writes[r - 1] if r else None
                    out.write('   k=%d %s -> reads at %s\n' % (
                        r, 'entry' if w is None else 'line %d: %s' % (w + 1, lines[w].strip()[:140]),
                        ','.join(map(str, rd[r]))))
                continue
            names = {k: spec[(addr, tok, k)] for k in range(len(writes) + 1) if (addr, tok, k) in spec and
                     (k or TOKENS is VOLATILE)}
            if not names:
                continue
            used = set(re.findall(r'[A-Za-z_]\w*', code))
            bad = {n for n in set(names.values()) if n in used}
            if bad:
                stats['clash'] += len(bad)
                names = {k: n for k, n in names.items() if n not in bad}
            if not names:
                continue
            rp32 = re.compile(r'\bcall\.reg\(%s\)' % tok)
            rp64 = re.compile(r'\bcall\.reg64\(%s\)' % tok)
            role = 0
            for k in range(at + 1, b):
                c, sep, com = lines[k].partition('//')
                is_write = any_write(c, tok)
                cur = names.get(role)
                if cur:
                    c2 = rp64.sub(cur + '.full()', rp32.sub(cur, c))
                else:
                    c2 = c
                if is_write:
                    role += 1
                    nxt = names.get(role)
                    wk = write_kind(c2, tok)
                    if nxt and wk:
                        kind, ind, expr, rest = wk
                        if kind == 'leave':
                            c2 = '%s%s = %s;%s' % (ind, nxt, expr, rest)
                        else:
                            c2 = '%s%s.setFull(%s);%s' % (ind, nxt, expr, rest)
                if c2 != c:
                    lines[k] = c2 + sep + com
            decl = ['    const RegVar %s{call, %s}; // %s, role %s' % (n, tok, tok, ','.join(
                str(k) for k in sorted(names) if names[k] == n)) for n in dict.fromkeys(names[k] for k in sorted(names))]
            lines[at] = lines[at] + '\n' + '\n'.join(decl)
            stats['roles'] += len(names)
            stats['regs'] += 1
            changed = True
    if changed:
        text = '\n'.join(lines)
        if USING not in text:
            m = re.search(r'^using tmb::decomp::\w+;\r?$', text, re.M)
            eol = '\r' if m and m[0].endswith('\r') else ''
            if m:
                text = text[:m.end()] + '\n' + USING + eol + text[m.end():]
        with open(path, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
    return changed


if __name__ == '__main__':
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    args = sys.argv[1:]
    out = None
    if '--volatile' in args:
        args.remove('--volatile')
        TOKENS = VOLATILE
    if '--list' in args:
        k = args.index('--list')
        out = open(args[k + 1], 'w', encoding='utf-8')
        del args[k:k + 2]
    spec = {}
    while '--spec' in args:
        k = args.index('--spec')
        for ln in open(args[k + 1], encoding='utf-8'):
            p = ln.strip().split('|')
            if len(p) == 4 and p[2].isdigit() and re.fullmatch(r'[a-z][A-Za-z0-9]{2,}', p[3]):
                spec[(p[0].lower(), p[1], int(p[2]))] = p[3]
        del args[k:k + 2]
    files = args or sorted(glob.glob('decomp/src/*.cpp'))
    stats = {'regs': 0, 'roles': 0, 'clash': 0}
    n = sum(process(f, spec, out is not None, out, stats) for f in files)
    if out is None:
        print('files', n, stats)
