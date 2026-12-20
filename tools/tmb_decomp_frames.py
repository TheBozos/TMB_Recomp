#!/usr/bin/env python3
"""The decompiled routines' stack frames, typed: each routine's locals (its sp-relative slots) as a struct.

A routine opens its frame (call.open64(size, saves): sp -= size) and reads and writes its locals at call.sp() + n
until it closes it. decomp/records/frames/<file>.txt describes the frames of decomp/src/<file>.cpp:

    frame <routine's name, as in TMB_ROUTINE> <StructName> <size hex>
    <offset hex> <type> <name> [comment]

`apply` generates decomp/src/frames/<file>.h (namespace tmb::decomp::frames; slots read at several widths share a
union) and rewrites every `call.read<T>(call.sp() + n)` / `call.write<T>(call.sp() + n, v)` in the opened frame
to `as<Frame>(call.sp())->name`: the same address and width, so behaviour is unchanged by construction.
`skeleton <dir>` writes a spec per file listing every slot the routines use (names `slot<offset>`, to be named).

usage: tmb_decomp_frames.py skeleton <dir> | apply [--placeholders]
"""
import collections
import glob
import os
import re
import sys

class Sizes(dict):
    def __missing__(self, t):  # a buffer: <type>[<count>]
        m = re.fullmatch(r'(\w+)\[(\d+|0x[0-9a-f]+)\]', t)
        if not m:
            raise KeyError(t)
        return self[m[1]] * int(m[2], 0)


SIZES = Sizes({'uint8_t': 1, 'int8_t': 1, 'uint16_t': 2, 'int16_t': 2, 'uint32_t': 4, 'int32_t': 4, 'uint64_t': 8,
               'int64_t': 8, 'float': 4})


def declare(t, n):
    """The declaration of slot n of type t (`uint8_t[16]`: an array)."""
    m = re.fullmatch(r'(\w+)\[(\d+|0x[0-9a-f]+)\]', t)
    return '%s %s[%d];' % (m[1], n, int(m[2], 0)) if m else '%s %s;' % (t, n)
ROUTINE = re.compile(r'^TMB_ROUTINE\((0x[0-9a-f]+), "([^"]+)"')
ACCESS = re.compile(r'(?:\w+::)*call\.(read|write)<(\w+)>\(\(?call\.sp\(\)(?: \+ (0x[0-9a-f]+|\d+))?\)?(?=[,)])')
OPEN = re.compile(r'call\.open64\((0x[0-9a-f]+|\d+|k\w+)|call\.leave\(sp, call\.sp\(\) - (0x[0-9a-f]+|\d+)\)')
CLOSE = re.compile(r'call\.leave\(sp, call\.sp\(\) \+ (0x[0-9a-f]+|\d+)\)')
LABEL = re.compile(r'^\s*\w+:\s*$')


def struct_name(routine):
    method, _, sig = routine.partition('__')
    cls = None
    m = re.match(r'(?:C|S)?(\d+)', sig)
    if sig and not sig.startswith('F') and m:
        n = int(m[1])
        cls = sig[m.end():m.end() + n]
    base = re.sub(r'\W', '', method) or 'Ctor'
    base = base[0].upper() + base[1:]
    if cls:
        cls = re.sub(r'\W', '', cls).lstrip('_')
        base = cls[:1].upper() + cls[1:] + base
    return base + 'Frame'


HELPER = re.compile(r'^ {0,4}(?:static |inline |\[\[\w+\]\] )*[\w:<>]+\s+(\w+)\((?:const )?Call &call\b')


def routines(lines):
    """(start, end, name) of each routine in a source's lines, and of each helper function the routines share
    (`void soundJ_mix(const Call &call, ...)`, named by its C++ name): each to its closing brace, so a helper's
    code is its own and not the routine above it."""
    out = []
    seen = collections.Counter()
    for i, l in enumerate(lines):
        m = ROUTINE.match(l)
        h = None if m else HELPER.match(l)
        if not m and not h:
            continue
        name = m[2] if m else h[1]
        if h:
            seen[name] += 1
            if seen[name] > 1:
                name = '%s#%d' % (name, seen[name])
        depth, opened, j = 0, False, i
        while j < len(lines):
            c = re.sub(r'"(?:[^"\\]|\\.)*"', '""', lines[j].split('//')[0])
            depth += c.count('{') - c.count('}')
            opened = opened or '{' in c
            if opened and depth <= 0:
                break
            j += 1
        out.append((i, j + 1, name))
    return out


