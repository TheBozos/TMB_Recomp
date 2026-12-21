"""Lifts generated functions into decompiled routines (decomp/README.md, "Lifted routines").

    python tools/tmb_decomp_lift.py <generated dir> <SCUS_971.01> <externals.txt> <decomp dir> [--only <list>] [--leaves]

<generated dir> is bozo-recomp's output for the ELF *with comments* (run it without --no-comments: each function's
symbol and range in a comment above it). Every function there that is not an external (the port's overrides,
BozoEngine's library stubs: the stubs of <externals.txt>, the build's tmb_gen/tmb_externals.txt,
and the overrides runtime/*.cpp registers) and not decompiled by hand already
(a TMB_ROUTINE outside <decomp dir>/src/lifted) is written to <decomp dir>/src/lifted/<source file>.cpp, grouped by the
game's own source files (the ELF's .mdebug), as a TMB_ROUTINE whose body is the generated one, statement for statement:

- loads and stores of RAM through lifted::ld / st / ld128 / st128 (decomp/include/tmb/decomp/lifted.h);
- calls through Call::callGuest (the original's call site and checkpoint), jumps to other functions and the fall-through
  into the next through Call::jumpGuest, checkpoints through Call::checkpoint, returns as returns;
- the generated entry switch as the routine's resume labels (TMB_RESUMES).

A function the lifter cannot write that way (a jump through a register that is not a return, recursion inlined by the
recompiler, a syscall, a delay slot that touches ra...) is left recompiled and listed with the reason.
--only <list>: a file of addresses (one per line, 0x...), the functions to lift; --leaves: only those with no call,
no jump and no checkpoint.

A function one of BozoEngine's shared library routines binds (its masked signature, BozoEngine's
docs/specs/shared-decomp.md: the same scan as bozo::decomp::bindShared, through the engine's tools/decomp_sig.py, over
the routines of its runtime/decomp/lib/) is not lifted: it is listed in <decomp dir>/src/lifted/shared.cpp
(TMB_SHARED, its resume labels, TMB_SHARED_WAITS), with the generated code's bozo_tail_call sites and native patch
sites, and decomp/core/install.cpp binds the engine's routine there (bindShared on the ELF's own bytes, which must
give exactly this list). --engine <dir>: BozoEngine's tree (default: the pinned release, BozoEngine/ in the
repository); --no-shared: lift them all, as before.
"""
import argparse
import re
import struct
import sys
from collections import defaultdict
from pathlib import Path

FUNC = re.compile(r'// (\S+) \[0x([0-9a-f]+), 0x([0-9a-f]+)\)\nstatic void body_0x[0-9a-f]+\(uint8_t \*rdram, '
                  r'R5900Context \*__restrict ctx, Runtime \*rt, uint32_t entry\)\n\{\n(.*?)\n\}\n', re.S)
CASE = re.compile(r'case 0x([0-9a-f]+)u: goto L_([0-9a-f]+);')
FN = r'(?:\w+_0x[0-9a-f]+\(rdram, ctx, rt\)|bozo_call_indirect\(rdram, ctx, rt, 0x[0-9a-f]+u\))'
CALL = re.compile(r'^(\s*)BZ_D\(31\) = 0x([0-9a-f]+)ull;(.*?)\s*if \(bozo::checkpoint\(rdram, ctx, rt, (\d+), 0x([0-9a-f]+)u\)\) return; '
                  + FN + r'; if \(BOZO_UNLIKELY\(ctx->pc != 0x([0-9a-f]+)u \|\| ctx->leaving\)\) return;(.*)$')
CALL_REG = re.compile(r'^(\s*)\{ const uint32_t target = (BZ_W\(\d+\)); BZ_D\(31\) = 0x([0-9a-f]+)ull;(.*?)\s*'
                      r'if \(bozo::checkpoint\(rdram, ctx, rt, (\d+), target\)\) return; bozo_call_indirect\(rdram, ctx, rt, target\); '
                      r'if \(BOZO_UNLIKELY\(ctx->pc != 0x([0-9a-f]+)u \|\| ctx->leaving\)\) return; \}(.*)$')
