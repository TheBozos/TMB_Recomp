# Naming pass: straight-line runs of register statements become named C++ locals.
#
# In a run of plain statements (no label, branch, call, checkpoint, brace or helper taking `call`), a register the run
# writes (`call.leave(r, e)`, `call.leave64(r, e)`, `call.move(r, s)`) becomes a const local named after what it holds
# (the field it was loaded from, the record a fact says it points at, else the register and a count); the run's later
# reads of that register (`call.reg(r)`, `call.reg64(r)`, `call.arg(n)`) read the local instead. Registers the run
# only reads keep reading the register: their writes are deferred to the run's end, where each register the run wrote
# gets its final value back (`call.leave` / `call.leave64`), so every register holds what the original leaves at each
# label, branch, call, checkpoint and return. Memory accesses keep their order. A run is wrapped in its own block (a
# goto may not jump over a local's initialisation).
#
# Widths: `call.leave(r, e)` stores e as a uint32_t sign-extended to 64 bits, so its local is a uint32_t; a 64-bit read
# of it is `wide(local)`. `call.leave64(r, e)` and `call.move(r, s)` keep 64 bits: a uint64_t local; a 32-bit read
# of it is `static_cast<uint32_t>(local)`.
#
#   python tools/tmb_decomp_locals.py [file.cpp ...]    (default: every decomp/src/*.cpp)
import glob
import os
import re
import sys

NAMES = ['zero', 'at', 'v0', 'v1', 'a0', 'a1', 'a2', 'a3', 't0', 't1', 't2', 't3', 't4', 't5', 't6', 't7',
         's0', 's1', 's2', 's3', 's4', 's5', 's6', 's7', 't8', 't9', 'k0', 'k1', 'gp', 'sp', 'fp', 'ra']
REGNO = {n: i for i, n in enumerate(NAMES)}
REGNO.update({'k' + n[0].upper() + n[1:]: i for n, i in list(REGNO.items())})
REGNO.update({str(i): i for i in range(32)})
REGNO['s8'] = 30
ARGREG = [4, 5, 6, 7, 8, 9, 10, 11]
KEYWORDS = re.compile(r'\b(?:if|else|goto|return|for|while|do|switch|case|default|break|continue)\b')
CALLM = re.compile(r'\bcall\.(\w+)')
ALLOWED = {'reg', 'reg64', 'arg', 'sp', 'read', 'write', 'leave', 'leave64', 'move'}
DEF = re.compile(r'^(\s*)call\.(leave|leave64)\((\w+), (.*)\);(\s*//.*)?$')
MOVE = re.compile(r'^(\s*)call\.move\((\w+), (\w+)\);(\s*//.*)?$')
FACT = re.compile(r'^(\s*)// type: (\w+) (\w+)(.*)$')
READ = re.compile(r'\bcall\.(reg|reg64)\((\w+)\)|\bcall\.arg\((\d)\)|\bcall\.sp\(\)')
CXX = {'auto', 'bool', 'break', 'case', 'char', 'const', 'continue', 'default', 'delete', 'do', 'double', 'else',
       'enum', 'float', 'for', 'goto', 'if', 'int', 'long', 'new', 'return', 'short', 'signed', 'sizeof', 'static',
       'struct', 'switch', 'this', 'union', 'unsigned', 'void', 'while', 'call', 'ctx', 'f', 'sdata', 'sym', 'rt',
       'rdram', 'std', 'bozo', 'as', 'element', 'fieldAt', 'value', 'self', 'new', 'delete', 'register', 'auto'}


def balanced(s):
    code = s.split('//')[0]
    return code.count('(') == code.count(')') and code.count('[') == code.count(']')


LAMBDAS = set()  # the current routine's lambdas (they capture `call`: a call of one reads and writes registers)
LAMBDA = re.compile(r'\bauto\s*&?\s*(\w+)\s*=\s*\[')