ADDRESS = re.compile(r'\bcall\.sp\(\) \+ (0x[0-9a-f]+|\d+)\b(?!\)\)->)')


def number(tok, lines, i):
    """An offset: a literal, or a named constant (`kHeight`): its nearest definition above line i."""
    if not tok:
        return 0
    if not tok.startswith('k'):
        return int(tok, 0)
    for j in range(i, -1, -1):
        m = re.search(r'\b%s(?:\{|\s*=\s*)(0x[0-9a-f]+|\d+)u?\b' % tok, lines[j])
        if m:
            return int(m[1], 0)
    return None


def access_re(base):
    """call.read<T>(base [+ n]) / call.write<T>(base [+ n], v): base call.sp() or a local holding it."""
    return re.compile(r'(?:\w+::)*call\.(read|write)<(\w+)>\(\(?%s(?: \+ (0x[0-9a-f]+|\d+)u?)?\)?(?=[,)])' % (
        r'call\.sp\(\)' if base == 'call.sp()' else r'(?<![\w.])' + re.escape(base)))


def address_re(base):
    return re.compile(r'\b%s \+ (0x[0-9a-f]+|\d+)u?\b(?!\)\)->)' % (
        r'call\.sp\(\)' if base == 'call.sp()' else r'(?<![\w.])' + re.escape(base)))


def frame_open(lines, a, b):
    """(line, frame size) for each line of a..b where the routine's frame is open: after its open64 (or the hand-made
    `call.leave(sp, call.sp() - n)`), not after its close (close64, `call.leave(sp, call.sp() + n)`) until a label.
    A second lowering of sp inside the frame (an alloca) moves every offset: the frame ends there for good."""
    size = None
    opened = False
    for i in range(a, b):
        l = lines[i]
        m = OPEN.search(l)
        if m:
            v = number(m[1] or m[2], lines, i)
            if v is None:
                return
            if size is not None and v != size or opened and m[2]:
                return  # sp lowered again: offsets past here are not this frame's
            size = v
            opened = True
            continue
        if 'close64(' in l or 'call.close(' in l or CLOSE.search(l):
            opened = False
            continue
        if not opened and size and (LABEL.match(l) or l.strip().startswith('case ')):
            opened = True
        if opened:
            yield i, size


def frame_lines(lines, a, b):
    for i, _ in frame_open(lines, a, b):
        yield i


def frame_accesses(lines, a, b):
    """The frame's accesses in lines a..b: (line, match), and the frame's size."""
    out = []
    size = None
    for i, size in frame_open(lines, a, b):
        for m in ACCESS.finditer(lines[i]):
            out.append((i, m))
    if size is None:
        for l in lines[a:b]:
            m = OPEN.search(l)
            if m:
                size = number(m[1] or m[2], lines, a)
                break
    return out, size


def skeleton(outdir):
    os.makedirs(outdir, exist_ok=True)
    taken = collections.Counter()  # one namespace for every file's frames: names unique across them
    for path in sorted(glob.glob(os.path.join('decomp', 'src', '*.cpp'))):
        lines = open(path, encoding='utf-8').read().split('\n')
        text = []
        for a, b, name in routines(lines):
            acc, size = frame_accesses(lines, a, b)
            if not acc:
                continue
            slots = collections.defaultdict(collections.Counter)
            for i, m in acc:
                slots[int(m[3] or '0', 0)][m[2]] += 1
            sname = struct_name(name)
            taken[sname] += 1
            if taken[sname] > 1:
                sname = sname[:-5] + str(taken[sname]) + 'Frame'
            text.append('frame %s %s %x' % (name, sname, size or 0))
            for off in sorted(slots):
                for t, _ in sorted(slots[off].items(), key=lambda kv: -SIZES.get(kv[0], 0)):
                    text.append('%x %s slot%x_%s' % (off, t, off, t.replace('_t', '')))
            text.append('')
        if text:
            open(os.path.join(outdir, os.path.basename(path)[:-4] + '.txt'), 'w', encoding='utf-8').write(
                '# %s\'s stack frames: offsets from sp once the routine opened its frame\n' % os.path.basename(path)
                + '\n'.join(text))