RETURN = re.compile(r'\{ const uint32_t target = BZ_W\(31\);(.*?)\s*ctx->pc = target; return; \}')
TAIL = re.compile(r'(\w+)_0x([0-9a-f]+)\(rdram, ctx, rt\); return;')
TAIL_EXT = re.compile(r'bozo_call_indirect\(rdram, ctx, rt, 0x([0-9a-f]+)u\); return;')
FALL = re.compile(r'^(\s*)(?:\w+_0x([0-9a-f]+)\(rdram, ctx, rt\)|bozo_call_indirect\(rdram, ctx, rt, 0x([0-9a-f]+)u\));\s*$')
PORT_OVERRIDES = set()  # the port's overrides (main fills it): a direct jump there runs the original
REJECT = [
    (re.compile(r'bozo_unimplemented\('), 'an instruction the recompiler does not take'),
]
# Kept as the generated code has them (TMB_LIFTED names rdram, ctx and rt): routines are bound as generated code, so
# these behave as in the original (the recursion's inner calls, a jump through a register back to the dispatcher).
ALLOWED_RAW = re.compile(r'bozo_native_instruction\(rdram, ctx, rt|bozo::(?:ldl|ldr|sdl|sdr|lwl|lwr|swl|swr)\(rdram, ctx, rt'
                         r'|bozo_jump\(rdram, ctx, rt|bozo::inner(?:Call|Return)\(rdram, ctx, rt'
                         r'|bozo_(?:syscall|break|trap|eret|leave|set_interrupts|cop0_\w+|vu0_\w+)\(rdram, ctx, rt'
                         r'|bozo::(?:vu0|cop0|cop2)\w*\(rdram, ctx, rt')
DECLS = ('bool recursed = false;', 'uint32_t innerDepth = 0;', 'const uint32_t entryRa = BZ_W(31);')


def mdebug_files(elf):
    """(start address, source file) of each file with procedures, from the ELF's .mdebug (ECOFF symbolic header)."""
    d = elf.read_bytes()
    shoff, = struct.unpack_from('<I', d, 0x20)
    shentsize, shnum, shstrndx = struct.unpack_from('<HHH', d, 0x2e)
    secs = [struct.unpack_from('<IIIIIIIIII', d, shoff + i * shentsize) for i in range(shnum)]
    strtab = secs[shstrndx][4]
    name = lambda o: d[strtab + o:d.index(b'\0', strtab + o)].decode()  # noqa: E731
    md = [s for s in secs if name(s[0]) == '.mdebug'][0]
    h = struct.unpack_from('<hh23i', d, md[4])
    assert h[0] == 0x7009
    cb_ss, ifd_max, cb_fd = h[2 + 14], h[2 + 17], h[2 + 18]
    out = []
    for i in range(ifd_max):
        f = struct.unpack_from('<IIiiiiiiiihhiiii', d, cb_fd + i * 72)
        o = cb_ss + f[2] + f[1]
        if f[11]:  # procedures
            out.append((f[0], d[o:d.index(b'\0', o)].decode(errors='replace')))
    return sorted(out)


def stem(source):
    s = re.split(r'[\\/]', source)[-1]
    s = re.sub(r'\.(cpp|c|s|h)$', '', s)
    s = re.sub(r'[^A-Za-z0-9_]', '_', s)
    return s or 'unknown'


# The game's named objects (tools/tmb_decomp_symbols.py), set by main: the lifted code's globals by name.
SYMBOLS = None
GP = 0x4fee70  # the game's gp, every thread's (its small-data area)
GP_ACCESS = re.compile(r'\(BZ_W\(28\) \+ 0x([0-9a-f]+)u\)')
LUI = re.compile(r'^\s*BZ_D\((\d+)\) = 0x([0-9a-f]{1,4})0000ull;$')
ASSIGN = re.compile(r'BZ_(?:D|Q|SD)\((\d+)\) =')
OFFSET = re.compile(r'BZ_W\((\d+)\) \+ 0x([0-9a-f]+)u')