def simple(line):
    """A statement the pass may move register traffic across: one line, no control flow, no brace, Call only through
    its register and memory accessors, no helper receiving `call`, no context or runtime access."""
    s = line.strip()
    if not s or s.startswith('//'):
        return True
    code = s.split('//')[0].strip()
    # the unaligned and quadword memory accessors take `call` for memory only
    code = re.sub(r'\b(?:(?:tmb::decomp::)?lifted::)?(?:ldl|ldr|sdl|sdr|lwl|lwr|swl|swr)\(call,', 'mem(', code)
    if not code.endswith(';') or '{' in code or '}' in code or not balanced(code):
        return False
    if KEYWORDS.search(code) or re.match(r'^\w+:', code):
        return False
    if re.search(r'\bctx->|\brdram\b|\brt\b|\bbozo_\w+\(|\blifted::|[(,]\s*call\s*[,)]|\[&\]|\[=\]', code):
        return False
    if LAMBDAS and any(m[1] in LAMBDAS for m in re.finditer(r'\b(\w+)\s*\(', code)):
        return False
    for m in CALLM.finditer(code):
        if m[1] not in ALLOWED:
            return False
    for m in re.finditer(r'\bcall\.(leave|leave64|move)\(', code):
        if m.start() != code.find('call.'):  # a write inside an expression
            return False
    d = DEF.match(line) or MOVE.match(line)
    if re.search(r'\bcall\.(leave|leave64|move)\(', code) and not d:
        return False
    if d:
        r = REGNO.get(d[3] if d.re is DEF else d[2])
        if r is None or r in (0, 29) or d.re is MOVE and d[3] not in REGNO:
            return False
    if re.search(r'\bcall\.(reg|reg64)\((\w+)\)', code):
        for m in re.finditer(r'\bcall\.(?:reg|reg64)\((\w+)\)', code):
            if m[1] not in REGNO:
                return False
    return True


def camel(s):
    s = re.sub(r'[^A-Za-z0-9_]', '', s)
    return s[:1].lower() + s[1:] if s else s


def proposed(expr, fact):
    if fact:
        return camel(fact)
    e = expr.strip()
    e = re.sub(r'^(?:std::bit_cast<\w+>\(|static_cast<\w+>\()+', '', e)
    m = re.search(r'->(\w+)(?:\[[^\]]*\])?\)*$', e) or re.search(r'^(?:element|fieldAt)<&\w+::(\w+)>\(.*\)(?:\.(\w+))?\)*$', e) \
        or re.search(r'^sdata->(\w+)\)*$', e)
    if m:
        return camel(m.group(m.lastindex))
    return None


class Run:
    def __init__(self, used):
        self.used = used

    def fresh(self, base, reg):
        base = base if base and re.match(r'^[A-Za-z_]\w*$', base) and base not in CXX else NAMES[reg]
        if base in NAMES or base in REGNO:
            base = base + 'Value'
        n, k = base, 2
        while n in self.used:
            n = '%s%d' % (base, k)
            k += 1
        self.used.add(n)
        return n


