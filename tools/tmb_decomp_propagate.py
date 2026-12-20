#!/usr/bin/env python3
"""Type the raw accesses the census never saw (code the test runs do not reach) from the typed ones around them.

In a routine, between two writes of a register (or labels: other paths join there) (call.leave/move/..., a lifted load into it, a guest call for the
caller-saved ones), the register holds one value: one typed access as<T>(reg - k) there says the register is k
into a T, so every raw read/write at reg + imm in that stretch is T's field at k + imm. A rewrite is made only where
T has a field (or view, or element) of the access's width at that offset: as<T>(reg - k)->field reads the same
address and width as before, whatever the name, so behaviour is unchanged by construction.

usage: tmb_decomp_propagate.py [--dry]
"""
import collections
import glob
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
_argv, sys.argv = sys.argv, ['x']
exec(open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'tmb_decomp_records.py'), encoding='utf-8').read()
     .split("if __name__")[0])
sys.argv = _argv
DRY = '--dry' in sys.argv
REGS = ('zero at v0 v1 a0 a1 a2 a3 t0 t1 t2 t3 t4 t5 t6 t7 s0 s1 s2 s3 s4 s5 s6 s7 t8 t9 k0 k1 gp sp fp ra').split()
CALLER_SAVED = set('at v0 v1 a0 a1 a2 a3 t0 t1 t2 t3 t4 t5 t6 t7 t8 t9 ra'.split())
READERS = {'reg', 'reg64', 'read', 'write', 'checkpoint', 'callGuest', 'jumpGuest', 'tailGuest', 'sp', 'arg', 'arg64',
           'farg', 'fargBits', 'gpRelative', 'readVf', 'ret', 'retFloat', 'retBits', 'returnTo', 'jumpOriginal'}
WRITE = re.compile(r'\bcall\.(\w+)\((%s)\b' % '|'.join(REGS))
WRITE2 = re.compile(r'(?:ctx->r\[|lifted::\w+\(call, )(%s)\b' % '|'.join(REGS))
COPY = re.compile(r'call\.(move|leave)\((\w+), (?:call\.reg\()?(\w+)\)?(?:\s*([-+])\s*(0x[0-9a-f]+|\d+)u?)?\);')
FACT = re.compile(r'as<(\w+)>\(call\.reg\((\w+)\)(?:\s*([-+])\s*0x([0-9a-f]+))?\)')
ACCESS = re.compile(r'(?:call\.(read|write)|(?<![\w.])(ld|st))<(\w+)>\s*(?=\()')


LABEL = re.compile(r'^\s*\w+:\s*$')


GOTO = re.compile(r'\bgoto\s+(\w+)\s*;')
TARGETS = set()


OBJECTS = set()
RAW = []  # (file, line, routine, text) of the accesses no fact types
FIXED = []  # (start, end, record, element size) of the fixed-address records
STATIC = {  # static members whose comments do not say so
    'takeHit__11RigidDebrisP12DestructiblefP8_fvectorP10TakeHitDat',
    'takeHit__11RigidDebrisP3_csfP8_fvectorP10TakeHitDat',
    'debrisDestructible__11RigidDebrisP12DestructiblefP8_fvector',
    'destroyInstance__11RigidDebrisP11RigidDebris',
    'readPointsFromDisk__8PedPToolP8PedWorld',
    'readPointsFromDisk__11PickupPToolP7Pickups',
}
GAPS = collections.defaultdict(list)  # record (or ?class) -> accesses with no field: (offset, type, where)
POINTEE = {  # (record, field path) -> the record its pointer points at; ('sdata', name): a global pointer
    ('sdata', 'game'): 'TheGame', ('sdata', 'shell'): 'ShellInfo', ('sdata', 'currentCar'): 'Vehicle',
    ('sdata', 'hdResult_4fbe88'): 'HdResult', ('sdata', 'hdResult_4fbe58'): 'HdResult',
    ('sdata', 'hdCsTestPts_4fbe78'): 'HdCsTestPts',
}
TYPE_NOTE = re.compile(r'//\s*type: (\w+) (\w+)(?: ([-+]?0x[0-9a-f]+))?')
SPREF = re.compile(r'call\.(?:read|write)<\w+>\(call\.sp\(\)(?: \+ (0x[0-9a-f]+|\d+))?[,)]')
SPWRITE = re.compile(r'call\.write<(\w+)>\(call\.sp\(\)(?: \+ (0x[0-9a-f]+|\d+))?,')
SPSTORE = re.compile(r'call\.write<u?int(?:32|64)_t>\(call\.sp\(\)(?: \+ (0x[0-9a-f]+|\d+))?, call\.reg(?:64)?\((\w+)\)\);')
SPLOAD = re.compile(r'call\.leave(?:64)?\((\w+), (?:static_cast<\w+>\()?call\.read<u?int(?:32|64)_t>\(call\.sp\(\)(?: \+ (0x[0-9a-f]+|\d+))?\)\)?\);')
SPANY = re.compile(r'\bcall\.sp\(\)(?: \+ (0x[0-9a-f]+|\d+))?')
# records laid out back to back in runs that code indexes (a packet's quadwords): an index added to one points into
# another of the same record
STREAMS = {'QwData'}
REXPR = re.compile(r'^\s*call\.leave\((\w+), (.+)\);\s*(?://.*)?$')
ADD = re.compile(r'call\.leave\((\w+), call\.reg\((\w+)\) \+ call\.reg\((\w+)\)\);')
CONSTLOAD = re.compile(r'call\.leave\((\w+), (0x[0-9a-f]+)u?\);')
SDLOAD = re.compile(r'call\.leave\((\w+), sdata->(\w+)\);')
LOAD = re.compile(r'call\.leave\((\w+), as<(\w+)>\(call\.reg\(\w+\)(?:\s*[-+]\s*0x[0-9a-f]+)?\)->([\w\[\]\.]+)\);')
ALIASES = {'_cs': 'HierCsPool', '_ParticleType': 'Fx', 'PedWorld': 'PedWorldManager', 'Corpse': 'CorpseSlot',
           'Accessory': 'CorpseAccessorySlot', 'ieGsDBuffDc': 'IncognitoEntertainmentGs',
           'Stand': 'HealthStandSlot', 'GroupDat': 'AttractGroup', 'AnimConfig': 'Pedestrian_s_animConfig'}
HARDWARE = re.compile(r'// (?:D\d*_|GS_|VIF\d?_|T\d_|IPU_|INTC_|SIF|DMAC|SBUS)\w*|\bkD\d\w*|_(?:CHCR|QWC|TADR|MADR|STAT)\b')
INT_REGS = 'a0 a1 a2 a3 t0 t1 t2 t3'.split()  # EABI integer argument registers; floats go to f12..


def record_of(cls):
    if cls in ALIASES:
        return ALIASES[cls]
    key = cls.lstrip('_').lower()
    return next((c for c in LAYOUTS if c.lower() == key), None)


