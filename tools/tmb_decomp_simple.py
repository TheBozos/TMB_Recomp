#!/usr/bin/env python3
"""Rewrite the lifted routines that are straight-line leaves (no branch, no call, no loop) as named C++.

    tools/tmb_decomp_simple.py <SCUS_971.01> [--dry] [--max-lines N] [file.cpp ...]

A lifted routine of decomp/src/lifted is the generated code's statements on the EE's registers. One that only moves
values between registers and memory (loads, stores, adds, constants: the game's getters, setters and initialisers)
is evaluated symbolically here: each register's value at the end, each load and store in order, the addresses folded
to the game's named objects (tools/tmb_decomp_symbols.py, decomp/src/symbols.h). It is written out as a hand-written
routine of decomp/src/<file>.cpp: its reads and writes by name, its result, and the registers the original leaves
(the differential check compares them all), and taken out of the lifted file. Anything else stays lifted.
"""
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import tmb_decomp_symbols  # noqa: E402

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
LIFTED = os.path.join(ROOT, 'decomp', 'src', 'lifted')
SRC = os.path.join(ROOT, 'decomp', 'src')
GP = 0x4fee70
BRANCHES = False
REG = ['zero', 'at', 'v0', 'v1', 'a0', 'a1', 'a2', 'a3', 't0', 't1', 't2', 't3', 't4', 't5', 't6', 't7',
       's0', 's1', 's2', 's3', 's4', 's5', 's6', 's7', 't8', 't9', 'k0', 'k1', 'gp', 'sp', 'fp', 'ra']


class Bail(Exception):
    pass


class Val:
    """A 32-bit value, sign-extended in its 64-bit register: a constant or a C++ expression."""

    def __init__(self, const=None, text=None, kind='int', entry=None):
        self.const, self.text, self.kind, self.entry = const, text, kind, entry

    names = None  # Symbols: a constant that is a named object's address is written as its name

    def cxx(self):
        if self.const is not None:
            c = self.const & 0xffffffff
            if Val.names and c >= 0x100000:
                name, off = Val.names.name(c)
                if name and not off:
                    return f'sym::{name}.address'
            return f'0x{c:x}u' if c > 9 else f'{c}u'
        return self.text


def demangle(sym):
    """GCC 2's mangling, enough for a comment: Class::name(args)."""
    codes = {'v': 'void', 'i': 'int', 'f': 'float', 'c': 'char', 's': 'short', 'l': 'long', 'd': 'double',
             'b': 'bool', 'x': 'long long', 'e': '...'}
    m = re.fullmatch(r'(\w+?)__(\d+\w+?)?(?:F(\w*))?', sym)
    if not m:
        return sym
    name, cls, args = m.group(1), m.group(2), m.group(3)
    owner = ''
    if cls:
        cm = re.match(r'(\d+)', cls)
        n = int(cm.group(1))
        owner = cls[len(cm.group(1)):len(cm.group(1)) + n] + '::'
        rest = cls[len(cm.group(1)) + n:]
        if rest.startswith('F'):
            args = rest[1:]
        elif rest:
            return sym
    out, i, quals = [], 0, ''
    args = args or ''
    while i < len(args):
        ch = args[i]
        if ch in 'PRC' or ch == 'U':
            quals += {'P': '*', 'R': '&', 'C': 'const ', 'U': 'unsigned '}[ch]
            i += 1
            continue
        if ch.isdigit():
            j = i
            while j < len(args) and args[j].isdigit():
                j += 1
            n = int(args[i:j])
            t = args[j:j + n]
            i = j + n
        elif ch in codes:
            t = codes[ch]
            i += 1
        else:
            return f'{owner}{name}({args})'
        ptr = ''.join(q for q in quals if q in '*&')
        pre = ('const ' if 'const ' in quals else '') + ('unsigned ' if 'unsigned ' in quals else '')
        out.append(f'{pre}{t}{" " + ptr[::-1] if ptr else ""}')
        quals = ''
    if out == ['void']:
        out = []
    return f'{owner}{name}({", ".join(out)})'