def name_globals(lines):
    """A gp-relative address is written BZ_GP(sym::object + offset) (the same sum: gp + the instruction's offset), and a
    line that adds a constant to a register holding a lui's upper half gets the object's name as a comment."""
    if SYMBOLS is None:
        return lines

    def gp(m):
        address = (GP + int(m.group(1), 16)) & 0xffffffff
        name, off = SYMBOLS.name(address)
        if name is None:
            return m.group(0)
        named = f'BZ_GP(sym::{name}{f" + 0x{off:x}u" if off else ""})'
        # The parentheses were a call's (sx32(gp + offset)): kept.
        return f'({named})' if m.start() and (line[m.start() - 1].isalnum() or line[m.start() - 1] == '_') else named

    out, upper = [], {}
    for line in lines:
        if re.match(r'^L_[0-9a-f]+:;', line):
            upper.clear()
        named = GP_ACCESS.sub(gp, line)
        notes = []
        for m in OFFSET.finditer(line):
            r = int(m.group(1))
            if r in upper:
                lo = int(m.group(2), 16)
                address = (upper[r] + (lo - 0x100000000 if lo >= 0x80000000 else lo)) & 0xffffffff
                name, off = SYMBOLS.name(address)
                if name and f'{name}' not in notes:
                    notes.append(f'{name}+0x{off:x}' if off else name)
        if notes and '//' not in named:
            named += ' // ' + ', '.join(notes)
        out.append(named)
        lui = LUI.match(line)
        for m in ASSIGN.finditer(line):
            upper.pop(int(m.group(1)), None)
        if lui:
            upper[int(lui.group(1))] = int(lui.group(2), 16) << 16
        if 'call.callGuest' in line:
            upper = {r: v for r, v in upper.items() if r >= 16 and r <= 23}  # a call keeps only the saved registers
    return out