def transform(lines, a, b, used, stats, u32=frozenset()):
    """Rewrite lines[a:b] (a run of simple statements): returns the new lines, or None to keep them."""
    defs = [i for i in range(a, b) if DEF.match(lines[i]) or MOVE.match(lines[i])]
    if len(defs) < 2:
        return None
    # worth it only when a written register is read again or written again inside the run
    written = {}
    gain = False
    for i in range(a, b):
        code = lines[i].split('//')[0]
        for m in READ.finditer(code):
            r = REGNO.get(m[2]) if m[2] else (ARGREG[int(m[3])] if m[3] else 29)
            if r in written:
                gain = True
        d = DEF.match(lines[i]) or MOVE.match(lines[i])
        if d:
            r = REGNO[d[3] if d.re is DEF else d[2]]
            if r in written:
                gain = True
            written[r] = True
    if not gain:
        return None
    run = Run(used)
    local = {}  # reg -> (name, bits); name None: a constant (const_)
    const_ = {}  # reg -> its 32-bit or 64-bit value
    text = {}  # reg -> the constant as the source wrote it (a plain literal)
    token = {}  # reg -> the routine's own name for it
    out = []
    indent = re.match(r'^(\s*)', lines[a])[1]
    pad = indent + '    '

    def lit(r, wide_read, back=False):
        v, bits = const_[r], local[r][1]
        if bits == 32 and r in text:
            t = text[r].rstrip('u')
            if back:
                return text[r]
            return t + ('ull' if wide_read else 'u')
        if bits == 32:
            if wide_read:
                w = v | 0xffffffff00000000 if v & 0x80000000 else v
                return '0x%xull' % w
            return symbolic(v)
        if wide_read:
            return '0x%xull' % v
        return '0x%xu' % (v & 0xffffffff)

    def sub(code):
        def rd(m):
            if m[0] == 'call.sp()':
                return m[0]
            if m[3]:
                r = ARGREG[int(m[3])]
                wide_read = False
            else:
                r = REGNO[m[2]]
                wide_read = m[1] == 'reg64'
            if r not in local:
                return m[0]
            if r in const_:
                return lit(r, wide_read)
            name, bits = local[r]
            if wide_read:
                return name if bits == 64 else 'wide(%s)' % name
            return name if bits == 32 else 'static_cast<uint32_t>(%s)' % name
        return READ.sub(rd, code)

    def materialize(r):
        """A constant register a fact names: a local holding it."""
        name = run.fresh(None, r)
        bits = local[r][1]
        out.append('%sconst %s %s = %s;' % (pad, 'uint64_t' if bits == 64 else 'uint32_t', name, lit(r, bits == 64)))
        del const_[r]
        local[r] = (name, bits)

    for i in range(a, b):
        line = lines[i]
        f = FACT.match(line)
        if f:
            r = REGNO.get(f[2])
            if r is not None and r in const_:
                materialize(r)
            if r is not None and r in local:
                out.append('%s// type: %s %s%s' % (pad, local[r][0], f[3], f[4]))
            else:
                out.append(pad + line.strip())
            continue
        d = DEF.match(line)
        mv = MOVE.match(line)
        if d:
            r = REGNO[d[3]]
            token[r] = d[3]
            expr = sub(d[4])
            bits = 64 if d[2] == 'leave64' else 32
            v = evaluate(expr) if bits == 32 else None
            text.pop(r, None)
            if v is not None:
                local[r] = (None, 32)
                const_[r] = v
                if re.fullmatch(r'(?:0x[0-9a-fA-F]+|[1-9]\d*|0)u?', d[4].strip()) and v < 0x80000000:
                    text[r] = d[4].strip()
                stats['consts'] += 1
                continue
            if re.fullmatch(r'[A-Za-z_]\w*', expr) and (expr in u32 or any(n == expr and bb == 32 for n, bb in local.values())):
                local[r] = (expr, 32)
                const_.pop(r, None)
                stats['defs'] += 1
                continue
            fact = None
            for j in range(i + 1, min(b, i + 3)):
                g = FACT.match(lines[j])
                if g and REGNO.get(g[2]) == r and not g[4].strip():
                    fact = g[3]
                    break
            name = run.fresh(proposed(d[4], fact), r)
            out.append('%sconst %s %s = %s;%s' % (pad, 'uint64_t' if bits == 64 else 'uint32_t', name, expr, d[5] or ''))
            local[r] = (name, bits)
            const_.pop(r, None)
            stats['defs'] += 1
            continue
        if mv:
            r, s = REGNO[mv[2]], REGNO[mv[3]]
            token[r] = mv[2]
            const_.pop(r, None)
            if s == 0:
                text.pop(r, None)
                local[r] = (None, 64)
                const_[r] = 0
            elif s in local:
                local[r] = local[s]
                text.pop(r, None)
                if s in const_:
                    const_[r] = const_[s]
                    if s in text:
                        text[r] = text[s]
            else:
                name = run.fresh(None, r) if s == 29 else run.fresh(None, s)
                out.append('%sconst uint64_t %s = call.reg64(%s);%s' % (pad, name, mv[3], mv[4] or ''))
                local[r] = (name, 64)
            stats['defs'] += 1
            continue
        out.append(pad + sub(line.strip()) if line.strip() else '')
    # the registers the run wrote, in register order, with their final values
    for r in sorted(local):
        name, bits = local[r]
        val = lit(r, bits == 64, True) if r in const_ else name
        out.append('%scall.%s(%s, %s);' % (pad, 'leave' if bits == 32 else 'leave64', token[r], val))
        stats['backs'] += 1
    return [indent + '{'] + out + [indent + '}']


SYMS = []


def load_symbols():
    for m in re.finditer(r'constexpr Symbol (\w+)\{(0x[0-9a-f]+), (\d+)\}',
                         open('decomp/src/symbols.h', encoding='utf-8').read()):
        SYMS.append((int(m[2], 16), int(m[3]), m[1]))
    SYMS.sort()


def symbolic(v):
    """A 32-bit constant as the program means it: a symbol's address (or an address inside one), else hex."""
    import bisect
    if v < 0x100000 or v >= 0x2000000:
        return '0x%xu' % v
    k = bisect.bisect_right(SYMS, (v, 1 << 40, '')) - 1
    if k >= 0:
        a, size, name = SYMS[k]
        if a == v:
            return 'sym::%s.address' % name
        if a < v < a + max(size, 1) and v & 0xffff:
            return '(sym::%s.address + 0x%x)' % (name, v - a)
    return '0x%xu' % v


def evaluate(expr):
    """The value of an expression of constants only (+, -, |, <<; hex, decimal, sym addresses), as a uint32_t."""
    e = expr.strip()
    def symv(m):
        for a, size, name in SYMS:
            if name == m[1]:
                return str(a)
        raise KeyError
    try:
        e = re.sub(r'sym::(\w+)\.address', symv, e)
    except KeyError:
        return None
    e = re.sub(r'\b(0x[0-9a-fA-F]+|\d+)u?(?:ll|ull)?\b', r'\1', e)
    if not re.fullmatch(r'[0-9a-fA-Fx()+\-|<\s]*', e) or re.search(r'<(?!<)', e.replace('<<', '')):
        return None
    if not re.search(r'\d', e) or re.search(r'[a-fA-F]', re.sub(r'0x[0-9a-fA-F]+', '', e)):
        return None
    try:
        v = eval(e, {'__builtins__': {}})
    except Exception:
        return None
    return v & 0xffffffff if isinstance(v, int) else None