class Routine:
    LOADS = {'uint32_t': ('int32_t', 'sx'), 'uint16_t': ('uint16_t', 'zx'), 'uint8_t': ('uint8_t', 'zx')}

    def __init__(self, syms, body):
        self.syms = syms
        self.r = {i: None for i in range(32)}  # None: the entry value
        self.f = {i: None for i in range(32)}
        self.written, self.fwritten = [], []
        self.condition = None  # the FPU's condition bit, as a C++ bool, once a compare sets it
        self.stmts = []
        self.locals = {}
        self.body = body

    # -- values ---------------------------------------------------------------------------------------------------------
    def reg(self, n):
        if n == 0:
            return Val(0)
        v = self.r[n]
        if v is not None:
            return v
        if n == 28:
            return Val(GP)
        if 4 <= n <= 11:
            return Val(text=f'call.arg({n - 4})', entry=n)
        if n == 29:
            return Val(text='call.sp()')
        if n == 31:
            return Val(text='call.returnAddress()')
        raise Bail(f'reads {REG[n]} at entry')

    def freg(self, n):
        v = self.f[n]
        if v is not None:
            return v
        if 12 <= n <= 19:
            return Val(text=f'call.farg({n - 12})', kind='float')
        raise Bail(f'reads f{n} at entry')

    def set(self, n, v):
        if n == 0:
            return
        self.r[n] = v
        if n not in self.written:
            self.written.append(n)

    def setf(self, n, v):
        self.f[n] = v
        if n not in self.fwritten:
            self.fwritten.append(n)

    def add(self, a, k):
        if a.const is not None:
            return Val((a.const + k) & 0xffffffff)
        if k == 0:
            return a
        k &= 0xffffffff
        return Val(text=f'{a.text} - 0x{(-k) & 0xffffffff:x}u' if k >= 0x80000000 else f'{a.text} + 0x{k:x}u')

    def address(self, v):
        if v.const is not None:
            name, off = self.syms.name(v.const)
            if name is None:
                return f'0x{v.const:x}u', None
            return (f'sym::{name}' if not off else f'sym::{name} + 0x{off:x}u'), (name if not off else f'{name}_{off:x}')
        return f'{v.text}', None

    def local(self, base, ctype, expr):
        base = base or 'value'
        name = base[0].lower() + base[1:]
        n = self.locals.get(name, 0)
        self.locals[name] = n + 1
        if n:
            # f1's second value is f1_2, never f12 (register f12's name).
            sep = '_' if name[-1].isdigit() else ''
            name = f'{name}{sep}{n + 1}'
            while name in self.locals:
                n += 1
                name = f'{base[0].lower() + base[1:]}{sep}{n + 1}'
            self.locals[name] = 1
        self.stmts.append(f'const {ctype} {name} = {expr};')
        return name

    # -- statements -----------------------------------------------------------------------------------------------------
    def gp(self, name, off):
        return Val((self.syms.address[name] + (int(off, 16) if off else 0)) & 0xffffffff)

    def addr_of(self, text):
        m = re.fullmatch(r'\(?BZ_GP\(sym::(\w+)(?: \+ 0x([0-9a-f]+)u)?\)\)?', text)
        if m:
            return self.gp(m.group(1), m.group(2))
        m = re.fullmatch(r'\(BZ_W\((\d+)\) \+ 0x([0-9a-f]+)u\)', text)
        if m:
            return self.add(self.reg(int(m.group(1))), int(m.group(2), 16))
        m = re.fullmatch(r'BZ_W\((\d+)\)', text)
        if m:
            return self.reg(int(m.group(1)))
        raise Bail(f'address {text}')

    def run(self, line):
        s = re.sub(r' // [^;{}]*$', '', line.strip())  # the lifter's notes (names, callees)
        m = re.fullmatch(r'BZ_D\((\d+)\) = bozo::sx32\(BZ_GP\(sym::(\w+)(?: \+ 0x([0-9a-f]+)u)?\)\);', s)
        if m:
            return self.set(int(m.group(1)), self.gp(m.group(2), m.group(3)))
        if s in ('TMB_LIFTED;', '{ return; }', 'return;'):
            return
        if s.startswith('{') and s.endswith('return; }'):
            for part in re.findall(r'[^;]+;', s[1:-len('return; }')]):
                self.run(part)
            return
        m = re.fullmatch(r'BZ_D\((\d+)\) = bozo::sx32\(BZ_W\((\d+)\) \+ 0x([0-9a-f]+)u\);', s)
        if m:
            return self.set(int(m.group(1)), self.add(self.reg(int(m.group(2))), int(m.group(3), 16)))
        m = re.fullmatch(r'BZ_D\((\d+)\) = bozo::sx32\(BZ_W\((\d+)\) << (\d+)\);', s)
        if m:
            v, n = self.reg(int(m.group(2))), int(m.group(3))
            return self.set(int(m.group(1)), Val((v.const << n) & 0xffffffff) if v.const is not None else
                            Val(text=f'({v.text} << {n})'))
        m = re.fullmatch(r'BZ_D\((\d+)\) = bozo::sx32\(BZ_W\((\d+)\) ([-+]) BZ_W\((\d+)\)\);', s)
        if m:
            a, b = self.reg(int(m.group(2))), self.reg(int(m.group(4)))
            if a.const is not None and b.const is not None:
                return self.set(int(m.group(1)), Val((a.const + b.const if m.group(3) == '+' else a.const - b.const) & 0xffffffff))
            if b.const == 0:
                return self.set(int(m.group(1)), a)
            return self.set(int(m.group(1)), Val(text=f'({a.cxx()} {m.group(3)} {b.cxx()})'))
        m = re.fullmatch(r'BZ_D\((\d+)\) = BZ_D\((\d+)\) ([&|]) BZ_D\((\d+)\);', s)
        if m:
            ra, rb = int(m.group(2)), int(m.group(4))
            for x in (ra, rb):
                if x not in (0, 28) and self.r[x] is None:
                    raise Bail('64-bit logic on an entry register')
            a, b = self.reg(ra), self.reg(rb)
            if a.const is not None and b.const is not None:
                return self.set(int(m.group(1)), Val(a.const & b.const if m.group(3) == '&' else a.const | b.const))
            return self.set(int(m.group(1)), Val(text=f'({a.cxx()} {m.group(3)} {b.cxx()})'))
        m = re.fullmatch(r'BZ_D\((\d+)\) = 0x([0-9a-f]+)ull;', s)
        if m:
            k = int(m.group(2), 16)
            if k >= 0x80000000 and k < 0xffffffff80000000:
                raise Bail('64-bit constant')
            return self.set(int(m.group(1)), Val(k & 0xffffffff))
        m = re.fullmatch(r'BZ_D\((\d+)\) = BZ_D\((\d+)\) \+ BZ_D\((\d+)\);', s)
        if m:
            d, a, b = map(int, m.groups())
            if a == 0 and b == 0:
                return self.set(d, Val(0))
            src = a if b == 0 else b if a == 0 else None
            if src is not None and self.r[src] is None and 4 <= src <= 11:
                return self.set(d, self.reg(src))  # Val.entry: left with its 64 bits
            if src is None or (self.r[src] is None and src not in (0, 28)):
                raise Bail('64-bit add or move of an entry register')
            return self.set(d, self.reg(src))
        m = re.fullmatch(r'BZ_D\((\d+)\) = BZ_D\((\d+)\) \| 0x([0-9a-f]+)ull;', s)
        if m:
            d, a, k = int(m.group(1)), int(m.group(2)), int(m.group(3), 16)
            v = self.reg(a)
            if v.const is None or (a != 0 and self.r[a] is None):
                raise Bail('or of a non-constant')
            return self.set(d, Val(v.const | k))
        m = re.fullmatch(r'BZ_D\((\d+)\) = bozo::sx32\(ld<uint32_t>\(call, (.+)\)\);', s)
        if m:
            return self.load(int(m.group(1)), m.group(2), 'uint32_t', False)
        m = re.fullmatch(r'BZ_D\((\d+)\) = static_cast<uint64_t>\(static_cast<int(8|16)_t>\(ld<uint\2_t>\(call, (.+)\)\)\);', s)
        if m:
            return self.load(int(m.group(1)), m.group(3), f'int{m.group(2)}_t', False)
        m = re.fullmatch(r'BZ_D\((\d+)\) = ld<(uint8_t|uint16_t)>\(call, (.+)\);', s)
        if m:
            return self.load(int(m.group(1)), m.group(3), m.group(2), False)
        m = re.fullmatch(r'BZ_F\((\d+)\) = ld<uint32_t>\(call, (.+)\);', s)
        if m:
            return self.load(int(m.group(1)), m.group(2), 'float', True)
        m = re.fullmatch(r'st<(uint32_t|uint16_t|uint8_t)>\(call, (.+), (?:static_cast<uint(?:16|8)_t>\()?BZ_(W|F)\((\d+)\)\)?\);', s)
        if m:
            return self.store(m.group(1), m.group(2), m.group(3), int(m.group(4)))
        m = re.fullmatch(r'BZ_F\((\d+)\) = BZ_W\((\d+)\);', s)
        if m:
            v = self.reg(int(m.group(2)))
            return self.setf(int(m.group(1)), Val(v.const, v.text, 'bits'))
        m = re.fullmatch(r'BZ_F\((\d+)\) = BZ_F\((\d+)\);', s)
        if m:
            return self.setf(int(m.group(1)), self.freg(int(m.group(2))))
        m = re.fullmatch(r'BZ_F\((\d+)\) = bozo::f(add|sub|mul)\(ctx, BZ_F\((\d+)\), BZ_F\((\d+)\)\);', s)
        if m:
            a, b = self.fval(int(m.group(3))), self.fval(int(m.group(4)))
            name = self.local(f'f{m.group(1)}', 'float', f'ps2::{m.group(2)}({a}, {b})')
            return self.setf(int(m.group(1)), Val(text=name, kind='float'))
        m = re.fullmatch(r'BZ_F\((\d+)\) = bozo::ps2f::fromInt\(BZ_F\((\d+)\)\);', s)
        if m:
            v = self.freg(int(m.group(2)))
            if v.kind != 'bits':
                raise Bail('cvt of a float')
            src = str(v.const - (1 << 32) if v.const is not None and v.const >= 0x80000000 else v.const) if v.const is not None \
                else f'static_cast<int32_t>({v.text})'
            name = self.local(f'f{m.group(1)}', 'float', f'ps2::fromInt({src})')
            return self.setf(int(m.group(1)), Val(text=name, kind='float'))
        m = re.fullmatch(r'BZ_D\((\d+)\) = bozo::sx32\(BZ_F\((\d+)\)\);', s)
        if m:
            v = self.freg(int(m.group(2)))
            return self.set(int(m.group(1)), Val(v.const, v.text, 'int') if v.kind == 'bits' else Val(text=f'ps2::bits({v.text})'))
        m = re.fullmatch(r'bozo::fcompare\(ctx, bozo::ps2f::(lt|le|eq)\(BZ_F\((\d+)\), BZ_F\((\d+)\)\)\);', s)
        if m:
            a, b = self.fval(int(m.group(2))), self.fval(int(m.group(3)))
            op = {'lt': 'less', 'le': 'lessEqual', 'eq': 'equal'}[m.group(1)]
            self.condition = self.local('isSet', 'bool', f'ps2::{op}({a}, {b})')
            return
        m = re.fullmatch(r'BZ_D\((\d+)\) = bozo::mult\(ctx->hi, ctx->lo, BZ_W\((\d+)\), BZ_W\((\d+)\)\);', s)
        if m:
            a, b = self.reg(int(m.group(2))), self.reg(int(m.group(3)))
            name = self.local('product', 'uint32_t', f'static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, {a.cxx()}, {b.cxx()}))')
            return self.set(int(m.group(1)), Val(text=name))
        m = re.fullmatch(r'BZ_D\((\d+)\) = BZ_(S?)D\((\d+)\) < (?:BZ_S?D\((\d+)\)|(-?\d+)ll|0x([0-9a-f]+)ull) \? 1u : 0u;', s)
        if m:
            signed = bool(m.group(2))
            a = self.wide(int(m.group(3)), signed)
            if m.group(4):
                b = self.wide(int(m.group(4)), signed)
            elif m.group(5):
                b = m.group(5) if signed else f'static_cast<uint64_t>({m.group(5)}ll)'
            else:
                k = int(m.group(6), 16)
                b = (str(k - (1 << 64)) + 'll' if k >= 1 << 63 else str(k)) if signed else f'0x{k:x}ull'
            name = self.local('isLess', 'bool', f'{a} < {b}')
            return self.set(int(m.group(1)), Val(text=f'static_cast<uint32_t>({name})'))
        m = re.fullmatch(r'BZ_D\((\d+)\) = BZ_D\((\d+)\) & 0x([0-9a-f]+)ull;', s)
        if m:
            v, k = self.reg(int(m.group(2))), int(m.group(3), 16)
            if k > 0xffff:
                raise Bail('wide and')
            return self.set(int(m.group(1)), Val(v.const & k) if v.const is not None else Val(text=f'({v.cxx()} & 0x{k:x}u)'))
        m = re.fullmatch(r'BZ_D\((\d+)\) = bozo::sx32\(BZ_W\((\d+)\) >> (\d+)\);', s)
        if m:
            v, n = self.reg(int(m.group(2))), int(m.group(3))
            return self.set(int(m.group(1)), Val((v.const & 0xffffffff) >> n) if v.const is not None else Val(text=f'(static_cast<uint32_t>({v.cxx()}) >> {n})'))
        m = re.fullmatch(r'BZ_D\((\d+)\) = bozo::sx32\(static_cast<uint32_t>\(BZ_SW\((\d+)\) >> (\d+)\)\);', s)
        if m:
            v, n = self.reg(int(m.group(2))), int(m.group(3))
            return self.set(int(m.group(1)), Val(text=f'static_cast<uint32_t>(static_cast<int32_t>({v.cxx()}) >> {n})'))
        m = re.fullmatch(r'BZ_F\((\d+)\) = bozo::fdiv\(ctx, BZ_F\((\d+)\), BZ_F\((\d+)\)\);', s)
        if m:
            a, b = self.fval(int(m.group(2))), self.fval(int(m.group(3)))
            name = self.local(f'f{m.group(1)}', 'float', f'ps2::div({a}, {b})')
            return self.setf(int(m.group(1)), Val(text=name, kind='float'))
        m = re.fullmatch(r'BZ_F\((\d+)\) = BZ_F\((\d+)\) (&|\^) 0x(7FFFFFFF|80000000)u;', s)
        if m:
            v = self.fval(int(m.group(2)))
            op = 'abs' if m.group(3) == '&' else 'neg'
            name = self.local(f'f{m.group(1)}', 'float', f'ps2::{op}({v})')
            return self.setf(int(m.group(1)), Val(text=name, kind='float'))
        raise Bail(f'statement {s}')

    def wide(self, n, signed):
        """A register's 64 bits for a compare: an entry argument's as it came, else the sign-extended value."""
        v = self.reg(n)
        if v.entry is not None and self.r[n] is None or (v.entry is not None and v.text == f'call.arg({v.entry - 4})'):
            return f'static_cast<int64_t>(call.arg64({v.entry - 4}))' if signed else f'call.arg64({v.entry - 4})'
        if v.const is not None:
            c = v.const - (1 << 32) if v.const >= 0x80000000 else v.const
            return f'{c}ll' if signed else f'static_cast<uint64_t>({c}ll)'
        return f'static_cast<int64_t>(static_cast<int32_t>({v.cxx()}))' if signed else \
            f'static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>({v.cxx()})))'

    def fval(self, n):
        """A float register's value as a C++ float."""
        v = self.freg(n)
        if v.kind == 'float':
            return v.text
        if v.const is not None:
            return f'ps2::value(0x{v.const:x}u)'
        return f'ps2::value({v.text})'

    def load(self, d, addr_text, ctype, fp):
        addr = self.addr_of(addr_text)
        where, base = self.address(addr)
        if fp:
            name = self.local(base, 'float', f'call.read<float>({where})')
            return self.setf(d, Val(text=name, kind='float'))
        signed = {'uint32_t': 'int32_t'}.get(ctype, ctype)
        name = self.local(base, signed, f'call.read<{signed}>({where})')
        self.set(d, Val(text=name if signed in ('int32_t',) else f'static_cast<uint32_t>({name})' if signed.startswith('u') else
                        f'static_cast<uint32_t>(static_cast<int32_t>({name}))'))

    def store(self, ctype, addr_text, bank, n):
        addr = self.addr_of(addr_text)
        where, _ = self.address(addr)
        if bank == 'F':
            v = self.freg(n)
            if v.kind == 'float':
                return self.stmts.append(f'call.write<float>({where}, {v.text});')
            if v.kind == 'bits':
                return self.stmts.append(f'call.write<uint32_t>({where}, {v.cxx()});')
            raise Bail('float store')
        v = self.reg(n)
        t = {'uint32_t': 'int32_t', 'uint16_t': 'int16_t', 'uint8_t': 'int8_t'}[ctype]
        if v.const is not None:
            val = str(v.const if v.const < 0x80000000 else v.const - (1 << 32))
            if ctype != 'uint32_t':
                bits = 16 if ctype == 'uint16_t' else 8
                c = v.const & ((1 << bits) - 1)
                val = str(c - (1 << bits) if c >= 1 << (bits - 1) else c)
            return self.stmts.append(f'call.write<{t}>({where}, {val});')
        return self.stmts.append(f'call.write<{t}>({where}, static_cast<{t}>({v.text}));')

    def tail(self):
        """The end of a path: its result, then the registers it leaves. (lines, result kind, args read at entry)"""
        lines = []
        result = 'none'
        if 2 in self.written:
            result = 'v0'
            lines.append(f'call.ret({self.r[2].cxx()});')
        if 0 in self.fwritten:
            v = self.f[0]
            result = 'f0' if result == 'none' else result
            lines.append(f'call.retFloat({v.text});' if v.kind == 'float' else f'call.retBits({v.cxx()});')
        leaves = []
        for n in sorted(self.written):
            if n == 2:
                continue
            v = self.r[n]
            if v.entry is not None and v.text == f'call.arg({v.entry - 4})':
                leaves.append(f'call.leave64({n}, call.arg64({v.entry - 4})); // {REG[n]}')
            else:
                leaves.append(f'call.leave({n}, {v.cxx()}); // {REG[n]}')
        for n in sorted(self.fwritten):
            if n == 0 and result == 'f0':
                continue
            v = self.f[n]
            leaves.append(f'call.leaveF({n}, {v.text});' if v.kind == 'float' else f'call.leaveFBits({n}, {v.cxx()});')
        if self.condition is not None:
            leaves.append(f'call.leaveCondition({self.condition});')
        hoisted = set()
        if leaves:
            # An argument register the original overwrites: its entry value read first, for the leaves that use it.
            for n in sorted(n for n in self.written if 4 <= n <= 11):
                ref = f'call.arg({n - 4})'
                if any(ref in l for l in leaves):
                    hoisted.add(n - 4)
                    leaves = [l.replace(ref, f'arg{n - 4}') for l in leaves]
                ref = f'call.arg64({n - 4})'
                if any(ref in l for l in leaves):
                    hoisted.add(100 + n - 4)
                    leaves = [l.replace(ref, f'arg64_{n - 4}') for l in leaves]
            lines += ['', '// The registers the original leaves.'] + leaves
        return lines, result, hoisted

    def emit(self, address, symbol):
        lines, result, hoisted = self.tail()
        return routine_text(address, symbol, result, hoisted, list(self.stmts) + lines)