def lift(symbol, start, body):
    """The routine's text, or (None, reason)."""
    for pattern, reason in REJECT:
        if pattern.search(body):
            return None, reason
    lines = body.split('\n')
    # The entry: ctx->pc = ...; and the resume switch.
    if not lines[0].strip().startswith('ctx->pc = entry ? entry'):
        return None, 'unexpected entry'
    labels = []
    i = 1
    decls = []
    while i < len(lines) and lines[i].strip().split(' //')[0] in DECLS:
        decls.append('    ' + lines[i].strip().split(' //')[0])
        i += 1
    if i < len(lines) and lines[i].strip().startswith('if (BOZO_UNLIKELY(entry != 0))'):
        j = i
        while lines[j].strip() != '}' or not lines[j].startswith('    }'):
            j += 1
        for a, l in CASE.findall('\n'.join(lines[i:j + 1])):
            if a != l:
                return None, 'resume case to another label'
            labels.append(int(a, 16))
        i = j + 1
    out = []
    kind = 'leaf'
    for line in lines[i:]:
        code, _, comment = line.partition(' // ')
        comment = comment.strip()
        m = CALL.match(code)
        if m:
            indent, site, delay, cycles, callee, site2, rest = m.groups()
            if site != site2:
                return None, 'call site mismatch'
            if re.search(r'BZ_[DW]\(31\)', delay):
                return None, 'delay slot touches ra'
            name = re.search(r'(\w+)_0x' + callee + r'\(rdram', line)
            note = f' // {name.group(1)}' if name else ''
            code = f'{indent}{delay.strip()} if (call.callGuest({cycles}, 0x{callee}u, 0x{site}u)) return;{rest}{note}'
            kind = 'calls'
        else:
            m = CALL_REG.match(code)
            if m:
                indent, target, site, delay, cycles, site2, rest = m.groups()
                if site != site2:
                    return None, 'call site mismatch'
                if re.search(r'BZ_[DW]\(31\)', delay):
                    return None, 'delay slot touches ra'
                code = (f'{indent}{{ const uint32_t target = {target}; {delay.strip()} '
                        f'if (call.callGuest({cycles}, target, 0x{site}u)) return; }}{rest}')
                kind = 'calls'
        # Returns: the generated code takes ra before the delay slot; a TMB_ROUTINE returns to ra as the routine ends.
        def ret(m):
            if re.search(r'BZ_[DW]\(31\) =', m.group(1)):
                raise ValueError('delay slot writes ra')
            keep = ' const uint32_t target = BZ_W(31);' if re.search(r'\btarget\b', m.group(1)) else ''
            return '{' + keep + m.group(1) + ' return; }'
        try:
            code = RETURN.sub(ret, code)
        except ValueError as e:
            return None, str(e)
        if 'bozo_call_indirect(rdram, ctx, rt, target); return;' in code:  # a jump table's way out
            code = code.replace('bozo_call_indirect(rdram, ctx, rt, target); return;', 'call.jumpGuest(target); return;')
            kind = 'calls'
        if 'bozo_tail_call(' in code:
            code = re.sub(r'bozo_tail_call\(rdram, ctx, rt, (0x[0-9a-f]+u)\); return;', r'call.tailGuest(\1); return;', code)
            kind = 'calls'
        # The rest of the pc writes: the generated code going on at a register's target (a jump through t9 that the
        # dispatcher let it make, a return to entryRa): the routine returns with the pc there.
        code = code.replace('ctx->pc = target; return;', 'call.returnTo(target); return;')
        m = re.match(r'^(\s*)bozo_tail_call\(rdram, ctx, rt, (0x[0-9a-f]+u)\);\s*$', code)
        if m:  # the fall-through into a function the engine answers (the generated body's last line)
            last = out[-1].strip() if out else ''
            if last.endswith('return; }') and last.startswith('{') or last.endswith('return;') and not last.startswith('if'):
                continue
            code = f'{m.group(1)}call.tailGuest({m.group(2)}); return; // falls through'
        if TAIL.search(code) or TAIL_EXT.search(code):
            # The generated code's direct call: past the port's override there, if any (the original runs).
            code = TAIL.sub(lambda m: f'call.{"jumpOriginal" if int(m.group(2), 16) in PORT_OVERRIDES else "jumpGuest"}'
                                      f'(0x{m.group(2)}u); return; /* {m.group(1)} */', code)
            code = TAIL_EXT.sub(lambda m: f'call.jumpGuest(0x{m.group(1)}u); return;', code)
            kind = 'calls'
        m = FALL.match(code)
        if m:  # the fall-through into the next function (the generated body's last line)
            last = out[-1].strip() if out else ''
            if last.endswith('return; }') and last.startswith('{') or last.endswith('return;') and not last.startswith('if'):
                continue  # after a return or a jump: never reached
            jump = 'jumpOriginal' if m.group(2) and int(m.group(2), 16) in PORT_OVERRIDES else 'jumpGuest'
            code = f'{m.group(1)}call.{jump}(0x{m.group(2) or m.group(3)}u); return; // falls through'
            kind = 'calls'
        if 'bozo::checkpoint(' in code:
            kind = 'calls'
        code = code.replace('bozo::checkpoint(rdram, ctx, rt, ', 'call.checkpoint(')
        code = re.sub(r'bozo::load<(\w+)>\(rdram, ctx, rt, ', r'ld<\1>(call, ', code)
        code = re.sub(r'bozo::store<(\w+)>\(rdram, ctx, rt, ', r'st<\1>(call, ', code)
        code = re.sub(r'bozo::(ldl|ldr|sdl|sdr|lwl|lwr|swl|swr)\(rdram, ctx, rt, ', r'\1(call, ', code)
        code = code.replace('bozo::load128(rdram, ctx, rt, ', 'ld128(call, ').replace('bozo::store128(rdram, ctx, rt, ', 'st128(call, ')
        leftover = ALLOWED_RAW.sub('', code)
        if 'rdram, ctx, rt' in leftover:
            return None, 'unlifted call: ' + leftover.strip()[:80]
        # The pc an engine service is told (a syscall's, a break's: where the instruction is) stays as generated.
        if 'ctx->pc' in re.sub(r'ctx->pc = 0x[0-9a-f]+u; bozo_(?:break|syscall|trap|set_interrupts|vu0_callms)\('
                                    r'|\(ctx->pc = 0x[0-9a-f]+u, bozo_cop0_\w+\('
                                    r'|ctx->pc = 0x[0-9a-f]+u; (?=(?:ld|st)(?:<\w+>|128)\(call)', '', code):
            return None, 'writes pc: ' + code.strip()[:80]
        if code.strip():
            out.append(code.rstrip())
    if any('innerCall' in l or 'bozo_jump' in l for l in out):
        kind = 'calls'
    out = name_globals(out)
    text = [f'// {symbol}', f'TMB_ROUTINE(0x{start:x}, "{symbol}", {kind}, none)', '{', '    TMB_LIFTED;'] + decls
    labels = sorted(a for a in labels if a != start)
    if labels:
        text.append('    switch (call.from)')
        text.append('    {')
        text += [f'    case 0x{a:x}u: goto L_{a:x};' for a in labels]
        text.append('    default: break;')
        text.append('    }')
    text += out
    text.append('}')
    if labels:
        text.append(f'TMB_RESUMES(0x{start:x}, ' + ', '.join(f'0x{a:x}u' for a in labels) + ');')
    return '\n'.join(text) + '\n', kind


