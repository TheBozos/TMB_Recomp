# Saved registers by name: a callee-saved register (s0..s7, fp) the routine writes once holds one thing for the rest
# of it (the callees keep it), so it gets a named local that mirrors it: declared at the routine's top from the
# register (`uint32_t vehicle = call.reg(s0);`: what it holds on a resume, re-entering at the top), set again right
# after the write (`vehicle = call.reg(s0);`). Then every 32-bit read of the register (`call.reg(s0)`) reads the name;
# the register itself is still written as before, so the check sees the same state.
#
# Only when the mirror always equals the register's low word: one write (call.leave, call.leave64, call.move) not in
# a braceless body, the frame's restore of it (call.close / close64) only where the routine returns, no helper given
# `call`, lambdas only capturing by reference. The name: the routine's own class's `self`, the record a `// type:`
# fact gives the register, or the field / local the write stores; skipped when none is free.
#
#   python tools/tmb_decomp_saved.py [--list] [--spec names.txt ...] [file.cpp ...]
# --list prints the registers left unnamed (file|routine|mangled|reg|writes|reads), writing nothing; --spec gives
# names for them, `0xADDR|s0|name` a line, tried before the guessed ones.
import glob
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from tmb_decomp_locals import REGNO, camel  # noqa: E402
from tmb_decomp_propagate import signature  # noqa: E402

SAVED = [16, 17, 18, 19, 20, 21, 22, 23, 30]
WRITE = re.compile(r'\bcall\.(?:leave|leave64|move|leaveQuad|leaveCopy)\((\w+),\s*(.*)\);')
CLOSE = re.compile(r'\bcall\.close(?:64)?\(\s*[^,{}]+,\s*\{(.*)\}\s*\)')
LAMBDA = re.compile(r'\bauto\s*&?\s*(\w+)\s*=\s*\[([^\]]*)\]')


def reg_tokens(r):
    names = [n for n, i in REGNO.items() if i == r]
    return '|'.join(sorted(map(re.escape, names), key=len, reverse=True))


def safe_helpers():
    """The helpers taking `call` that never touch a callee-saved register: no write of one, no frame opened or closed,
    no jump out, no result set, no raw context. They may call guest code (callGuest, callSite, checkpoint: a callee
    keeps s0..s7 and fp, as the routines' own calls already assume) and pass `call` on to helpers that qualify too
    (a fixpoint). Every definition of the name must qualify."""
    bodies = {}
    files = glob.glob('decomp/src/*.cpp') + glob.glob('decomp/include/tmb/decomp/*.h')
    for f in files:
        t = open(f, encoding='utf-8').read()
        for m in re.finditer(r'\b(\w+)\s*\(\s*(?:const\s+)?(?:tmb::decomp::)?Call\s*&\s*call\b[^)]*\)\s*\{', t):
            name = m[1]
            k, d = m.end(), 1
            while k < len(t) and d:
                d += t[k] == '{'
                d -= t[k] == '}'
                k += 1
            bodies.setdefault(name, []).append(t[m.end():k])
    bad = set()
    passes = {}
    for name, bs in bodies.items():
        for body in bs:
            if re.search(r'\bcall\.(?:jump\w*|ret\w*)\b|ctx->r\b', body):
                bad.add(name)
            # a frame opened or closed: fine when it saves / restores no callee-saved register
            for fm in re.finditer(r'\bcall\.(?:open|close)(?:64)?\(', body):
                fl = re.match(r'[^,{}()]+,\s*\{((?:\s*\{\s*\w+\s*,\s*[^{}]+\}\s*,?)*)\s*\}\s*\)', body[fm.end():])
                regs = re.findall(r'\{\s*(\w+)\s*,', fl[1]) if fl else None
                if regs is None or any(REGNO.get(x, -1) in SAVED or REGNO.get(x) is None for x in regs):
                    bad.add(name)
            for w in re.finditer(r'\bcall\.(?:leave|leave64|move|leaveQuad|leaveCopy)\(\s*(\w+)\s*,', body):
                r = int(w[1]) if w[1].isdigit() else REGNO.get(w[1])
                if r is None or r in SAVED or r == 29:
                    bad.add(name)
            plain = re.sub(r'\b(?:(?:tmb::decomp::)?lifted::)?(?:ldl|ldr|sdl|sdr|lwl|lwr|swl|swr|ld128|st128)\(call,', '(', body)
            for c in re.finditer(r'(?:(\w+)\s*)?\(\s*call\s*[,)]', plain):
                passes.setdefault(name, set()).add(c[1])  # None: `call` passed some other way
            if re.search(r',\s*call\s*[,)]', plain):
                bad.add(name)
    changed = True
    while changed:
        changed = False
        for name, callees in passes.items():
            if name in bad:
                continue
            if any(c is None or c not in bodies or c in bad for c in callees):
                bad.add(name)
                changed = True
    return set(bodies) - bad