def routine_text(address, symbol, result, hoisted, lines):
    lines = [f'const uint32_t arg{i} = call.arg({i});' if i < 100 else f'const uint64_t arg64_{i - 100} = call.arg64({i - 100});'
             for i in sorted(hoisted)] + lines
    while lines and not lines[0]:
        lines.pop(0)
    body = '\n'.join(('    ' + l) if l else '' for l in lines)
    return f'// {demangle(symbol)}\nTMB_ROUTINE(0x{address:x}, "{symbol}", leaf, {result})\n{{\n{body}\n}}\n'


class Branching:
    """A leaf whose branches only go forward: each path evaluated as a straight line, written as nested if/else."""
    LABEL = re.compile(r'^L_([0-9a-f]+):;$')
    BRANCH = re.compile(r'^\{ const bool c = (.+?); (.*?) ?if \(c\) \{ (.*?)goto L_([0-9a-f]+); \} \}$')
    GOTO = re.compile(r'^(.*?) ?goto L_([0-9a-f]+);$')
    COND = re.compile(r'^(?:BZ_D\((\d+)\) (==|!=) BZ_D\((\d+)\)|BZ_SD\((\d+)\) (<|>=|>|<=) 0)$')
    MAX_PATHS = 6

    def __init__(self, syms, body):
        self.syms = syms
        self.items = []  # ('label', a) ('stmt', s) ('branch', cond, delay, likely, a) ('goto', a)
        self.paths = 0
        for line in body.split('\n'):
            s = re.sub(r' // [^;{}]*$', '', line.strip())
            if not s or s == 'TMB_LIFTED;':
                continue
            m = self.LABEL.match(s)
            if m:
                self.items.append(('label', int(m.group(1), 16)))
                continue
            m = self.BRANCH.match(s)
            if m:
                likely = bool(m.group(3))
                if m.group(2) and likely:
                    raise Bail('branch with both')
                self.items.append(('branch', m.group(1), (m.group(3) or m.group(2) or '').strip(), likely, int(m.group(4), 16)))
                continue
            if 'goto' in s:
                m = self.GOTO.match(s)
                if not m:
                    raise Bail(f'jump {s}')
                if m.group(1):
                    self.items.append(('stmt', m.group(1)))
                self.items.append(('goto', int(m.group(2), 16)))
                continue
            if 'if (' in s or 'switch' in s or 'checkpoint' in s:
                raise Bail(f'control {s}')
            self.items.append(('stmt', s))
        self.labels = {it[1]: i for i, it in enumerate(self.items) if it[0] == 'label'}
        self.order = {}
        for i, it in enumerate(self.items):
            if it[0] in ('branch', 'goto'):
                if it[-1] not in self.labels or self.labels[it[-1]] < i:
                    raise Bail('backward or unknown jump')

    def operand(self, r, n):
        v = r.reg(n)
        if v.entry is not None:
            return f'call.arg64({v.entry - 4})'
        if v.const is not None:
            c = v.const if v.const < 0x80000000 else v.const - (1 << 32)
            return str(c)
        return f'static_cast<int32_t>({v.text})'

    def condition(self, r, text):
        if text in ('bozo::fcond(ctx)', '!bozo::fcond(ctx)'):
            if r.condition is None:
                raise Bail('condition bit at entry')
            return r.condition if text[0] != '!' else f'!{r.condition}'
        m = self.COND.match(text)
        if not m:
            raise Bail(f'condition {text}')
        if m.group(2):
            a, op, b = int(m.group(1)), m.group(2), int(m.group(3))
            va, vb = r.reg(a), r.reg(b)
        else:
            a, op, b = int(m.group(4)), m.group(5), 0
            va, vb = r.reg(a), Val(0)
        if va.const is not None and vb.const is not None:
            x = va.const - (1 << 32) if va.const >= 0x80000000 else va.const
            y = vb.const - (1 << 32) if vb.const >= 0x80000000 else vb.const
            return {'==': x == y, '!=': x != y, '<': x < y, '>=': x >= y, '>': x > y, '<=': x <= y}[op]
        return f'{self.operand(r, a)} {op} {self.operand(r, b) if b else "0"}'

    def convert(self, address, symbol):
        r = Routine(self.syms, '')
        lines, res, hoisted = self.walk(r, 0)
        return routine_text(address, symbol, res, hoisted, lines)

    def walk(self, r, i):
        """run(), with the statements before each branch kept on its own path."""
        import copy
        while i < len(self.items):
            it = self.items[i]
            if it[0] == 'label':
                i += 1
            elif it[0] == 'stmt':
                r.run(it[1])
                if it[1] == 'return;' or it[1].endswith('return; }'):
                    break  # the path ends here: the labels after it belong to other paths
                i += 1
            elif it[0] == 'goto':
                i = self.labels[it[1]]
            else:
                _, cond, delay, likely, target = it
                c = self.condition(r, cond)
                start = len(r.stmts)
                taken = copy.deepcopy(r)
                if delay:
                    taken.run(delay)
                    if not likely:
                        r.run(delay)
                if c is True or c is False:
                    if c:
                        r, i = taken, self.labels[target]
                    else:
                        i += 1
                    continue
                self.paths += 1
                if self.paths >= self.MAX_PATHS:
                    raise Bail('too many paths')
                before = list(r.stmts)
                # A likely branch's delay slot runs on the taken path only: its statements open that path.
                taken.stmts, r.stmts = (taken.stmts[start:] if likely else []), []
                t_lines, t_res, t_h = self.walk(taken, self.labels[target])
                f_lines, f_res, f_h = self.walk(r, i + 1)
                lines = before + [f'if ({c})', '{'] + ['    ' + l if l else '' for l in t_lines] + ['}', 'else', '{'] + \
                        ['    ' + l if l else '' for l in f_lines] + ['}']
                return lines, merge(t_res, f_res), t_h | f_h
        lines, res, h = r.tail()
        return list(r.stmts) + lines, res, h