# Library and kernel calls that wait (BozoEngine's stubs, by name): a routine whose calls can reach one is marked
# TMB_WAITS (decomp/README.md, "Lifted routines"), its check skipped.
BLOCKING = {
    'sceGsSyncV', 'sceGsSyncPath', 'sceMcSync', 'sceMpegGetPicture', 'sceCdSync', 'sceCdSyncS', 'sceCdDiskReady',
    'sceCdNcmdDiskReady', 'sceCdSearchFile', 'sceCdInit', 'sceCdStRead', 'ExitThread', 'ExitDeleteThread',
    'RotateThreadReadyQueue', 'SleepThread', 'SuspendThread', 'WaitSema', 'sceSifSyncIop',
}
CALLEE = re.compile(r'_0x([0-9a-f]+)\(rdram|(?:bozo_call_indirect|bozo_tail_call|bozo_jump)\(rdram, ctx, rt, 0x([0-9a-f]+)u'
                    r'|checkpoint\(rdram, ctx, rt, 8, 0x([0-9a-f]+)u')


# ---- BozoEngine's shared library routines (docs/specs/shared-decomp.md) ---------------------------------------------
SHARED_ROUTINE = re.compile(r'SHARED_ROUTINE\(\s*(\w+)\s*,\s*SHARED_SIG\(\s*0x([0-9a-fA-F]+)ull\s*,\s*0x([0-9a-fA-F]+)\s*\)\s*,'
                            r'\s*(\w+)\s*,\s*(\w+)\s*,\s*(?:"(\w*)"|nullptr)\s*\)')
SHARED_RESUMES = re.compile(r'SHARED_RESUMES\(\s*(\w+)\s*,([^;]*)\);')
SHARED_NATIVE = re.compile(r'SHARED_NATIVE\(\s*(\w+)\s*,([^;]*)\);')
SHARED_WAITS = re.compile(r'SHARED_WAITS\(\s*(\w+)\s*\)')
REF_LETTER = {'global': 'g', 'hi': 'h', 'gp': 'p', 'callee': 'c', 'tail': 't', 'label': 'l'}