def signature(name):
    """{reg: record} for a GCC 2 mangled routine name's pointer/reference arguments (and this) of record classes."""
    if '__' not in name:
        return {}
    sig = name.split('__', 1)[1]
    i = 0
    types = []  # one entry per argument: ('ptr', class) / ('int',) / ('float',)

    def number():
        nonlocal i
        m = re.match(r'\d+', sig[i:])
        if not m:
            raise ValueError
        i += len(m[0])
        return int(m[0])

    def cname():
        nonlocal i
        if sig[i] == 'Q':
            i += 1
            n = int(sig[i]) if sig[i] != '_' else None
            if n is None:
                raise ValueError
            i += 1
            last = None
            for _ in range(n):
                L = number()
                last = sig[i:i + L]
                i += L
            return last
        L = number()
        c = sig[i:i + L]
        i += L
        return c

    def one():
        nonlocal i
        while sig[i] in 'CVUS':
            i += 1
        ch = sig[i]
        if ch in 'PR':
            i += 1
            while sig[i] in 'CVUS':
                i += 1
            if sig[i].isdigit() or sig[i] == 'Q':
                return ('ptr', cname())
            if sig[i] in 'PR':  # T ** / T *&: the one pointer pointed at
                one()
                return ('ptr', 'PtrCell')
            if sig[i] in 'il':  # int * / int &: the one int pointed at
                i += 1
                return ('ptr', 'IntCell')
            if sig[i] == 'f':  # float * / float &
                i += 1
                return ('ptr', 'FloatCell')
            if sig[i] in 'ilscbxwrdfv':
                i += 1
                return ('ptr', None)
            raise ValueError
        if ch == 'f':
            i += 1
            return ('float',)
        if ch in 'ilscbxwd':
            i += 1
            return ('int',)
        raise ValueError  # by-value classes, arrays, function and member pointers, templates: slots unknown
    try:
        if sig[i] == 'F':
            i += 1
        else:
            if sig[i] == 'S':  # static member: no this
                i += 1
                cname()
            else:
                if sig[i] == 'C':
                    i += 1
                types.append(('ptr', cname()))
        while i < len(sig) and sig[i] not in '_e':
            if sig[i] == 'v' and i == len(sig) - 1:
                break
            if sig[i] == 'T':
                i += 1
                types.append(types[number() if sig[i].isdigit() else -1])
            elif sig[i] == 'N':
                i += 1
                count, idx = int(sig[i]), int(sig[i + 1])
                i += 2
                types.extend([types[idx]] * count)
            else:
                types.append(one())
    except (ValueError, IndexError):
        pass  # keep the arguments decoded so far
    out = {}
    slot = 0
    for t in types:
        if t[0] == 'float':
            continue
        if slot >= len(INT_REGS):
            break
        if t[0] == 'ptr' and t[1]:
            r = record_of(t[1])
            if r:
                out[INT_REGS[slot]] = r
            elif t[1] not in ('', 'T') and len(t[1]) > 1:
                out[INT_REGS[slot]] = '?' + t[1]  # a class with no record yet: reported, never rewritten
        slot += 1
    return out


def outermost(facts):
    """The fact whose record holds every other fact's object (a member inside it): one value, nested readings."""
    if len(facts) == 1:
        return next(iter(facts))
    size = {t: LAYOUTS[t][0]['size'] if t in LAYOUTS else 1 << 30 for t, _ in facts}
    for t, k in sorted(facts, key=lambda f: -size[f[0]]):
        if all(0 <= k - k2 and k - k2 + size[t2] <= size[t] for t2, k2 in facts):
            return t, k
    return None


FRAMEF = {}  # (frame struct, slot) -> (offset, type): decomp/records/frames
for _p in glob.glob(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'decomp', 'records', 'frames', '*.txt')):
    _cur = None
    for _l in open(_p, encoding='utf-8'):
        _w = _l.split('#')[0].split()
        if not _w:
            continue
        if _w[0] == 'frame':
            _cur = _w[2]
        elif _cur:
            FRAMEF[(_cur, _w[2])] = (int(_w[0], 16), _w[1])
FRAME_WRITE = re.compile(r'^(\s*)as<(\w+)>\(call\.sp\(\)\)->(\w+) = (.*);(\s*(?://.*)?)$')
FRAME_READ = re.compile(r'as<(\w+)>\(call\.sp\(\)\)->(\w+)')


def spnorm(line):
    """line with its frame slots back as raw sp accesses (for the analysis only: the same reads and writes)."""
    if 'call.sp())->' not in line:
        return line
    m = FRAME_WRITE.match(line)
    if m and (m[2], m[3]) in FRAMEF:
        o, t = FRAMEF[(m[2], m[3])]
        line = '%scall.write<%s>(call.sp() + 0x%x, %s);%s' % (m[1], t, o, m[4], m[5])

    def rd(m):
        if (m[1], m[2]) not in FRAMEF:
            return m[0]
        o, t = FRAMEF[(m[1], m[2])]
        return 'call.read<%s>(call.sp() + 0x%x)' % (t, o)
    return FRAME_READ.sub(rd, line)


def element_of(cls, rel, size):
    """An element of one of cls's tables at offset rel (as if index 0) read at size: ('array', class, name, type)
    for a plain table, ('member', class, offset in the element, path, type) for a table of records."""
    s, _ = LAYOUTS[cls]
    for o, t, name, count in s['arrays']:
        n = SIZES.get(t)
        if n and count > 1 and o <= rel < o + count * n and n == size and (rel - o) % n == 0:
            return ('array', cls, name, t)
    for o, c, count, name in s['members']:
        n = LAYOUTS[c][0]['size']
        if o <= rel < o + count * n:
            inner = (rel - o) % n
            if count > 1:
                r = resolve(c, inner, size)
                if r and SIZES.get(r[2]) == size:
                    return ('member', c, inner, r[0], r[2])
            return element_of(c, inner, size)
    return None


def writes(line):
    out = {r for m, r in WRITE.findall(line) if m not in READERS}
    out |= set(WRITE2.findall(line))
    if 'callGuest(' in line or 'jumpGuest(' in line or 'tailGuest(' in line:
        out |= CALLER_SAVED
    return out

SYMS = {}  # sym::name -> address (decomp/src/symbols.h)
for _m in re.finditer(r'constexpr Symbol (\w+)\{(0x[0-9a-f]+), (\d+)\}',
                      open(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'decomp', 'src', 'symbols.h'),
                           encoding='utf-8').read()):
    SYMS[_m[1]] = int(_m[2], 16)
DECL = re.compile(r'^\s*(?:const\s+)?(?:uint32_t|int32_t|auto)\s+(\w+)\s*=\s*(.+);\s*(?://.*)?$')
PARAM = re.compile(r'\b(?:const\s+)?(?:uint32_t|int32_t)\s+(\w+)\s*(?=[,)])')
ASSIGN = r'(?<![\w.>:])%s\s*(?:[-+*/|&^]|<<|>>)?=(?!=)|(?:\+\+|--)%s\b|\b%s(?:\+\+|--)'
# a local's access: call.read<T>(NAME [+- imm]) / call.write<T>(NAME [+- imm], v); NAME a local, call.arg(n) or sym::x
LSITE2 = re.compile(r'\(\((call\.arg\((\d)\)|sym::(\w+)|(?<![\w.])([a-z_]\w*)) ([-+]) (0x[0-9a-f]+|\d+|k\w+)u?\) ([-+]) (0x[0-9a-f]+|\d+|k\w+)u?\s*[,)]')


class Folded:
    """A ((x +- k1) +- k2) site seen as LSITE's groups (1 to 4) with one constant k1 +- k2 (imm)."""
    def __init__(self, m, imm_of):
        self.m, self.imm_of = m, imm_of

    def __getitem__(self, n):
        return self.m[n] if n <= 4 else None

    def imm(self, i):
        a, b = self.imm_of(self.m[5], self.m[6], i), self.imm_of(self.m[7], self.m[8], i)
        return None if a is None or b is None else a + b