def read_specs(path):
    frames = {}
    cur = None
    for raw in open(path, encoding='utf-8'):
        l = raw.split('#')[0].rstrip()
        if not l.strip():
            continue
        w = l.split(None, 3)
        if w[0] == 'frame':
            ex = l.split()[4:]
            cur = frames[w[1]] = {'struct': w[2], 'size': int(w[3].split()[0], 16), 'fields': [],
                                  'via': [ex[k + 1] for k in range(len(ex) - 1) if ex[k] == 'via'],
                                  'anywhere': 'anywhere' in ex}
        else:
            cur['fields'].append((int(w[0], 16), w[1], w[2], w[3] if len(w) > 3 else ''))
    return frames


def header(stem, frames):
    out = ['// %s.cpp\'s routines\' stack frames: decomp/records/frames/%s.txt, generated by '
           'tools/tmb_decomp_frames.py.' % (stem, stem),
           '#pragma once', '', '#include <cstddef>', '#include <cstdint>', '', 'namespace tmb::decomp::frames', '{',
           '#pragma pack(push, 1)']
    asserts = []
    for routine, fr in frames.items():
        fields = sorted(fr['fields'], key=lambda f: (f[0], -SIZES[f[1]]))
        size = max([fr['size']] + [o + SIZES[t] for o, t, _, _ in fields])
        out.append('    // %s' % routine)
        out.append('    struct %s' % fr['struct'])
        out.append('    {')
        clusters = []
        for f in fields:
            if clusters and f[0] < max(g[0] + SIZES[g[1]] for g in clusters[-1]):
                clusters[-1].append(f)
            else:
                clusters.append([f])
        cursor = 0
        pad = 0
        for cl in clusters:
            start = cl[0][0]
            if start > cursor:
                out.append('        uint8_t pad%d[0x%x];' % (pad, start - cursor))
                pad += 1
            if len(cl) == 1:
                o, t, n, c = cl[0]
                out.append('        %-40s // +0x%x%s' % (declare(t, n), o, (' ' + c) if c else ''))
            else:
                out.append('        union')
                out.append('        {')
                for o, t, n, c in cl:
                    out.append('            struct')
                    out.append('            {')
                    if o > start:
                        out.append('                uint8_t pad%d[0x%x];' % (pad, o - start))
                        pad += 1
                    out.append('                %-36s // +0x%x%s' % (declare(t, n), o, (' ' + c) if c else ''))
                    out.append('            };')
                out.append('        };')
            cursor = max(cursor, max(o + SIZES[t] for o, t, _, _ in cl))
        if size > cursor:
            out.append('        uint8_t pad%d[0x%x];' % (pad, size - cursor))
        out.append('    };')
        asserts.append('    static_assert(sizeof(%s) == 0x%x);' % (fr['struct'], size))
        for o, t, n, _ in fields:
            asserts.append('    static_assert(offsetof(%s, %s) == 0x%x);' % (fr['struct'], n, o))
    out += ['#pragma pack(pop)'] + asserts + ['}', '']
    return '\n'.join(out)


def end_of_call(l, open_):
    depth = 0
    for j in range(open_, len(l)):
        if l[j] == '(':
            depth += 1
        elif l[j] == ')':
            depth -= 1
            if depth == 0:
                return j
    raise ValueError(l)