class SharedLibrary:
    """The engine's shared routines (runtime/decomp/lib/*.cpp, read as the registry has them: SHARED_ROUTINE's name,
    signature and reference kinds, SHARED_RESUMES, SHARED_NATIVE, SHARED_WAITS), and the binder's rules
    (runtime/decomp/bind.cpp's bindShared) over the ELF's original image."""

    def __init__(self, engine, elf):
        sys.path.insert(0, str(engine / 'tools'))
        import decomp_sig
        self.sig = decomp_sig
        self.image, _ = decomp_sig.load_elf(str(elf))
        self.by_sig = defaultdict(list)
        for f in sorted((engine / 'runtime' / 'decomp' / 'lib').glob('*.cpp')):
            text = f.read_text(encoding='utf-8')
            routines = {}
            for m in SHARED_ROUTINE.finditer(text):
                r = {'name': m.group(1), 'kinds': m.group(6), 'resumes': [], 'native': [], 'waits': False}
                routines[m.group(1)] = r
                self.by_sig[(int(m.group(2), 16), int(m.group(3), 16))].append(r)
            for m in SHARED_RESUMES.finditer(text):
                routines[m.group(1)]['resumes'] = [int(x, 16) for x in re.findall(r'0x([0-9a-fA-F]+)', m.group(2))]
            for m in SHARED_NATIVE.finditer(text):
                routines[m.group(1)]['native'] = [int(x, 16) for x in re.findall(r'0x([0-9a-fA-F]+)', m.group(2))]
            for m in SHARED_WAITS.finditer(text):
                routines[m.group(1)]['waits'] = True
        if not self.by_sig:
            raise SystemExit(f'no shared routines in {engine / "runtime" / "decomp" / "lib"}')

    def bind(self, start, size, patched):
        """The shared routine that binds the function at [start, start + size), or None (bindShared's rules)."""
        try:
            s = self.sig.scan(self.image, start, size)
        except ValueError:
            return None
        found = self.by_sig.get((s.hash, s.length))
        if not found or len(found) > 1 or not s.complete:  # two routines with one signature: neither binds
            return None
        r = found[0]
        if not self.image.gp and any(kind == 'gp' for kind, _, _ in s.refs):
            return None
        if r['kinds'] is not None and ''.join(REF_LETTER[kind] for kind, _, _ in s.refs) != r['kinds']:
            return None
        if any(start <= p < start + s.length and p - start not in r['native'] for p in patched):
            return None
        return r