LSITE = re.compile(r'\(\(?(call\.arg\((\d)\)|sym::(\w+)|(?<![\w.])([a-z_]\w*))(?:\s*([-+])\s*(0x[0-9a-f]+|\d+|k\w+)u?)?\)?\s*[,)]')
LINIT = re.compile(r'^(?:static_cast<u?int32_t>\()?(call\.reg\((\w+)\)|call\.arg\((\d)\)|([a-z_]\w*))(?:\s*([-+])\s*(0x[0-9a-f]+|\d+|k\w+)u?)?\)?$')
LTYPE_NOTE = re.compile(r'//\s*type: (\w+) (\??\w+)(?: ([-+]?0x[0-9a-f]+))?')
LOCALS = collections.Counter()
FIXTAB = collections.Counter()


def code_of(line):
    return re.sub(r'"(?:[^"\\]|\\.)*"', '""', line.split('//')[0])


def fixed_element(addr, size):
    """The fixed table element an address (as if at index 0) lands in: ('array', class, name, type) or ('member',
    record, offset in the element, path, type); None where no table is there."""
    hold = next(((c0, lo + (addr - lo) // sz * sz) for lo, hi, c0, sz in FIXED if lo <= addr < hi), None)
    return (element_of(hold[0], addr - hold[1], size), hold) if hold else (None, None)


def balanced(t):
    depth = 0
    for ch in t:
        depth += ch in '([' and 1 or (ch in ')]' and -1 or 0)
        if depth < 0:
            return False
    return depth == 0


def index_terms_split(expr):
    """expr's top-level '+' terms ([] when it subtracts)."""
    depth, terms, cur = 0, [], ''
    for ch in expr:
        depth += ch in '([' and 1 or (ch in ')]' and -1 or 0)
        if ch == '+' and depth == 0:
            terms.append(cur.strip())
            cur = ''
        elif ch == '-' and depth == 0:
            return []
        else:
            cur += ch
    terms.append(cur.strip())
    return terms


def index_terms(expr, constof, i):
    """sym::X + constants + an index (a term that is no constant): (X's address + the constants), else None."""
    depth, terms, cur = 0, [], ''
    for ch in expr:
        depth += ch in '([' and 1 or (ch in ')]' and -1 or 0)
        if ch == '+' and depth == 0:
            terms.append(cur.strip())
            cur = ''
        elif ch == '-' and depth == 0:
            return None
        else:
            cur += ch
    terms.append(cur.strip())
    flat = []
    for t in terms:  # (a + b) inside: its terms too
        if t.startswith('(') and t.endswith(')') and len(index_terms_split(t[1:-1])) > 1 and balanced(t[1:-1]):
            flat.extend(index_terms_split(t[1:-1]))
        else:
            flat.append(t)
    terms = flat
    base, sym, index = 0, 0, 0
    for t in terms:
        t = re.sub(r'^\((.*)\)$', r'\1', t) if t.count('(') == 1 and t.startswith('(') and t.endswith(')') else t
        m = re.fullmatch(r'sym::(\w+)(?:\.address)?', t)
        v = None
        if m and m[1] in SYMS:
            v = SYMS[m[1]]
        elif re.fullmatch(r'(0x[0-9a-f]+|\d+)u?', t):
            v = int(t.rstrip('u'), 0)
        elif re.fullmatch(r'k\w+', t) and constof(t, i) is not None:
            v = constof(t, i)
        if v is None:
            index += 1
            continue
        base += v
        if m or any(lo <= v < hi for lo, hi, _, _ in FIXED):  # an address (a symbol, or a constant inside a fixed record)
            sym += 1
    return base if sym == 1 and index else None


def locals_pass(lines, a, b, at, find, facts, constof, emit, path, routine):
    """Accesses through the routine's C++ locals (`self + 0x20`), call.arg(n) and sym:: globals: a local's value is one
    value from its declaration to the end of its block, where it is never assigned again; a reader's
    `// type: <local> <Record> [k]` line in that stretch, or the typed register or local it is made from, types it."""
    depth, d = {}, 0
    for i in range(a, b):
        depth[i] = d
        c = code_of(lines[i])
        d += c.count('{') - c.count('}')
    # declarations: (name, line, last line of its scope)
    decls = []
    for i in range(a, b):
        c = code_of(lines[i])
        m = DECL.match(c)
        if m:
            j = i + 1
            while j < b and depth[j] >= depth[i]:
                j += 1
            decls.append((m[1], i, j, m[2].strip()))
        elif re.match(r'^\s*(?:static\s+|inline\s+)*[\w:<>]+\s+\w+\(.*\)\s*\{?\s*$', c) or re.search(r'\[[&=]?\]\s*\(.*\)', c):
            for pm in PARAM.finditer(c):  # a helper's or a lambda's parameters: to the end of its body
                j = i + 1
                body = depth[i] + c.count('{') - c.count('}')
                if '{' not in c:
                    body += 1
                while j < b and depth[j] >= body:
                    j += 1
                decls.append((pm[1], i, j, None))
    names = {n for n, _, _, _ in decls}
    assigned = {n for n in names
                if any(re.search(ASSIGN % ((re.escape(n),) * 3), code_of(lines[i])) and not
                       (DECL.match(code_of(lines[i])) and DECL.match(code_of(lines[i]))[1] == n)
                       for i in range(a, b))}
    lfacts = {}  # (name, decl line) -> {(record, k)}: local = &record + k

    def scope(name, i):
        best = None
        for n, s, e, init in decls:
            if n == name and s < i < e and (best is None or s > best[1]):
                best = (n, s, e, init)
        return best

    def imm_of(sign, tok, i):
        if not tok:
            return 0
        v = constof(tok, i) if tok.startswith('k') else int(tok, 0)
        if v is None:
            return None
        return -v if sign == '-' else v

    def value_facts(i, reg=None, arg=None, local=None):  # what a register / arg / local holds at line i
        if reg is not None or arg is not None:
            r = reg if reg is not None else (INT_REGS[arg] if arg < len(INT_REGS) else None)
            if r not in at.get(i, {}):
                return set()
            root, dd = find((r, at[i][r]))
            return {(t, k + dd) for t, k in facts.get(root, ())}
        sc = scope(local, i)
        if not sc or local in assigned:
            return set()
        return lfacts.get((sc[0], sc[1]), set())

    for _ in range(3):  # locals made from locals: a few rounds
        for n, s, e, init in decls:
            if n in assigned:
                continue
            f = set()
            for i in range(s, e):
                for m in LTYPE_NOTE.finditer(lines[i]):
                    if m[1] == n and (m[2] in LAYOUTS or m[2].startswith('?')):
                        f.add((m[2], int(m[3], 16) if m[3] else 0))
            if init:
                cm = re.fullmatch(r'(?:std::bit_cast|static_cast)<u?int32_t>\((.*)\)', init)
                if cm and balanced(cm[1]):  # a cast of a pointer: the same value
                    init = cm[1]
                m = LINIT.match(init)
                if m:
                    imm = imm_of(m[5], m[6], s)
                    if imm is not None:
                        src = value_facts(s, reg=m[2], arg=int(m[3]) if m[3] else None, local=m[4]) \
                            if (m[2] or m[3] or (m[4] and m[4] != n)) else set()
                        f |= {(t, k + imm) for t, k in src}
                pm = re.match(r'^(?:as<(\w+)>\(.*\)->([\w\[\]\.]+)|sdata->(\w+))$', init)
                if pm:
                    key = (pm[1], re.sub(r'\[\d+\]', '[]', pm[2])) if pm[1] else ('sdata', pm[3])
                    if key in POINTEE:
                        f.add((POINTEE[key], 0))
            if f:
                lfacts[(n, s)] = f
    # registers loaded from a typed local: call.leave(r, name [+- imm])
    for i in range(a, b):
        for m in re.finditer(r'call\.leave\((\w+), ([a-z_]\w*)(?:\s*([-+])\s*(0x[0-9a-f]+|\d+|k\w+)u?)?\);', lines[i]):
            r = m[1]
            if r not in at.get(i, {}) or r == 'zero' or m[2] in REGS:
                continue
            imm = imm_of(m[3], m[4], i)
            src = value_facts(i, local=m[2])
            if imm is None or not src:
                continue
            root, dd = find((r, at[i][r] + 1))
            for t, k in src:
                facts[root].add((t, k + imm - dd))
    lidx = {}  # (local, declaration line) -> the fixed table address it indexes (sym::X + consts + an index)
    for n, s0, e, init in decls:
        if init and n not in assigned:
            v = index_terms(init, constof, s0)
            if v is not None:
                lidx[(n, s0)] = v

    def fixed_emit(i, m, expr, addr):  # an access at expr, an element of the fixed table at addr (index 0)
        el, hold = fixed_element(addr, SIZES[m[3]])
        if not el:
            if hold:
                RAW.append((path, i + 1, routine, lines[i].strip() + '  // fixed table? %s %+#x %s: no table there' % (hold[0], addr - hold[1], m[3])))
            return False
        if el[0] == 'array':
            emit(i, m.start(), 'element<&%s::%s>(%s)' % (el[1], el[2], expr), el[3], el[1])
        else:
            tm = re.fullmatch(r'\(?(.*?)\)? \+ (0x[0-9a-f]+|\d+)u?', expr)
            if el[2] and tm and balanced(tm[1]) and int(tm[2], 0) == el[2]:  # (x) + the field's offset: x the element
                emit(i, m.start(), 'as<%s>(%s)->%s' % (el[1], tm[1], el[3]), el[4], el[1])
            else:
                emit(i, m.start(), 'as<%s>(%s%s)->%s' % (el[1], expr, '' if not el[2] else ' - 0x%x' % el[2], el[3]), el[4], el[1])
        FIXTAB[el[1]] += 1
        return True

    for i in range(a, b):
        l = lines[i]
        for m in ACCESS.finditer(l):
            s = LSITE.match(l[m.end():])
            if s:  # the whole first argument, not its start ('((arg + k1) + k2)' is no arg + k1)
                a0_ = split_args(l[m.end() + 1:end_of_call(l, m.end())])[0]
                if s.end() != len(a0_) + 2:
                    s = None
            if not s:  # ((x + k1) + k2): x + (k1 + k2)
                t2 = LSITE2.match(l[m.end():])
                if t2 and t2.end() == len(split_args(l[m.end() + 1:end_of_call(l, m.end())])[0]) + 2:
                    s = Folded(t2, imm_of)
            if m[3] in SIZES and (not s or (s[4] and (s[4], None) and scope(s[4], i) and
                                            (scope(s[4], i)[0], scope(s[4], i)[1]) in lidx)):
                close = end_of_call(l, m.end())
                args = split_args(l[m.end() + 1:close])
                expr = args[0].strip()
                if s and s[4]:  # a local indexing a fixed table, plus a constant
                    sc = scope(s[4], i)
                    imm = s.imm(i) if isinstance(s, Folded) else imm_of(s[5], s[6], i)
                    if imm is not None and sc[1] != i:
                        fixed_emit(i, m, expr, lidx[(sc[0], sc[1])] + imm)
                    continue
                v = index_terms(expr, constof, i)
                if v is not None:
                    fixed_emit(i, m, expr, v)
                continue
            if not s or (m[3] not in SIZES):
                continue
            imm = s.imm(i) if isinstance(s, Folded) else imm_of(s[5], s[6], i)
            if imm is None:
                continue
            base = s[1]
            if s[3]:  # a global: the fixed record holding it
                addr = SYMS.get(s[3])
                if addr is None:
                    continue
                addr += imm
                hold = next(((c0, lo + (addr - lo) // sz * sz) for lo, hi, c0, sz in FIXED if lo <= addr < hi), None)
                if not hold:
                    continue
                f = {(hold[0], SYMS[s[3]] - hold[1])}
            elif s[2]:
                f = value_facts(i, arg=int(s[2]))
                if not f:
                    RAW.append((path, i + 1, routine, l.strip() + '  // call.arg(%s): no fact on a%s' % (s[2], s[2])))
                    LOCALS['no fact'] += 1
                    continue
            else:
                if s[4] in REGS or s[4] in ('call', 'sym', 'sdata') or s[4] not in names:
                    continue
                sc = scope(s[4], i)
                if not sc or sc[1] == i:
                    continue
                if s[4] in assigned:
                    RAW.append((path, i + 1, routine, l.strip() + '  // local %s is assigned again: a cursor' % s[4]))
                    LOCALS['assigned'] += 1
                    continue
                f = value_facts(i, local=s[4])
                if not f:
                    ex = split_args(l[m.end() + 1:end_of_call(l, m.end())])[0].strip()
                    v = index_terms(ex, constof, i)  # an index local plus a fixed table's address
                    if v is not None and fixed_emit(i, m, ex, v):
                        continue
                    RAW.append((path, i + 1, routine, l.strip() + '  // local %s: no fact' % s[4]))
                    LOCALS['no fact'] += 1
                    continue
            best = outermost(f) if f else None
            if not best:
                if f:
                    RAW.append((path, i + 1, routine, l.strip() + '  // facts: ' + ' '.join('%s%+#x' % fk for fk in sorted(f))))
                    LOCALS['conflicting'] += 1
                else:
                    LOCALS['no fact'] += 1
                continue
            cls, k = best
            if cls.startswith('?'):
                GAPS[cls[1:]].append((k + imm, m[3], '%s:%d' % (os.path.basename(path), i + 1)))
                LOCALS['no record'] += 1
                continue
            r = resolve(cls, k + imm, SIZES[m[3]])
            if not r or SIZES.get(r[2]) != SIZES[m[3]]:
                GAPS[cls].append((k + imm, m[3], '%s:%d' % (os.path.basename(path), i + 1)))
                LOCALS['no field there'] += 1
                continue
            if s[3]:  # a global: the field alone (field<> / element<>), not the whole fixed record's span
                pm = re.match(r'(\w+)(?:\[(\d+)\])?((?:\.|\[).*)?$', r[0])
                sp_, _ = LAYOUTS[cls]
                top = None
                for o, t, nm, cnt in sp_['arrays']:
                    if nm == pm[1]:
                        top = (o, SIZES[t])
                for o, c, cnt, nm in sp_['members']:
                    if nm == pm[1]:
                        top = (o, LAYOUTS[c][0]['size'])
                if pm[2] is not None and top:
                    delta = top[0] + int(pm[2]) * top[1] - k
                    tgt = 'element<&%s::%s>(%s%s)%s' % (cls, pm[1], base, '' if not delta else ' %s 0x%x' % (
                        '+' if delta > 0 else '-', abs(delta)), pm[3] or '')
                elif pm[2] is None and not pm[3]:  # a scalar field: it starts at the access's address
                    delta = imm
                    tgt = 'fieldAt<&%s::%s>(%s%s)' % (cls, pm[1], base, '' if not delta else ' %s 0x%x' % (
                        '+' if delta > 0 else '-', abs(delta)))
                else:
                    tgt = None
                if tgt:
                    emit(i, m.start(), tgt, r[2], cls)
                    LOCALS['typed'] += 1
                continue
            emit(i, m.start(), 'as<%s>(%s%s)->%s' % (cls, base, '' if not k else ' %s 0x%x' % ('-' if k > 0 else '+', abs(k)), r[0]), r[2], cls)
            LOCALS['typed'] += 1


def main():
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    for p in sorted(glob.glob(os.path.join('decomp', 'records', '*.txt'))):
        c = os.path.basename(p)[:-4]
        s = spec(p)
        LAYOUTS[c] = (s, layout(c, s, {}, Source()))
    total = collections.Counter()
    skipped = collections.Counter()
    # facts only from object records: a fixed-address record (statics, windows) says where one run's pointer was,
    # not what the register holds (a cursor into a table types as whichever entry it was at)
    # (window records, the statics among them, and starts records); instance records type element pointers
    OBJECTS.update(c for c, (sp, _) in LAYOUTS.items() if not sp['window'] and 'starts' not in sp)
    FIXED[:] = sorted(((sp['start'], sp['start'] + max(sp['count'], 1) * sp['size'], c, sp['size'])
                       for c, (sp, _) in LAYOUTS.items() if sp.get('start') and 'starts' not in sp),
                      key=lambda r: r[1] - r[0])  # innermost first
    SIGS = {}
    for path in glob.glob(os.path.join('decomp', 'src', '*.cpp')):
        text = open(path, encoding='utf-8').read()
        for m in re.finditer(r'^TMB_ROUTINE\((0x[0-9a-f]+), "([^"]+)"', text, re.M):
            name = m[2]
            # GCC 2 does not mangle static members apart: the routine's comment ("static T Class::name(") or the
            # list says when a0 is not this
            comment = '\n'.join(l for l in text[:m.start()].split('\n')[-12:] if l.startswith('//'))
            method = name.split('__', 1)[0]
            static = name in STATIC or (method and re.search(r'\bstatic\b[^\n(]*::%s\(' % re.escape(method), comment))
            if static and '__' in name and not name.split('__', 1)[1].startswith(('F', 'S')):
                name = name.replace('__', '__S', 1)
            SIGS[int(m[1], 16)] = signature(name)
    print('signatures with record arguments', sum(1 for v in SIGS.values() if v))
    def run(CALLS=None, FIELDS=None):
        for path in sorted(glob.glob(os.path.join('decomp', 'src', '*.cpp'))):
            text0 = open(path, encoding='utf-8', newline='').read()
            lines = text0.split('\n')
            spl = [spnorm(l) for l in lines]  # the frames' slots read as the sp offsets they are
            starts = [i for i, l in enumerate(lines) if l.startswith('TMB_ROUTINE(')] + [len(lines)]
            consts = sorted((i, m[1], int(m[2], 16)) for i, l in enumerate(lines)
                            for m in re.finditer(r'\b(k\w+) = (0x[0-9a-f]+)', l))

            def call_target(tok, at_line):
                if tok.startswith('0x'):
                    return int(tok, 16)
                best = None
                for i, n, v in consts:
                    if n == tok and (best is None or i <= at_line):
                        best = v
                return best
            edits = {}

            def emit(i, col, target, ft, cls):  # the raw access at (i, col) becomes target (of type ft), same address
                l = lines[i]
                if '// block copy' in l:  # a raw copy of a whole block (a cursor over several fields): left raw
                    return
                m = ACCESS.match(l, col)
                if not m or (col and (l[col - 1].isalnum() or l[col - 1] in '_.') and not m[1]):
                    print('WARN not an access at %s:%d col %d: %s' % (path, i + 1, col, l.strip()[:100]))
                    return  # the column no longer points at an access (the line changed): leave it
                ty = m[3]
                open_ = m.end()
                close = end_of_call(l, open_)
                begin = m.start()
                while begin >= 2 and l[begin - 2:begin] == '::':
                    q = re.search(r'[A-Za-z_]\w*$', l[:begin - 2])
                    if not q:
                        break
                    begin = q.start()
                if (m[1] or m[2]) in ('read', 'ld'):
                    new = target if ty == ft else 'std::bit_cast<%s>(%s)' % (ty, target)
                else:
                    value = split_args(l[open_ + 1:close])[-1].strip()
                    new = '%s = %s' % (target, value) if ty == ft else \
                        '%s = std::bit_cast<%s>(static_cast<%s>(%s))' % (target, ft, ty, value)
                    if re.search(r'\breturn\s*$', l[:begin]):  # `return call.write(...)`: still a void expression
                        new = 'static_cast<void>(%s)' % new
                edits.setdefault(i, []).append((begin, close + 1, new, cls))

            for a, b in zip(starts, starts[1:]):
                # each register's segments: line ranges between its writes; a goto target starts a new segment for a
                # register unless every goto to it brings the fall-through's value (iterated: the kills only grow)
                body = range(a, b)
                # stack slots are registers too: a pointer spilled to sp + n and reloaded is the same value; a write
                # of another width there, an else, or a call (for slots whose address a callee may have) ends it
                slots = sorted({int(m[1] or '0', 0) for i in body for m in SPREF.finditer(spl[i])})
                names = {n: 'sp+%x' % n for n in slots}
                escape = [int(m[1] or '0', 0) for i in body for m in SPANY.finditer(spl[i])
                          if not re.search(r'call\.(?:read|write)<\w+>\(\(?$', spl[i][:m.start()])]
                if any(re.search(r'call\.move\(\w+, sp\)', lines[i]) for i in body):
                    escape.append(0)
                low = min(escape) if escape else None
                ALL = list(REGS) + [names[n] for n in slots]

                def wr_of(line):
                    w = writes(line)
                    if w == set(REGS):
                        return set(ALL)
                    for m in SPWRITE.finditer(line):
                        o, n = int(m[2] or '0', 0), SIZES.get(m[1], 4)
                        w |= {names[x] for x in slots if x < o + n and o < x + 8}
                    if low is not None and ('callGuest(' in line or 'jumpGuest(' in line or 'tailGuest(' in line):
                        w |= {names[x] for x in slots if x >= low}
                    return w
                wr = {i: wr_of(spl[i]) for i in body}
                gotos = collections.defaultdict(list)
                labels = {}
                dispatch = set()  # switch (call.from): a resume is the guest call's return, not a join
                for i in body:
                    if lines[i].strip() == 'switch (call.from)':
                        j = i + 1
                        while j < b and lines[j] != '    }':
                            dispatch.add(j)
                            j += 1
                        break
                for i in body:
                    if i in dispatch:
                        continue
                    for t in GOTO.findall(lines[i]):
                        gotos[t].append(i)
                    m = LABEL.match(lines[i])
                    if m:
                        labels[i] = lines[i].strip()[:-1]
                kill = {i: set() for i in labels}
                # if / else if / else chains: a branch starts from the value before the chain (not the textual
                # previous branch's), and after the chain a register any branch wrote is a new value
                bump = collections.defaultdict(set)
                elses = {}  # else line -> (head line, registers earlier branches wrote)
                chain_of = {}
                ind = lambda k: len(lines[k]) - len(lines[k].lstrip())

                def branch_end(k):  # the line after the branch whose first line (after if/else) is k
                    if k < b and lines[k].strip() == '{':
                        x = ind(k)
                        j = k + 1
                        while j < b and not (lines[j].strip() == '}' and ind(j) == x):
                            j += 1
                        return j + 1
                    return k + 1
                for e in body:
                    st = lines[e].strip()
                    if not (st == 'else' or st.startswith('else if')):
                        continue
                    x = ind(e)
                    if lines[e - 1].strip() == '}' and ind(e - 1) == x:
                        j = e - 2
                        while j > a and not (lines[j].strip() == '{' and ind(j) == x):
                            j -= 1
                        h = j - 1
                    else:
                        h = e - 2
                    hs = lines[h].strip() if h > a else ''
                    if ind(h) != x or not (hs.startswith('if (') or hs.startswith('else if (')):
                        bump[e] |= set(ALL)  # not understood: every register a new value, as before
                        continue
                    head, done_ = chain_of.get(h, (h, set()))
                    done_ = done_ | {r for k in range(h + 1, e) for r in wr[k]}
                    elses[e] = (head, done_)
                    chain_of[e] = (head, done_)
                    bump[e] |= done_
                    if st == 'else':
                        end = branch_end(e + 1)
                        if end < b:
                            bump[end] |= done_ | {r for k in range(e + 1, end) for r in wr[k]}
                for e, (head, done_) in elses.items():  # a chain with no final else: join after its last branch
                    nxt = branch_end(e + 1)
                    if nxt < b and lines[e].strip().startswith('else if') and not (
                            lines[nxt].strip() == 'else' or lines[nxt].strip().startswith('else if')):
                        bump[nxt] |= done_ | {r for k in range(e + 1, nxt) for r in wr[k]}
                while True:
                    seg = {r: 0 for r in ALL}
                    at = {}
                    for i in body:
                        if i in kill or i in bump:
                            for r in kill.get(i, set()) | bump.get(i, set()):
                                seg[r] += 1
                        at[i] = dict(seg)
                        for r in wr[i]:
                            seg[r] += 1
                    after = {}
                    grew = False
                    for i, name in labels.items():
                        before = at[i - 1] if i - 1 in at else None
                        for g in gotos.get(name, ()):
                            for r in ALL:
                                if r in kill[i]:
                                    continue
                                # the value the goto carries: its line's segment, after the line's own writes
                                vg = at[g][r] + (1 if r in wr[g] else 0)
                                if before is None or vg != (before[r] + (1 if r in wr[i - 1] else 0)):
                                    kill[i].add(r)
                                    grew = True
                    if not grew:
                        break
                # copies: dst's new value is src's (+ delta): one value, so one set of facts (union-find with offsets)
                parent = {}

                def find(n):
                    d = 0
                    while n in parent:
                        n, dd = parent[n]
                        d += dd
                    return n, d
                constv = {}  # root -> its value, where a constant (an address the code loads whole)
                adds = []  # (dst node, operand node, operand node): dst = one + the other, neither a constant
                fbase = []  # (node, address): the node is a fixed table's address (index 0) plus an index
                cidx = []  # the nodes a constant was added to (an index into a fixed-address table, when nothing types it)

                def union(nd, src, delta):  # nd's value is src's + delta
                    ns, ds = find(src)
                    rd, dd = find(nd)
                    if rd != ns:
                        parent[rd] = (ns, ds + delta - dd)
                        if rd in constv and ns not in constv:
                            constv[ns] = constv.pop(rd) - (ds + delta - dd)
                for e, (head, done_) in elses.items():  # an else branch starts with the chain's entry values
                    for r in done_:
                        if r in at[e] and r in at[head]:
                            union((r, at[e][r]), (r, at[head][r] + (1 if r in wr[head] else 0)), 0)
                for i in body:
                    for m in COPY.finditer(lines[i]):
                        dst, src = m[2], m[3]
                        if dst not in at[i] or src not in at[i] or dst == 'zero':
                            continue
                        delta = int(m[5], 0) * (1 if m[4] == '+' else -1) if m[5] else 0
                        union((dst, at[i][dst] + 1), (src, at[i][src]), delta)
                    for m in SPSTORE.finditer(spl[i]):  # a register spilled: the slot holds its value
                        sl, r = names.get(int(m[1] or '0', 0)), m[2]
                        if sl and r in at[i]:
                            union((sl, at[i][sl] + 1), (r, at[i][r]), 0)
                    for m in SPLOAD.finditer(spl[i]):  # and reloaded
                        r, sl = m[1], names.get(int(m[2] or '0', 0))
                        if sl and r in at[i] and r != 'zero':
                            union((r, at[i][r] + 1), (sl, at[i][sl]), 0)
                    for m in CONSTLOAD.finditer(lines[i]):  # a known address: the record that holds it, exactly
                        if m[1] in at[i] and m[1] != 'zero':
                            root, d = find((m[1], at[i][m[1]] + 1))
                            constv[root] = int(m[2], 16) - d
                    mx = REXPR.match(lines[i])
                    if mx and mx[1] in at[i] and mx[1] != 'zero' and 'call.read' not in mx[2]:
                        v = index_terms(mx[2], call_target, i)
                        if v is not None:
                            fbase.append(((mx[1], at[i][mx[1]] + 1), v))
                    for m in ADD.finditer(lines[i]):  # dst = x + y: a constant added is an offset; else an index
                        dst, x, y = m[1], m[2], m[3]
                        if not all(r in at[i] for r in (dst, x, y)) or dst == 'zero':
                            continue
                        nx, ny = (x, at[i][x]), (y, at[i][y])
                        cx, cy = find(nx), find(ny)
                        if cy[0] in constv:
                            union((dst, at[i][dst] + 1), nx, constv[cy[0]] + cy[1])
                            cidx.append(nx)  # an index plus a constant: an offset, or a fixed table's address
                        elif cx[0] in constv:
                            union((dst, at[i][dst] + 1), ny, constv[cx[0]] + cx[1])
                            cidx.append(ny)
                        else:
                            adds.append(((dst, at[i][dst] + 1), nx, ny))
                facts = collections.defaultdict(set)
                segof = {}
                loads = []
                m = re.match(r'TMB_ROUTINE\((0x[0-9a-f]+)', lines[a])
                for r, t in SIGS.get(int(m[1], 16), {}).items():  # the arguments at entry
                    facts[find((r, 0))[0]].add((t, -find((r, 0))[1]))
                for i in body:
                    l = lines[i]
                    for m in re.finditer(r'call\.callGuest\(\d+, (\w+)', l):  # the arguments a call passes
                        tgt = call_target(m[1], i)
                        for r, t in SIGS.get(tgt, {}).items():
                            root, d = find((r, at[i][r]))
                            facts[root].add((t, -d))
                    for m in FACT.finditer(l):
                        t, r = m[1], m[2]
                        k = int(m[4], 16) * (1 if m[3] == '-' else -1) if m[4] else 0
                        if r in at[i] and t in OBJECTS:
                            root, d = find((r, at[i][r]))
                            facts[root].add((t, k - d))
                    for m in TYPE_NOTE.finditer(l):  # a reader's fact: '// type: <reg> <Record> [k]' (reg = base + k)
                        r, t = m[1], m[2]
                        k = int(m[3], 16) if m[3] else 0
                        if r in at[i] and t in LAYOUTS:
                            root, d = find((r, at[i][r]))
                            facts[root].add((t, k - d))
                    for m in [*LOAD.finditer(l), *SDLOAD.finditer(l)]:  # a pointer loaded from a field (or global)
                        dst = m[1]
                        key = (m[2], re.sub(r'\[\d+\]', '[]', m[3])) if m.re is LOAD else ('sdata', m[2])
                        if dst in at[i]:
                            node = (dst, at[i][dst] + 1)
                            loads.append((node, key))
                            if key in POINTEE:
                                root, d = find(node)
                                facts[root].add((POINTEE[key], -d))
                    for m in ACCESS.finditer(l):
                        a2 = SITE.match(l[m.end():])
                        if a2 and a2[1] in at[i]:
                            segof[(i, m.start())] = find((a2[1], at[i][a2[1]]))
                if CALLS is not None:  # what each call passes: the outermost object a register points at the start of
                    for i in body:
                        for m in re.finditer(r'call\.callGuest\(\d+, (\w+)', lines[i]):
                            tgt = call_target(m[1], i)
                            if tgt is None:
                                continue
                            for r in INT_REGS:
                                root, d = find((r, at[i][r]))
                                f = facts.get(root)
                                best = outermost({(t, k + d) for t, k in f}) if f else None
                                CALLS[tgt][r].append(best[0] if best and best[1] == 0 else None)
                    for node, key in loads:
                        root, d = find(node)
                        f = facts.get(root)
                        best = outermost({(t, k + d) for t, k in f}) if f else None
                        FIELDS[key].append(best[0] if best and best[1] == 0 else None)
                    continue
                indexed = {}  # root -> (operand root, offset): root = that operand + offset + an index
                # loop cursors: at a join, a register whose every incoming value is the fall-through's or its own
                # (stepped by a constant) walks a table from the fall-through's value
                for li, name in labels.items():
                    if li - 1 not in at:
                        continue
                    for r in kill[li]:
                        if r == 'zero' or r not in at[li]:
                            continue
                        new = find((r, at[li][r]))
                        ft = find((r, at[li - 1][r] + (1 if r in wr[li - 1] else 0)))
                        carried = [find((r, at[g][r] + (1 if r in wr[g] else 0))) for g in gotos.get(name, ())]
                        if new[0] != ft[0] and all(c[0] in (new[0], ft[0]) for c in carried) and \
                                any(c[0] == new[0] for c in carried):
                            adds.append(((r, at[li][r]), (r, at[li - 1][r] + (1 if r in wr[li - 1] else 0)), None))
                for nd, ox, oy in adds:
                    rd, dd = find(nd)
                    if oy is None:  # a loop cursor
                        rx, dx = find(ox)
                        if facts.get(rx) and not facts.get(rd):
                            indexed[rd] = (rx, dx - dd)
                        continue
                    (rx, dx), (ry, dy) = find(ox), find(oy)
                    if facts.get(rx) and not facts.get(ry):
                        indexed[rd] = (rx, dx - dd)
                    elif facts.get(ry) and not facts.get(rx):
                        indexed[rd] = (ry, dy - dd)
                if 'using tmb::decomp::Call;' in text0:  # a file with its own names (math.cpp's FVector): no usings to add
                    locals_pass(lines, a, b, at, find, facts, call_target, emit, path, lines[a].split('"')[1])
                for (i, col), (root, d) in segof.items():
                    f = facts.get(root)
                    if not f and root in constv:
                        m0 = ACCESS.match(lines[i], col)
                        if not m0 or (col and (lines[i][col - 1].isalnum() or lines[i][col - 1] in '_.')) and not m0[1]:
                            continue  # not an access (static_cast<...>( holds 'st<'): leave the line
                        a0 = SITE.match(lines[i][m0.end():])
                        if not a0:
                            continue
                        value = constv[root] + d
                        addr = value + (int(a0[2], 0) if a0[2] else 0)
                        hold = next(((c0, lo + (addr - lo) // sz * sz) for lo, hi, c0, sz in FIXED if lo <= addr < hi), None)
                        if hold:
                            f = {(hold[0], value - hold[1] - d)}
                    fb = {}
                    for nd, v in fbase:
                        rr, dd = find(nd)
                        fb[rr] = v - dd
                    if not f and root not in indexed and (root in fb or root in {find(n)[0] for n in cidx}):
                        # an index plus a fixed table's address (0x480000 + table + i * 4): the element it lands in
                        m0 = ACCESS.match(lines[i], col)
                        a0 = SITE.match(lines[i][m0.end():])
                        imm0 = int(a0[2], 0) if a0[2] else 0
                        addr = (fb[root] if root in fb else 0) + d + imm0
                        hold = next(((c0, lo + (addr - lo) // sz * sz) for lo, hi, c0, sz in FIXED if lo <= addr < hi), None)
                        el = element_of(hold[0], addr - hold[1], SIZES[m0[3]]) if hold and m0[3] in SIZES else None
                        if el:
                            reg_ = 'call.reg(%s)' % a0[1]
                            if el[0] == 'array':
                                emit(i, col, 'element<&%s::%s>(%s%s)' % (el[1], el[2], reg_, '' if not imm0 else
                                     ' %s 0x%x' % ('+' if imm0 > 0 else '-', abs(imm0))), el[3], el[1])
                            else:
                                cc = el[2] - imm0
                                emit(i, col, 'as<%s>(%s%s)->%s' % (el[1], reg_, '' if not cc else
                                     ' %s 0x%x' % ('-' if cc > 0 else '+', abs(cc)), el[3]), el[4], el[1])
                            FIXTAB[el[1]] += 1
                            continue
                        if hold:
                            RAW.append((path, i + 1, lines[a].split('"')[1], lines[i].strip() + '  // fixed table? %s %+#x %s: no table there' % (hold[0], addr - hold[1], m0[3])))
                            skipped['no fact'] += 1
                            continue
                    if not f and root in indexed:  # a pointer into one of a record's tables: its element
                        ro, off = indexed[root]
                        fo = outermost(facts[ro])
                        m0 = ACCESS.match(lines[i], col)
                        a0 = SITE.match(lines[i][m0.end():])
                        imm0 = int(a0[2], 0) if a0[2] else 0
                        el = element_of(fo[0], fo[1] + off + d + imm0, SIZES[m0[3]]) \
                            if fo and fo[0] in LAYOUTS and m0[3] in SIZES else None
                        if not el and fo and fo[0] in LAYOUTS and m0[3] in SIZES and fo[0] in STREAMS:
                            # a pointer into a run of the record (a packet's quadwords): the element it lands in
                            sz = LAYOUTS[fo[0]][0]['size']
                            inner = (fo[1] + off + d + imm0) % sz
                            r = resolve(fo[0], inner, SIZES[m0[3]])
                            if r and SIZES.get(r[2]) == SIZES[m0[3]]:
                                el = ('member', fo[0], inner, r[0], r[2])
                        if el:
                            reg_ = 'call.reg(%s)' % a0[1]
                            if el[0] == 'array':
                                emit(i, col, 'element<&%s::%s>(%s%s)' % (el[1], el[2], reg_, '' if not imm0 else
                                     ' %s 0x%x' % ('+' if imm0 > 0 else '-', abs(imm0))), el[3], el[1])
                            else:
                                cc = el[2] - imm0
                                emit(i, col, 'as<%s>(%s%s)->%s' % (el[1], reg_, '' if not cc else
                                     ' %s 0x%x' % ('-' if cc > 0 else '+', abs(cc)), el[3]), el[4], el[1])
                            continue
                    if not f:
                        why = ''
                        if root in indexed:
                            ro, off = indexed[root]
                            fo = outermost(facts[ro])
                            m0 = ACCESS.match(lines[i], col)
                            a0 = SITE.match(lines[i][m0.end():])
                            if fo:
                                why = '  // table? %s %+#x %s: no table there' % (fo[0], fo[1] + off + d + (int(a0[2], 0) if a0[2] else 0), m0[3])
                        elif root in {find(n)[0] for n, _, _ in adds}:
                            why = '  // an index added to a base nothing types'
                        elif root in {find((r, 0))[0] for r in INT_REGS}:
                            why = '  // argument %s: no signature fact' % next(r for r in INT_REGS if find((r, 0))[0] == root)
                        else:
                            lk = [k for n, k in loads if find(n)[0] == root]
                            if lk:
                                why = '  // loaded from %s: no pointee' % '.'.join(map(str, lk[0]))
                            elif root[1] == 0:
                                why = '  // value at entry: %s' % root[0]
                            else:
                                why = '  // origin unknown'
                        RAW.append((path, i + 1, lines[a].split('"')[1], lines[i].strip() + why))
                        skipped['no fact'] += 1
                        continue
                    best = outermost(f)
                    if not best:
                        RAW.append((path, i + 1, lines[a].split('"')[1], lines[i].strip() + '  // facts: ' + ' '.join('%s%+#x' % fk for fk in sorted(f))))
                        skipped['conflicting facts'] += 1
                        continue
                    cls, k = best
                    k += d
                    if cls.startswith('?'):
                        m0 = ACCESS.match(lines[i], col)
                        a0 = SITE.match(lines[i][m0.end():])
                        GAPS[cls[1:]].append((k + (int(a0[2], 0) if a0[2] else 0), m0[3], '%s:%d' % (os.path.basename(path), i + 1)))
                        skipped['no record'] += 1
                        continue
                    l = lines[i]
                    m = ACCESS.match(l, col)
                    ty = m[3]
                    rest = l[m.end():]
                    a2 = SITE.match(rest)
                    if ty not in SIZES:
                        skipped['type'] += 1
                        continue
                    imm = int(a2[2], 0) if a2[2] else 0
                    r = resolve(cls, k + imm, SIZES[ty])
                    if not r or SIZES.get(r[2]) != SIZES[ty]:
                        GAPS[cls].append((k + imm, ty, '%s:%d' % (os.path.basename(path), i + 1)))
                        skipped['no field there'] += 1
                        continue
                    name, _, ft = r
                    base = 'call.reg(%s)' % a2[1] + ('' if not k else ' %s 0x%x' % ('-' if k > 0 else '+', abs(k)))
                    emit(i, col, 'as<%s>(%s)->%s' % (cls, base, name), ft, cls)
            if not edits:
                continue
            used = set()
            for i, es in edits.items():
                es = [e for e in es if not any(o is not e and o[0] <= e[0] and e[1] <= o[1] for o in es)]  # outermost
                es = [e for e in es if not any(o is not e and e[0] <= o[0] and o[1] <= e[1] for o in es)]  # then inner only
                l = lines[i]
                for a3, b3, new, cls in sorted(es, reverse=True):
                    if a3 and (lines[i][a3 - 1].isalnum() or lines[i][a3 - 1] == '_') or \
                            not re.match(r'(?:\w+::)*(?:call\.(?:read|write)|ld|st)<', lines[i][a3:]):
                        print('WARN edit not at an access %s:%d [%d:%d] %r -> %r' % (path, i + 1, a3, b3, lines[i][a3:b3], new[:60]))
                        continue
                    l = l[:a3] + new + l[b3:]
                    total[cls] += 1
                    used.add(cls)
                lines[i] = l
            text = '\n'.join(lines)
            for cls in sorted(used):  # the record's header and name, where the file lacks them
                if '#include "records/%s.h"' % cls not in text:
                    text = text.replace('#include "tmb/decomp/routine.h"', '#include "tmb/decomp/routine.h"\n#include "records/%s.h"' % cls, 1)
                if 'using tmb::decomp::records::%s;' % cls not in text:
                    text = text.replace('using tmb::decomp::Call;', 'using tmb::decomp::Call;\nusing tmb::decomp::records::%s;' % cls, 1)
            if 'fieldAt<&' in text and 'using tmb::decomp::fieldAt;' not in text:
                text = text.replace('using tmb::decomp::Call;', 'using tmb::decomp::Call;\nusing tmb::decomp::fieldAt;', 1)
            if 'element<&' in text and 'using tmb::decomp::element;' not in text:
                text = text.replace('using tmb::decomp::Call;', 'using tmb::decomp::Call;\nusing tmb::decomp::element;', 1)
            if 'using tmb::decomp::as;' not in text:
                text = text.replace('using tmb::decomp::Call;', 'using tmb::decomp::Call;\nusing tmb::decomp::as;', 1)
            if 'std::bit_cast' in text and '#include <bit>' not in text:
                text = text.replace('#include <cstdint>', '#include <bit>\n#include <cstdint>', 1)
            if not DRY:
                open(path, 'w', encoding='utf-8', newline='').write(text)
    # callers type their callees: an argument every caller passes as the same record, where no signature says
    while True:
        calls = collections.defaultdict(lambda: collections.defaultdict(list))
        fields = collections.defaultdict(list)
        run(calls, fields)
        grew = 0
        for key, seen in fields.items():
            kinds = set(seen) - {None}
            known = sum(1 for k in seen if k)
            if key not in POINTEE and len(kinds) == 1 and 2 * known >= len(seen):
                POINTEE[key] = kinds.pop()
                grew += 1
        for tgt, regs in calls.items():
            if tgt not in SIGS:
                continue
            for r, seen in regs.items():
                kinds = set(seen) - {None}
                known = sum(1 for k in seen if k)
                if r not in SIGS[tgt] and len(kinds) == 1 and 2 * known >= len(seen):
                    SIGS[tgt][r] = kinds.pop()
                    grew += 1
        print('arguments and pointer fields typed', grew)
        if not grew:
            break
    total.clear()
    skipped.clear()
    run()
    print('typed', sum(total.values()), dict(total.most_common(20)))
    print('left raw', dict(skipped))
    print('locals', dict(LOCALS))
    print('fixed tables', sum(FIXTAB.values()), dict(FIXTAB.most_common(12)))
    if '--raw' in sys.argv:  # what is left, by file and routine: for readers to add '// type:' facts
        out = sys.argv[sys.argv.index('--raw') + 1]
        with open(out, 'w', encoding='utf-8') as fh:
            seen = set()
            for path, line, routine, text in RAW:
                if '// block copy' in text or (path, line, text) in seen:
                    continue  # a block copy is no field access; one line per reason
                if HARDWARE.search(text):
                    continue  # a hardware register (DMA, GS, VIF, timers): no game state
                seen.add((path, line, text))
                fh.write('%s:%d %s | %s\n' % (os.path.basename(path), line, routine, text))
    if '--gaps' in sys.argv:  # the accesses no field takes, by record: what the next layouts must cover
        out = sys.argv[sys.argv.index('--gaps') + 1]
        with open(out, 'w', encoding='utf-8') as fh:
            for cls, acc in sorted(GAPS.items(), key=lambda kv: -len(kv[1])):
                fh.write('%s %d%s\n' % (cls, len(acc), '' if cls in LAYOUTS else ' (no record)'))
                by = collections.defaultdict(list)
                for off, ty, where in acc:
                    by[(off, ty)].append(where)
                for (off, ty), ws in sorted(by.items()):
                    fh.write('  +0x%x %s %s\n' % (off, ty, ' '.join(ws[:6])))


if __name__ == '__main__':
    main()