def rewrite(lines, fr, base, where, acc, total_addr):
    """Rewrite one routine's accesses off base (call.sp() or a local holding it) to the frame's slots, and the slot
    addresses it hands on to offsetof: returns how many accesses no slot takes."""
    left = 0
    rx = access_re(base)
    arx = address_re(base)
    slots = {(o, SIZES[t]): (n, t) for o, t, n, _ in fr['fields'] if '[' not in t}
    offsets = {}
    for o, t, n, _ in sorted(fr['fields'], key=lambda f: -SIZES[f[1]]):
        offsets.setdefault(o, n)  # a slot's address: the widest name there
    for i in where:  # addresses of slots handed on (to a callee, a pointer register)
        def addr(m):
            if re.search(r'call\.(?:read|write)<\w+>\(\(?$', lines[i][:m.start()]):
                return m[0]
            v = number(m[1], lines, i)
            if lines[i].lstrip().startswith('call.leave(sp,') or v is None or v >= fr['size']:
                return m[0]  # the frame popped, or the caller's area: no slot of this frame
            n = offsets.get(v)
            return '%s + offsetof(%s, %s)' % (base, fr['struct'], n) if n else m[0]
        new = arx.sub(addr, lines[i])
        if new != lines[i]:
            total_addr[0] += len(arx.findall(lines[i])) - len(arx.findall(new))
            lines[i] = new
    by_line = collections.defaultdict(list)
    for i, m in acc:
        by_line[i].append(m)
    for i, ms in by_line.items():
        l = lines[i]
        for m in sorted(ms, key=lambda m: -m.start()):
            m = rx.match(l, m.start())  # this line, as edited so far
            if not m:
                left += 1
                continue
            ty, off = m[2], number(m[3], lines, i)
            if off is None:
                left += 1
                continue
            hit = slots.get((off, SIZES.get(ty, 0)))
            if not hit:  # an element of a buffer
                for o, t, n, _ in fr['fields']:
                    am = re.fullmatch(r'(\w+)\[(\d+|0x[0-9a-f]+)\]', t)
                    if am and SIZES[am[1]] == SIZES.get(ty, 0) and o <= off < o + SIZES[t] and \
                            (off - o) % SIZES[am[1]] == 0:
                        hit = ('%s[%d]' % (n, (off - o) // SIZES[am[1]]), am[1])
                        break
            if not hit:
                left += 1
                continue
            n, ft = hit
            target = 'as<%s>(%s)->%s' % (fr['struct'], base, n)
            open_ = l.index('(', m.start() + len('call.') + len(m[1]) + len(ty) + 2)
            close = end_of_call(l, open_)
            if m[1] == 'read':
                new = target if ty == ft else 'std::bit_cast<%s>(%s)' % (ty, target)
            else:
                args = l[open_ + 1:close]
                depth = 0
                cut = None
                for j, ch in enumerate(args):
                    depth += ch in '(<' and 1 or (ch in ')>' and -1 or 0)
                    if ch == ',' and depth == 0:
                        cut = j
                        break
                value = args[cut + 1:].strip()
                new = '%s = %s' % (target, value) if ty == ft else \
                    '%s = std::bit_cast<%s>(static_cast<%s>(%s))' % (target, ft, ty, value)
            l = l[:m.start()] + new + l[close + 1:]
        lines[i] = l
    return left


def apply(placeholders):
    total_addr = [0]
    total = 0
    left = 0
    for spec in sorted(glob.glob(os.path.join('decomp', 'records', 'frames', '*.txt'))):
        stem = os.path.basename(spec)[:-4]
        frames = read_specs(spec)
        for fr in frames.values():
            for o, t, n, _ in fr['fields']:
                if not placeholders and re.fullmatch(r'slot[0-9a-f]+_\w+|buffer[0-9a-f]+', n):
                    sys.exit('%s: %s.%s is not named' % (spec, fr['struct'], n))
        os.makedirs(os.path.join('decomp', 'src', 'frames'), exist_ok=True)
        open(os.path.join('decomp', 'src', 'frames', stem + '.h'), 'w', encoding='utf-8', newline='\n').write(
            header(stem, frames))
        path = os.path.join('decomp', 'src', stem + '.cpp')
        text = open(path, encoding='utf-8', newline='').read()
        nl = '\r\n' if '\r\n' in text else '\n'
        lines = text.split(nl)
        for a, b, name in routines(lines):
            fr = frames.get(name)
            if not fr:
                continue
            acc, _ = frame_accesses(lines, a, b)
            passes = [('call.sp()', list(frame_lines(lines, a, b)), acc)]
            for base in fr['via'] + (['call.sp()'] if fr['anywhere'] else []):
                rx = access_re(base)  # a local holding sp (or sp wherever the routine is): every line of the routine
                passes.append((base, list(range(a + 1, b)),
                               [(i, m) for i in range(a + 1, b) for m in rx.finditer(lines[i])]))
            for base, where, acc in passes:
                left += rewrite(lines, fr, base, where, acc, total_addr)
                total += len(acc)
        text = nl.join(lines)
        inc = '#include "frames/%s.h"' % stem
        if inc not in text:
            text = text.replace('#include "tmb/decomp/routine.h"', '#include "tmb/decomp/routine.h"' + nl + inc, 1)
        if 'using tmb::decomp::Call;' not in text:  # the usings' anchor: after the frames' include
            text = text.replace(inc, inc + nl + 'using tmb::decomp::Call;', 1)
        if 'using namespace tmb::decomp::frames;' not in text:
            text = text.replace('using tmb::decomp::Call;', 'using tmb::decomp::Call;' + nl +
                                'using namespace tmb::decomp::frames;', 1)
        if 'using tmb::decomp::as;' not in text:
            text = text.replace('using tmb::decomp::Call;', 'using tmb::decomp::Call;' + nl + 'using tmb::decomp::as;', 1)
        if 'offsetof(' in text and '#include <cstddef>' not in text:
            text = text.replace('#include <cstdint>', '#include <cstddef>' + nl + '#include <cstdint>', 1)
        if 'std::bit_cast' in text and '#include <bit>' not in text:
            text = text.replace('#include <cstdint>', '#include <bit>' + nl + '#include <cstdint>', 1)
        open(path, 'w', encoding='utf-8', newline='').write(text)
    print('typed', total - left, 'left', left, 'addresses', total_addr[0])


def buffers(outdir):
    """Add to the frame specs in outdir (copies of decomp/records/frames) a byte buffer for each stack address the
    routines hand on that no slot starts at: up to the next slot or address, named buffer<off> (to be named)."""
    added = 0
    for spec in sorted(glob.glob(os.path.join(outdir, '*.txt'))):
        stem = os.path.basename(spec)[:-4]
        frames = read_specs(spec)
        lines = open(os.path.join('decomp', 'src', stem + '.cpp'), encoding='utf-8').read().split('\n')
        text = open(spec, encoding='utf-8').read().split('\n')
        for a, b, name in routines(lines):
            fr = frames.get(name)
            if not fr:
                continue
            have = {o for o, t, n, _ in fr['fields']}
            addrs = set()
            for i in frame_lines(lines, a, b):
                if lines[i].lstrip().startswith('call.leave(sp,'):
                    continue
                for m in ADDRESS.finditer(lines[i]):
                    if int(m[1], 0) >= fr['size']:
                        continue
                    if not re.search(r'call\.(?:read|write)<\w+>\(\(?$', lines[i][:m.start()]):
                        addrs.add(int(m[1], 0))
            new = sorted(addrs - have)
            if not new:
                continue
            bounds = sorted(have | addrs | {fr['size']})
            k = next(j for j, l in enumerate(text) if l.split()[:2] == ['frame', name])
            end = k + 1
            while end < len(text) and text[end].strip() and not text[end].startswith('frame '):
                end += 1
            for o in new:
                nxt = next((x for x in bounds if x > o), o + 16)
                text.insert(end, '%x uint8_t[%d] buffer%x stack buffer handed on (to be named)' % (o, nxt - o, o))
                end += 1
                added += 1
        open(spec, 'w', encoding='utf-8').write('\n'.join(text))
    print('buffers', added)


def fp_is_frame(lines, a, b):
    """fp holds the opened frame's sp wherever the routine reads through it: its one write is `call.move(fp, sp)`
    (the frame pointer; the open/close save and restore it, or the epilogue reloads it from its save slot), so fp + n
    is the frame's slot n."""
    w = [i for i in range(a + 1, b) for _ in re.finditer(r'call\.(?:move|leave|leave64|ld\w*)\(fp,', lines[i])]
    # besides the move, only the epilogue's restore of the caller's fp from the frame's own save slot
    moves = [i for i in w if 'call.move(fp, sp);' in lines[i]]
    rest = [i for i in w if i not in moves]
    return len(moves) == 1 and all(re.search(r'call\.(?:leave64|ld\w*)\(fp, .*call\.sp\(\)', lines[i]) and
                                   i > moves[0] for i in rest)


def stackrest(outdir, basedir=os.path.join('decomp', 'records', 'frames')):
    """Copy the frame specs to outdir with what the frames do not reach yet, as placeholders to name: the accesses
    off locals holding sp (`const uint32_t sp = call.sp();`: the frame gets `via sp`) and the call.sp() accesses
    outside the frame's open stretch (a frame a helper opens, a leaf reading its caller's arguments: `anywhere`)."""
    import shutil
    os.makedirs(outdir, exist_ok=True)
    added = 0
    taken = set()
    for spec in glob.glob(os.path.join(basedir, '*.txt')):
        taken |= {fr['struct'] for fr in read_specs(spec).values()}
    for path in sorted(glob.glob(os.path.join('decomp', 'src', '*.cpp'))):
        stem = os.path.basename(path)[:-4]
        spec = os.path.join(basedir, stem + '.txt')
        frames = read_specs(spec) if os.path.exists(spec) else {}
        lines = open(path, encoding='utf-8').read().split('\n')
        text = open(spec, encoding='utf-8').read().rstrip('\n').split('\n') if os.path.exists(spec) else \
            ['# %s\'s stack frames: offsets from sp once the routine opened its frame' % os.path.basename(path)]
        changed = False
        for a, b, name in routines(lines):
            openl = set(frame_lines(lines, a, b))
            bases = collections.OrderedDict()
            for i in range(a + 1, b):
                for m in re.finditer(r'\b(\w+) = call\.sp\(\)[,;]', lines[i]):
                    if re.search(r'\b(?:uint32_t|auto)\b', lines[i][:m.start()]):
                        bases[m[1]] = 'via'
            if fp_is_frame(lines, a, b):
                bases['call.reg(fp)'] = 'via'
            found = collections.defaultdict(set)  # base -> {(offset, type)}
            for base in list(bases) + ['call.sp()']:
                rx = access_re(base)
                for i in range(a + 1, b):
                    if base == 'call.sp()' and i in openl:
                        continue
                    for m in rx.finditer(lines[i]):
                        v = number(m[3], lines, i)
                        if v is not None:
                            found[base].add((v, m[2]))
            if not found:
                continue
            fr = frames.get(name)
            if fr is None:
                size = 0
                for j in range(a, b):
                    m = OPEN.search(lines[j])
                    if m:
                        size = number(m[1] or m[2], lines, j) or 0
                        break
                sname = struct_name(name)
                k = 1
                while sname in taken:
                    k += 1
                    sname = struct_name(name)[:-5] + str(k) + 'Frame'
                taken.add(sname)
                text += ['', 'frame %s %s %x' % (name, sname, size)]
                fr = frames[name] = {'struct': sname, 'size': size, 'fields': [], 'via': [], 'anywhere': False}
            k = next(j for j, l in enumerate(text) if l.split()[:2] == ['frame', name])
            extra = [w for w in found if w != 'call.sp()' and w not in fr['via']]
            words = text[k].split()
            for w in extra:
                words += ['via', w]
            if 'call.sp()' in found and not fr['anywhere']:
                words.append('anywhere')
            text[k] = ' '.join(words)
            end = k + 1
            while end < len(text) and text[end].strip() and not text[end].startswith('frame '):
                end += 1
            have = {(o, SIZES[t]) for o, t, n, _ in fr['fields'] if '[' not in t}
            bufs = [(o, SIZES[t]) for o, t, n, _ in fr['fields'] if '[' in t]
            for off, t in sorted(set().union(*found.values())):
                if (off, SIZES[t]) in have or any(o <= off < o + n for o, n in bufs):
                    continue
                have.add((off, SIZES[t]))
                text.insert(end, '%x %s slot%x_%s%s' % (off, t, off, t.replace('_t', ''),
                                                        '' if off < fr['size'] else ' (past the frame: the caller\'s)'))
                end += 1
                added += 1
            changed = True
        if changed or os.path.exists(spec):
            open(os.path.join(outdir, stem + '.txt'), 'w', encoding='utf-8').write('\n'.join(text) + '\n')
    print('slots', added)


if __name__ == '__main__':
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    if sys.argv[1] == 'skeleton':
        skeleton(sys.argv[2])
    elif sys.argv[1] == 'stackrest':
        stackrest(*sys.argv[2:4])
    elif sys.argv[1] == 'buffers':
        buffers(sys.argv[2])
    else:
        apply('--placeholders' in sys.argv)