def waiting(bodies, primitives):
    """The functions whose calls can reach a primitive (the generated code's direct calls and tail jumps; calls through a
    register are not seen: tools/tmb_decomp_waits.txt names those found by a check's fault)."""
    callers = defaultdict(set)
    for start, body in bodies.items():
        for m in CALLEE.finditer(body):
            callers[int(next(g for g in m.groups() if g), 16)].add(start)
    marked, todo = set(), list(primitives)
    while todo:
        for c in callers.get(todo.pop(), ()):
            if c not in marked:
                marked.add(c)
                todo.append(c)
    return marked


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('gen', type=Path)
    ap.add_argument('elf', type=Path)
    ap.add_argument('externals', type=Path)
    ap.add_argument('decomp', type=Path)
    ap.add_argument('--only', type=Path)
    ap.add_argument('--leaves', action='store_true')
    ap.add_argument('--engine', type=Path, default=Path(__file__).resolve().parent.parent / 'BozoEngine')
    ap.add_argument('--no-shared', action='store_true')
    a = ap.parse_args()

    # What the generated code does not run as the game's code: BozoEngine's stubs (its libraries, the kernel) and the
    # port's own overrides (runtime/*.cpp, as tools/tmb_overrides_list.py lists them without a decomp folder).
    stubs = {int(x, 16): n for x, n in re.findall(r'^stub 0x([0-9a-f]+) # (\S+)', a.externals.read_text(), re.M)}
    externals = set(stubs)
    sys.path.insert(0, str(Path(__file__).parent))
    import subprocess
    import tempfile
    with tempfile.TemporaryDirectory() as t:
        listed = Path(t) / 'overrides.txt'
        subprocess.run([sys.executable, str(Path(__file__).with_name('tmb_overrides_list.py')),
                        str(Path(__file__).resolve().parent.parent / 'runtime'), str(listed)], check=True, capture_output=True)
        overrides = {int(x, 16) for x in re.findall(r'^override 0x([0-9a-f]+)', listed.read_text(), re.M)}
        PORT_OVERRIDES.update(overrides)
        externals |= overrides
    lifted_dir = a.decomp / 'src' / 'lifted'
    by_hand = set()
    for f in (a.decomp / 'src').rglob('*.cpp'):
        if lifted_dir in f.parents:
            continue
        by_hand |= {int(x, 16) for x in re.findall(r'TMB_(?:ROUTINE|PROBE)\(\s*0x([0-9a-fA-F]+)', f.read_text(encoding='utf-8'))}
    exclude = {}
    exclude_file = Path(__file__).with_name('tmb_decomp_exclude.txt')
    for line in exclude_file.read_text(encoding='utf-8').splitlines():
        if line.strip() and not line.startswith('#'):
            exclude[int(line.split()[0], 16)] = line.split(None, 1)[1] if ' ' in line.strip() else ''
    only = None
    if a.only:
        only = {int(x, 16) for x in re.findall(r'0x([0-9a-fA-F]+)', a.only.read_text())}
    global SYMBOLS
    import tmb_decomp_symbols
    SYMBOLS = tmb_decomp_symbols.Symbols(a.elf)
    files = mdebug_files(a.elf)
    starts = [s for s, _ in files]

    def source(addr):
        import bisect
        i = bisect.bisect_right(starts, addr) - 1
        return stem(files[i][1]) if i >= 0 else 'start'

    functions = []
    for f in sorted(a.gen.glob('tmb_*.cpp')):
        for m in FUNC.finditer(f.read_text(encoding='utf-8')):
            functions.append((m.group(1), int(m.group(2), 16), int(m.group(3), 16), m.group(4)))
    primitives = {addr for addr, name in stubs.items() if name in BLOCKING}
    waits_file = Path(__file__).with_name('tmb_decomp_waits.txt')
    primitives |= {int(line.split()[0], 16) for line in waits_file.read_text(encoding='utf-8').splitlines()
                   if line.strip() and not line.startswith('#')}
    # (A stub's own body is the game's original, which BozoEngine's library replaces: malloc's WaitSema is not made.)
    waits = waiting({start: body for _, start, _, body in functions if start not in stubs}, primitives) | primitives

    # The generated code's native patch sites (bozo_native_instruction) and bozo_tail_call sites (the function's entry,
    # the target): BindOptions::patched and tailCallSites.
    patched, tail_sites = set(), set()
    for _, start, _, body in functions:
        patched |= {int(x, 16) for x in re.findall(r'bozo_native_instruction\(rdram, ctx, rt, 0x([0-9a-f]+)u', body)}
        tail_sites |= {(start, int(x, 16)) for x in re.findall(r'bozo_tail_call\(rdram, ctx, rt, 0x([0-9a-f]+)u', body)}
    library = None if a.no_shared else SharedLibrary(a.engine, a.elf)
    shared = []

    groups, skipped, counts = defaultdict(list), [], defaultdict(int)
    if True:
        for symbol, start, end, body in functions:
            # The port's overrides are lifted too (TMB_PORT_ORIGINAL: not bound while the port answers it): it runs the original through
            # tmb::original (runtime/tmb_original.h), which takes the lifted one while TMB_DECOMP=on, so that the
            # game's data it reaches stays in its native blocks.
            replaced = start in overrides and start not in stubs
            if symbol == '(no' or (start in externals and not replaced) or start in by_hand or (only is not None and start not in only):
                continue
            if start in exclude:
                skipped.append((start, symbol, 'excluded (tools/tmb_decomp_exclude.txt)'))
                continue
            text, kind = lift(symbol, start, body)
            bound = library.bind(start, end - start, patched) if library and not replaced and only is None else None
            if bound is not None:
                # BozoEngine's routine binds here (install.cpp): not lifted. Its kind and its waits are the generated
                # code's, as a lifted routine's would be (the check runs it the same way).
                waits_here = start in waits or bound['waits'] or (text is not None and ('innerCall' in text or 'bozo_jump' in text))
                shared.append((start, end - start, symbol, kind if text is not None else 'calls', bound, waits_here))
                continue
            if text is not None and replaced:
                # Its entry is the port's; its labels are bound (a stop inside runs on in the lifted routine).
                text += f'\nTMB_PORT_ORIGINAL(0x{start:x});'
                counts['replaced'] += 1
            # A recursive routine's inner calls and a jump through a register stay in place only as generated code: the check's out-call takes
            # them as stops, which its decompiled side cannot make. Never checked either (on runs it).
            if text is not None and (start in waits or 'innerCall' in text or 'bozo_jump' in text):
                text += f'\nTMB_WAITS(0x{start:x});'
                counts['waits'] += 1
            if text is None:
                skipped.append((start, symbol, kind))
                continue
            if a.leaves and kind != 'leaf':
                continue
            groups[source(start)].append((start, text))
            counts[kind] += 1
    lifted_dir.mkdir(parents=True, exist_ok=True)
    for old in lifted_dir.glob('*.cpp'):
        old.unlink()
    for name, routines in sorted(groups.items()):
        body = [f'// TMB decompilation: {name}, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").',
                '// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.',
                '#include "../symbols.h"', '#include "tmb/decomp/lifted.h"', '',
                'namespace sym = tmb::decomp::symbols;', '', 'namespace', '{']
        for _, text in sorted(routines):
            body.append(text)
        body.append('}')
        (lifted_dir / f'{name}.cpp').write_text('\n'.join(body) + '\n', encoding='utf-8', newline='\n')
    write_shared(lifted_dir / 'shared.cpp', shared, tail_sites, patched)
    (lifted_dir / 'NOT_LIFTED.txt').write_text(
        ''.join(f'0x{s:06x} {sym}: {why}\n' for s, sym, why in sorted(skipped)), encoding='utf-8', newline='\n')
    print(f'lifted {counts["leaf"] + counts["calls"]} routines ({counts["leaf"]} leaves, {counts["calls"]} with calls, '
          f'{counts["waits"]} of them TMB_WAITS) into {len(groups)} files; {len(shared)} bound to BozoEngine\'s shared routines '
          f'({lifted_dir / "shared.cpp"}); {len(skipped)} left recompiled ({lifted_dir / "NOT_LIFTED.txt"})')