DECL = re.compile(r'^\s*(?:(?:const|constexpr|static)\s+)*[A-Za-z_][\w:<>,]*(?:\s*[*&])*\s+([A-Za-z_]\w*)\s*(?:=|\{|\[|;)')


def split(lines, k, e):
    """The run lines[k:e] in pieces: a declaration of a name used after its piece is a barrier, kept outside the
    blocks (the pieces' blocks would end its scope). Yields (start, end) pieces; the barrier is lines[end]."""
    bars = set()
    while True:
        pieces = []
        x = k
        for y in sorted(bars) + [e]:
            pieces.append((x, y))
            x = y + 1
        added = False
        for (x, y) in pieces:
            for i in range(x, y):
                d = DECL.match(lines[i].split('//')[0])
                if d and i not in bars:
                    names = [d[1]] + re.findall(r',\s*([A-Za-z_]\w*)\s*=', lines[i].split('//')[0])
                    pat = re.compile(r'(?<![\w.>:])(?:' + '|'.join(map(re.escape, names)) + r')\b')
                    if any(pat.search(l) for l in lines[y:]):
                        bars.add(i)
                        added = True
                        break
            if added:
                break
        if not added:
            return pieces


def routine_spans(lines):
    i = 0
    while i < len(lines):
        if lines[i].startswith('TMB_ROUTINE('):
            j = i + 1
            while j < len(lines) and not lines[j].startswith('}'):
                j += 1
            yield i, j
            i = j
        i += 1


def has_enum(lines, a, b):
    """The routine names its registers (an enum of v0 = 2, ...) or uses the kX / number forms."""
    return any(re.search(r'\bv0 = 2\b|\bs0 = 16\b|\ba0 = 4\b', lines[k]) for k in range(a, min(b, a + 12)))


def process(path, stats):
    text = open(path, encoding='utf-8', newline='').read()
    crlf = '\r\n' in text
    lines = text.replace('\r\n', '\n').split('\n')
    out = []
    last = 0
    for a, b in routine_spans(lines):
        body = '\n'.join(lines[a:b])
        LAMBDAS.clear()
        LAMBDAS.update(LAMBDA.findall(body))
        u32 = set(re.findall(r'\bconst uint32_t (\w+) =', body))
        used = set(re.findall(r'(?<![\w.>:])[A-Za-z_]\w*\b', body)) | CXX
        new = lines[a:b]
        res = []
        k = 0
        while k < len(new):
            if not simple(new[k]) or not new[k].strip() or new[k].strip().startswith('//'):
                res.append(new[k])
                k += 1
                continue
            e = k
            ind = re.match(r'^(\s*)', new[k])[1]
            while e < len(new) and simple(new[e]) and (not new[e].strip() or new[e].strip().startswith('//')
                                                       or re.match(r'^(\s*)', new[e])[1] == ind):
                e += 1
            while e > k and (not new[e - 1].strip() or new[e - 1].strip().startswith('//')):
                e -= 1
            for (x, y) in split(new, k, e):
                t = transform(new, x, y, used, stats, u32) if y > x else None
                if t is None:
                    res.extend(new[x:y])
                else:
                    res.extend(t)
                    stats['runs'] += 1
                if y < e and (x, y) != (k, e):
                    res.append(new[y])
            k = max(e, k + 1)
        out.extend(lines[last:a])
        out.extend(res)
        last = b
    out.extend(lines[last:])
    new_text = '\n'.join(out)
    if 'wide(' in new_text and 'using tmb::decomp::wide;' not in new_text:
        new_text = new_text.replace('using tmb::decomp::as;', 'using tmb::decomp::as;\nusing tmb::decomp::wide;', 1)
    if new_text != text.replace('\r\n', '\n'):
        open(path, 'w', encoding='utf-8', newline='').write(new_text.replace('\n', '\r\n') if crlf else new_text)
        return True
    return False


if __name__ == '__main__':
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    files = sys.argv[1:] or sorted(glob.glob('decomp/src/*.cpp'))
    stats = {'runs': 0, 'defs': 0, 'backs': 0, 'consts': 0}
    load_symbols()
    changed = sum(process(f, stats) for f in files)
    print('files', changed, stats)
