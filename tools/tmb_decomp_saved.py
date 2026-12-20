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
#   python tools/tmb_decomp_saved.py [file.cpp ...]
import glob
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from tmb_decomp_locals import REGNO, camel  # noqa: E402
from tmb_decomp_propagate import signature  # noqa: E402

SAVED = [16, 17, 18, 19, 20, 21, 22, 23, 30]
WRITE = re.compile(r'\bcall\.(?:leave|leave64|move|leaveQuad|leaveCopy)\((\w+),\s*(.*)\);')
CLOSE = re.compile(r'\bcall\.close(?:64)?\(\s*0x[0-9a-f]+\s*,\s*\{(.*)\}\s*\)')
LAMBDA = re.compile(r'\bauto\s*&?\s*(\w+)\s*=\s*\[([^\]]*)\]')


def reg_tokens(r):
    names = [n for n, i in REGNO.items() if i == r]
    return '|'.join(sorted(map(re.escape, names), key=len, reverse=True))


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
        if re.search(r'[(,]\s*call\s*[,)]', plain) or re.search(r'\[(?:=|&\s*\w|\w)[^\]]*\]\s*[({]', body) \
                or 'ctx->r' in body:
            stats['bail'] += 1
            continue
        lambdas = {n for n, cap in LAMBDA.findall(body)}
        cls = m[1].split('__', 1)[1] if '__' in m[1] else ''
        cm = re.match(r'(\d+)', cls)
        own = cls[len(cm[1]):len(cm[1]) + int(cm[1])] if cm else None
        used = set(re.findall(r'(?<![\w.>:])[A-Za-z_]\w*\b', body))
        decls = []
        for r in SAVED:
            toks = reg_tokens(r)
            wpat = re.compile(r'\bcall\.(?:leave|leave64|move|leaveQuad|leaveCopy)\((?:%s),' % toks)
            ws = [k for k in range(o + 1, b) if wpat.search(code[k])]
            if len(ws) != 1:
                continue
            w = ws[0]
            p = w - 1
            while p > o and not code[p].strip():
                p -= 1
            if not code[p].rstrip().endswith((';', '{', '}', ':')):
                stats['x_brace'] += 1
                continue
            # the restores: only where the routine returns
            ok = True
            closers = set()
            for k in range(o + 1, b):
                c = CLOSE.search(code[k])
                if c and re.search(r'\{\s*(?:%s)\s*,' % toks, c[1]):
                    nxt = k + 1
                    while nxt < b and not code[nxt].strip():
                        nxt += 1
                    rest = code[k][c.end():].strip().lstrip(';').strip()
                    if rest.startswith('}'):  # a one-line lambda: `[&] { ...close...; };`
                        lm = LAMBDA.search(code[k])
                        if lm:
                            closers.add(lm[1])
                            continue
                    if re.match(r'^\s*call\.jump\w*\(', code[nxt]):  # a tail call
                        nxt += 1
                        while nxt < b and not code[nxt].strip():
                            nxt += 1
                    if re.match(r'^\s*(?:return\b|\};?\s*$|\}\s*$)', code[nxt]):
                        # the end of a lambda (its name from the definition above) or a return
                        if re.match(r'^\s*\};', code[nxt]):
                            q = k
                            while q > o and not LAMBDA.search(code[q]):
                                q -= 1
                            lm = LAMBDA.search(code[q])
                            if lm:
                                closers.add(lm[1])
                        continue
                    ok = False
            for k in range(o + 1, b):
                for n in closers:
                    if re.search(r'\b%s\s*\(' % re.escape(n), code[k]) and not LAMBDA.search(code[k]):
                        if not re.search(r'\breturn\b', code[k]):
                            nxt = k + 1
                            while nxt < b and not code[nxt].strip():
                                nxt += 1
                            if not re.match(r'^\s*return\b', code[nxt]):
                                ok = False
            if not ok:
                stats['x_close'] += 1
                continue
            reads = re.compile(r'\bcall\.reg\((?:%s)\)' % toks)
            if not any(reads.search(code[k]) for k in range(o + 1, b) if k != w):
                continue
            # the name
            facts = set(re.findall(r'//\s*type:\s*(?:%s)\s+(\w+)\s*$' % toks, body, re.M))
            wexpr = WRITE.search(code[w])[2].strip()
            cands = []
            if own and facts == {own}:
                cands.append('self')
            if len(facts) == 1:
                cands.append(camel(next(iter(facts)).lstrip('_')))
            fm = re.search(r'->(\w+)\)*$', wexpr) or re.search(r'::(\w+)>\([^()]*\)\)*$', wexpr)
            if fm:
                cands.append(camel(fm[1]))
            if re.fullmatch(r'[A-Za-z_]\w*', wexpr) and not re.fullmatch(r'(?:[a-z]\d|fp|s8)Value\d*', wexpr) \
                    and wexpr not in REGNO:
                cands.append(wexpr + 'Saved')
            # a copy of an argument: its class from the mangled name
            src = wexpr
            dm = re.search(r'\bconst uint64_t %s = call\.reg64\((\w+)\);' % re.escape(wexpr), body) \
                if re.fullmatch(r'\w+', wexpr) else None
            if dm:
                src = dm[1]
            if src in REGNO:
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
            name = next((c for c in cands if c and c not in used and c not in REGNO), None)
            if not name:
                stats['x_name'] += 1
                continue
            used.add(name)
            tok = WRITE.search(code[w])[1]
            ind = re.match(r'^(\s*)', lines[w])[1]
            for k in range(o + 1, b):
                if k != w:
                    lines[k] = reads.sub(name, lines[k])
            lines[w] = lines[w] + '\n' + '%s%s = call.reg(%s);' % (ind, name, tok)
            decls.append('    uint32_t %s = call.reg(%s); // %s' % (name, tok, 'what ' + tok + ' holds (a resume re-enters here)'))
            stats['saved'] += 1
        if decls:
            at = o  # after the routine's own enums and constants (the register names)
            k = o + 1
            while k < b:
                t = lines[k].split('//')[0].strip()
                if not t:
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
    if changed:
        open(path, 'w', encoding='utf-8', newline='').write('\n'.join(lines))
    return changed


if __name__ == '__main__':
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    files = sys.argv[1:] or sorted(glob.glob('decomp/src/*.cpp'))
    stats = {'saved': 0, 'bail': 0, 'x_brace': 0, 'x_close': 0, 'x_name': 0}
    print('files', sum(process(f, stats) for f in files), stats)