def write_shared(path, shared, tail_sites, patched):
    """src/lifted/shared.cpp: what install.cpp's bindShared must find (TMB_SHARED: the entry, the extent, the symbol, the
    generated code's kind; TMB_SHARED_RESUMES: the routine's labels as game addresses, which tools/tmb_overrides_list.py
    makes externals like TMB_RESUMES), the bozo_tail_call sites in those functions and the native patch sites."""
    lines = ['// TMB decompilation: the functions BozoEngine\'s shared library routines bind (tools/tmb_decomp_lift.py;',
             '// decomp/README.md, "Shared library routines"). Generated: install.cpp binds them (bindShared on the ELF), and',
             '// stops if its bindings are not exactly these.',
             '#include "tmb/decomp/routine.h"', '', 'namespace', '{']
    for start, size, symbol, kind, r, waits in sorted(shared):
        lines.append(f'TMB_SHARED(0x{start:x}, 0x{size:x}, "{symbol}", {kind}, "{r["name"]}");')
        if r['resumes']:
            lines.append(f'TMB_SHARED_RESUMES(0x{start:x}, ' + ', '.join(f'0x{start + o:x}u' for o in r['resumes']) + ');')
        if waits:
            lines.append(f'TMB_SHARED_WAITS(0x{start:x});')
    lines.append('}')
    spans = [(start, start + size) for start, size, *_ in shared]
    inside = lambda pc: any(s <= pc < e for s, e in spans)  # noqa: E731
    tails = sorted(t for t in tail_sites if any(s == t[0] for s, _ in spans))
    sites = sorted(p for p in patched if inside(p))
    lines += ['', 'namespace tmb::decomp', '{',
              '    // The bozo_tail_call sites of those functions (the function\'s entry, the target): BindOptions::tailCallSites.',
              '    const SharedSite kSharedTailCalls[] = {' + ', '.join(f'{{0x{s:x}, 0x{t:x}}}' for s, t in tails) + ('' if tails else '{0, 0}') + '};',
              f'    const size_t kSharedTailCallCount = {len(tails)};',
              '    // The native patch sites inside them (bozo_native_instruction): BindOptions::patched.',
              '    const uint32_t kSharedPatched[] = {' + ', '.join(f'0x{p:x}' for p in sites) + ('' if sites else '0') + '};',
              f'    const size_t kSharedPatchedCount = {len(sites)};', '}']
    path.write_text('\n'.join(lines) + '\n', encoding='utf-8', newline='\n')


if __name__ == '__main__':
    main()