def process(path, stats):
    text = open(path, encoding='utf-8', newline='').read()
    lines = text.split('\n')
    i = 0
    changed = False
    while i < len(lines):
        m = re.match(r'TMB_ROUTINE\(0x[0-9a-f]+, "([^"]+)"', lines[i])
        if not m:
            i += 1
            continue
        addr = re.match(r'TMB_ROUTINE\((0x[0-9a-f]+)', lines[i])[1]
        a, b = i, i + 1
        while b < len(lines) and not lines[b].startswith('}'):
            b += 1
        o = a + 1
        while o < b and lines[o].strip() != '{':
            o += 1
        i = b
        if o >= b:
            continue
        body = '\n'.join(lines[o:b])
        code = [l.split('//')[0] for l in lines]
        plain = re.sub(r'\b(?:(?:tmb::decomp::)?lifted::)?(?:ldl|ldr|sdl|sdr|lwl|lwr|swl|swr|ld128|st128)\(call,', '(', body)
        plain = re.sub(r'(?<![\w.>:])(%s)\s*\(\s*call\s*([,)])' % SAFE_RE, r'\1(\2', plain) if SAFE_RE else plain
        if re.search(r'[(,]\s*call\s*[,)]', plain) or re.search(r'\[(?:=|&\s*\w|\w)[^\]]*\]\s*[({]', body) \
                or 'ctx->r' in body:
            stats['bail'] += 1
            continue
        lambdas = {n for n, cap in LAMBDA.findall(body)}
        cls = m[1].split('__', 1)[1] if '__' in m[1] else ''
        cm = re.match(r'(\d+)', cls)
        own = cls[len(cm[1]):len(cm[1]) + int(cm[1])] if cm else None
        used = set(re.findall(r'(?<![\w.>:])[A-Za-z_]\w*\b', body))
        hk = a - 1
        while hk >= 0 and lines[hk].startswith('//'):
            hk -= 1
        header = ' '.join(l[2:].strip() for l in lines[hk + 1:a])
        decls = []
        for r in SAVED:
            toks = reg_tokens(r)
            wpat = re.compile(r'\bcall\.(?:leave|leave64|move|leaveQuad|leaveCopy)\((?:%s),' % toks)
            if re.search(r'^\s*uint32_t \w+ = call\.reg\((?:%s)\); // what' % toks, body, re.M):
                continue  # mirrored already
            restore = re.compile(r'\bcall\.leave(?:64)?\((?:%s),\s*as<\w+>\(call\.sp\(\)\)->saved\w*\);' % toks)
            rs = [k for k in range(o + 1, b) if restore.search(code[k])]
            ws = [k for k in range(o + 1, b) if wpat.search(code[k]) and k not in rs]
            if not ws:
                continue
            w = ws[0]
            braceless = False
            for w_ in ws:
                p = w_ - 1
                while p > o and not code[p].strip():
                    p -= 1
                if not code[p].rstrip().endswith((';', '{', '}', ':')):
                    braceless = True
            if braceless:
                stats['x_brace'] += 1
                continue
            # the restores: only where the routine returns (nothing reads the register after one)
            ok = True
            closers = set()
            reads0 = re.compile(r'\bcall\.reg\((?:%s)\)' % toks)
            spans = []  # the lambdas' bodies: (definition line, last line, name)
            for q in range(o + 1, b):
                lm = LAMBDA.search(code[q])
                if lm:
                    depth, e2 = 0, q
                    seen = False
                    while e2 < b:
                        depth += code[e2].count('{') - code[e2].count('}')
                        seen = seen or '{' in code[e2]
                        if seen and depth <= 0:
                            break
                        e2 += 1
                    spans.append((q, e2, lm[1]))
            for k in rs:
                j = k + 1
                while j < b:
                    t = code[j].strip()
                    if re.match(r'^return\b|^call\.jump\w*\(|^call\.close', t):
                        break
                    if re.match(r'^\w+:$|^case\b|^default:', t) or reads0.search(t) or wpat.search(t) or \
                            any(re.search(r'\b%s\s*\(' % re.escape(n), t) for n in lambdas):
                        ok = False
                        break
                    j += 1
            for k in range(o + 1, b):
                if not re.search(r'\bcall\.close(?:64)?\(', code[k]):
                    continue
                inside = [sp_ for sp_ in spans if sp_[0] <= k <= sp_[1]]
                if inside:  # a restore in a lambda: every call of it must return
                    q, e2, n = inside[-1]
                    if not any(reads0_ := re.search(r'\bcall\.reg\((?:%s)\)' % toks, code[j]) for j in range(k + 1, e2 + 1)):
                        closers.add(n)
                        continue
                    ok = False
                    break
                e, stmt = k, code[k]
                while stmt.count('(') > stmt.count(')') and e + 1 < b:
                    e += 1
                    stmt += ' ' + code[e].strip()
                c = CLOSE.search(stmt)
                if not c:
                    ok = False  # a restore we cannot read
                    break
                if not re.search(r'\{\s*(?:%s)\s*,' % toks, c[1]):
                    continue
                if re.search(r'\breturn\s+call\.close', stmt):
                    continue
                rest = stmt[c.end():].strip().lstrip(';').strip()
                if rest.startswith('}'):  # a one-line lambda: `[&] { ...close...; };`
                    lm = LAMBDA.search(stmt)
                    if lm:
                        closers.add(lm[1])
                        continue
                nxt = e + 1
                while nxt < b and not code[nxt].strip():
                    nxt += 1
                if nxt < b and re.match(r'^\s*\};', code[nxt]):  # the end of a lambda
                    q = k
                    while q > o and not LAMBDA.search(code[q]):
                        q -= 1
                    lm = LAMBDA.search(code[q])
                    if lm:
                        closers.add(lm[1])
                        continue
                    ok = False
                    break
                # straight on to the return, the routine's end or a tail call: no label, no read of it, no lambda
                j = e + 1
                while j < b:
                    t = code[j].strip()
                    if re.match(r'^return\b|^call\.jump\w*\(', t):
                        break
                    if re.match(r'^\w+:$|^case\b|^default:', t) or reads0.search(t) or \
                            any(re.search(r'\b%s\s*\(' % re.escape(n), t) for n in lambdas):
                        ok = False
                        break
                    j += 1
                if not ok:
                    break
            for k in range(o + 1, b):
                for n in closers:
                    if re.search(r'\b%s\s*\(' % re.escape(n), code[k]) and not LAMBDA.search(code[k]):
                        if not re.search(r'\breturn\b', code[k]):
                            nxt = k + 1
                            while nxt < b and not code[nxt].strip():
                                nxt += 1
                            if nxt < b and re.match(r'^\s*call\.jump\w*\(', code[nxt]):  # a tail call
                                nxt += 1
                                while nxt < b and not code[nxt].strip():
                                    nxt += 1
                            if nxt < b and not re.match(r'^\s*return\b', code[nxt]):
                                ok = False
            if not ok:
                stats['x_close'] += 1
                continue
            reads = re.compile(r'\bcall\.reg\((?:%s)\)' % toks)
            if not any(reads.search(code[k]) for k in range(o + 1, b) if k not in ws):
                continue
            # the name
            facts = set(re.findall(r'//\s*type:\s*(?:%s)\s+(\w+)\s*$' % toks, body, re.M))
            wexpr = WRITE.search(code[w])[2].strip()
            cands = []
            many = len(ws) > 1  # written more than once: named only by its type
            if own and facts == {own}:
                cands.append('self')
            if len(facts) == 1:
                cands.append(camel(next(iter(facts)).lstrip('_')))
            # what the routine's comment says the register holds: `s1 the sound`, `s0 this`, `s2 "next point"`
            names = [n for n, v in REGNO.items() if v == r and re.fullmatch(r'[a-z]\w', n)]
            roles = set()
            for n in names:
                for rm in re.finditer(r'(?<![\w+*/-])%s(?: and [a-z]\w)? (this|the ((?:[a-z][a-z]+ ){0,2}[a-z][a-z]+)|"([a-z][a-z ]+)")(?=[,.;:)(]|$)' % n, header):
                    if rm[1] == 'this':
                        roles.add('self' if own else None)
                    else:
                        words = (rm[2] or rm[3]).split()
                        if len(words) <= 3 and not set(words) & {'and', 'or', 'of', 'to', 'in', 'at', 'from', 'for', 'with', 'by', 'on', 'is'}:
                            roles.add(words[0] + ''.join(x[:1].upper() + x[1:] for x in words[1:]))
            roles.discard(None)
            if len(roles) == 1:
                cands.append(next(iter(roles)))
            fm = None if many else re.search(r'->(\w+)\)*$', wexpr) or re.search(r'::(\w+)>\([^()]*\)\)*$', wexpr)
            if fm:
                cands.append(camel(fm[1]))
            if not many and re.fullmatch(r'[A-Za-z_]\w*', wexpr) and not re.fullmatch(r'(?:[a-z]\d|fp|s8)Value\d*', wexpr) \
                    and wexpr not in REGNO:
                base_ = re.sub(r'\d+$', '', wexpr)
                cands += [base_, wexpr + 'Saved'] if base_ != wexpr else [wexpr + 'Saved']
            # a copy of an argument: its class from the mangled name
            src = wexpr
            dm = re.search(r'\bconst uint64_t %s = call\.reg64\((\w+)\);' % re.escape(wexpr), body) \
                if re.fullmatch(r'\w+', wexpr) else None
            if dm:
                src = dm[1]
            if src in REGNO and not many:
                try:
                    sig = signature(m[1])
                except Exception:
                    sig = {}
                srcname = next((n for n in sig if REGNO.get(n) == REGNO[src]), None)
                if srcname:
                    k_ = sig[srcname].lstrip('?')
                    if REGNO[src] == 4 and own and k_ == own:
                        cands.append('self')
                    cands.append(camel(k_.lstrip('_')))
            # a counter or cursor: every write a constant or the register itself plus/minus a constant
            if many:
                steps = set()
                okc = True
                for w_ in ws:
                    we = WRITE.search(code[w_])[2].strip()
                    if re.fullmatch(r'(?:0x[0-9a-fA-F]+|\d+)u?(?:ll)?', we):
                        continue
                    sm = re.fullmatch(r'call\.reg(?:64)?\((?:%s)\) ([+-]) (0x[0-9a-fA-F]+|\d+)u?(?:ll)?' % toks, we)
                    if not sm:
                        okc = False
                        break
                    steps.add((sm[1], int(sm[2], 0)))
                if okc and len(steps) == 1:
                    sign, step = next(iter(steps))
                    cands.append(('index' if step == 1 else 'cursor') if sign == '+' else 'remaining')
            # the record it is read as: `as<Vehicle>(call.reg(s1))` everywhere -> vehicle
            kinds = set()
            for k in range(o + 1, b):
                if k not in ws:
                    kinds |= set(re.findall(r'\bas<(\w+)>\(call\.reg\((?:%s)\)\)' % toks, code[k]))
            if len(kinds) == 1:
                kind = next(iter(kinds))
                if own and kind == own:
                    cands.append('self')
                cands.append(camel(kind.lstrip('_')))
            regname = 'fp' if r == 30 else 's%d' % (r - 16)
            if (addr, regname) in SPEC:
                cands.insert(0, SPEC[(addr, regname)])
            name = next((c for c in cands if c and c not in used and c not in REGNO), None)
            if not name:
                stats['x_name'] += 1
                if LIST:
                    nr = sum(len(reads.findall(code[k])) for k in range(o + 1, b) if k not in ws)
                    print('%s|%s|%s|%s|writes=%d|reads=%d' % (os.path.basename(path), addr, m[1], regname, len(ws), nr))
                continue
            used.add(name)
            tok = WRITE.search(code[w])[1]
            ind = re.match(r'^(\s*)', lines[w])[1]
            for k in range(o + 1, b):
                lines[k] = reads.sub(name, lines[k]) if k not in ws else lines[k]
            for w_ in ws:
                t_ = WRITE.search(code[w_])[1]
                i_ = re.match(r'^(\s*)', lines[w_])[1]
                lines[w_] = reads.sub(name, lines[w_]) + '\n' + '%s%s = call.reg(%s);' % (i_, name, t_)
            if many:
                stats['many'] += 1
            decls.append('    uint32_t %s = call.reg(%s); // %s' % (name, tok, 'what ' + tok + ' holds (a resume re-enters here)'))
            stats['saved'] += 1
        if decls:
            at = o  # after the routine's own enums and constants (the register names)
            k = o + 1
            while k < b:
                t = lines[k].split('//')[0].strip()
                if not t or re.match(r'^(?:uint32_t|uint64_t) \w+;$|^const uint32_t \w+ = call\.arg\(\d\);$|^(?:const )?uint32_t \w+ = call\.from;$', t):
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
            lines[at] = lines[at] + '\n' + '\n'.join(decls)
            changed = True
    if changed and not LIST:
        open(path, 'w', encoding='utf-8', newline='').write('\n'.join(lines))
    return changed


SAFE_RE = ''
SPEC = {}
LIST = False

if __name__ == '__main__':
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    SAFE_RE = '|'.join(sorted(map(re.escape, safe_helpers()), key=len, reverse=True))
    args = sys.argv[1:]
    if '--list' in args:
        args.remove('--list')
        LIST = True
    while '--spec' in args:
        k = args.index('--spec')
        for ln in open(args[k + 1], encoding='utf-8'):
            parts = ln.strip().split('|')
            if len(parts) == 3 and re.fullmatch(r'[a-z]\w{2,}', parts[2]):
                SPEC[(parts[0].lower(), parts[1])] = parts[2]
        del args[k:k + 2]
    files = args or sorted(glob.glob('decomp/src/*.cpp'))
    stats = {'many': 0, 'saved': 0, 'bail': 0, 'x_brace': 0, 'x_close': 0, 'x_name': 0}
    print('files', sum(process(f, stats) for f in files), stats)