def merge(a, b):
    if a == b or b == 'none':
        return a
    if a == 'none':
        return b
    return 'v0'


# The body stops at its own closing brace: never past the next routine (a routine followed by TMB_RESUMES has no blank
# line after its brace, and a lazy match would run on into the routines after it).
ROUTINE_RE = re.compile(r'^// (\S+)\nTMB_ROUTINE\((0x[0-9a-f]+), "([^"]+)", (\w+), (\w+)\)\n\{\n((?:(?!\nTMB_ROUTINE\().)*?)\n\}\n(?:\n|(?=// |TMB_|\Z))',
                        re.S | re.M)


RESUME_SWITCH = re.compile(r'^    switch \(call\.from\)\n    \{\n(?:    case 0x[0-9a-f]+u: goto L_[0-9a-f]+;\n)*    default: break;\n    \}\n', re.M)


def convert_file(syms, path, dry, max_lines):
    text = open(path).read()
    stem = os.path.splitext(os.path.basename(path))[0]
    done, kept = [], text
    for m in ROUTINE_RE.finditer(text):
        address, symbol, kind, body = int(m.group(2), 16), m.group(3), m.group(4), m.group(6)
        # A leaf has no checkpoint, so it never resumes at its labels: the lifter's resume switch is dead code.
        body = RESUME_SWITCH.sub('', body)
        if kind != 'leaf' or body.count('\n') + 1 > max_lines:
            continue
        # The resume labels of a leaf are the recompiler's block entries; with no backward jump (Branching bails on
        # one) it has no checkpoint, so it never stops and never resumes: they go with it.
        resumes = re.compile(rf'^TMB_RESUMES\(0x{address:x}, [^)]*\);\n', re.M)
        if re.search(rf'TMB_(?!RESUMES)\w+\(0x{address:x}[,)]', text[m.end():]):
            continue
        r = Routine(syms, body)
        try:
            for line in body.split('\n'):
                r.run(line)
            done.append(r.emit(address, symbol))
        except Bail:
            if not BRANCHES:
                continue
            try:
                done.append(Branching(syms, body).convert(address, symbol))
            except Bail:
                continue
        # Hardware registers (0x10000000..0x1fffffff) stay with the recompiled code: Call's reads and writes reach
        # memory only.
        if re.search(r'call\.(read|write)<[^>]+>\(0x1[0-9a-f]{7}u', done[-1]):
            done.pop()
            continue
        kept = resumes.sub('', kept.replace(m.group(0), '', 1), 1)
    if not done or dry:
        return len(done)
    out = os.path.join(SRC, stem + '.cpp')
    head = ''
    if not os.path.exists(out):
        head = (f'// TMB decompilation: {stem}, the straight-line routines (first written by tools/tmb_decomp_simple.py from the\n'
                f'// lifted ones: reads and writes by name, the registers the original leaves at the end).\n'
                '#include "symbols.h"\n#include "tmb/decomp/ps2float.h"\n#include "tmb/decomp/routine.h"\n\n'
                'namespace sym = tmb::decomp::symbols;\nnamespace ps2 = tmb::decomp::ps2;\nusing tmb::decomp::Call;\n')
    elif '#include "symbols.h"' not in open(out).read():
        src = open(out).read().replace('#include "tmb/decomp/routine.h"', '#include "symbols.h"\n#include "tmb/decomp/routine.h"', 1)
        if 'namespace sym =' not in src:
            src = src.replace('using tmb::decomp::Call;', 'namespace sym = tmb::decomp::symbols;\nusing tmb::decomp::Call;', 1)
        open(out, 'w', newline='\n').write(src)
    if not head and any('ps2::' in d for d in done) and 'namespace ps2 =' not in open(out).read():
        src = open(out).read()
        if 'ps2float.h' not in src:
            src = src.replace('#include "tmb/decomp/routine.h"', '#include "tmb/decomp/ps2float.h"\n#include "tmb/decomp/routine.h"', 1)
        src = src.replace('using tmb::decomp::Call;', 'namespace ps2 = tmb::decomp::ps2;\nusing tmb::decomp::Call;', 1)
        open(out, 'w', newline='\n').write(src)
    if any('bozo::mult' in d for d in done):
        src = head or open(out).read()
        if 'bozo/recomp.h' not in src:
            src = src.replace('#include "tmb/decomp/routine.h"\n', '#include "tmb/decomp/routine.h"\n#include "bozo/recomp.h"\n', 1)
            if head:
                head = src
            else:
                open(out, 'w', newline='\n').write(src)
    with open(out, 'a', newline='\n') as f:
        f.write(head + '\n' + '\n'.join(done))
    if re.search(r'TMB_ROUTINE\(', kept):
        open(path, 'w', newline='\n').write(kept)
    else:
        os.remove(path)
    return len(done)


def main(argv):
    elf = argv[0]
    dry = '--dry' in argv
    max_lines = 40
    if '--max-lines' in argv:
        max_lines = int(argv[argv.index('--max-lines') + 1])
    global BRANCHES
    BRANCHES = '--branches' in argv
    files = [a for a in argv[1:] if a.endswith('.cpp')] or sorted(f for f in os.listdir(LIFTED) if f.endswith('.cpp'))
    syms = tmb_decomp_symbols.Symbols(elf)
    Val.names = syms
    total = 0
    for f in files:
        n = convert_file(syms, os.path.join(LIFTED, os.path.basename(f)), dry, max_lines)
        if n:
            print(f'{f}: {n}')
        total += n
    print(f'{total} routines {"would be " if dry else ""}rewritten')


if __name__ == '__main__':
    main(sys.argv[1:])
