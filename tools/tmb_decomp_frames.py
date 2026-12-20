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
OPEN = re.compile(r'call\.open64\((0x[0-9a-f]+|\d+)|call\.leave\(sp, call\.sp\(\) - (0x[0-9a-f]+|\d+)\)')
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


def routines(lines):
    """(start, end, name) of each routine in a source's lines."""
    starts = [(i, ROUTINE.match(l)[2]) for i, l in enumerate(lines) if ROUTINE.match(l)]
    return [(a, (starts[k + 1][0] if k + 1 < len(starts) else len(lines)), n) for k, (a, n) in enumerate(starts)]


ADDRESS = re.compile(r'\bcall\.sp\(\) \+ (0x[0-9a-f]+|\d+)\b(?!\)\)->)')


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
            if size is not None and int(m[1] or m[2], 0) != size or opened and m[2]:
                return  # sp lowered again: offsets past here are not this frame's
            size = int(m[1] or m[2], 0)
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
                size = int(m[1] or m[2], 0)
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
            cur = frames[w[1]] = {'struct': w[2], 'size': int(w[3], 16), 'fields': []}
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
            slots = {(o, SIZES[t]): (n, t) for o, t, n, _ in fr['fields'] if '[' not in t}
            acc, _ = frame_accesses(lines, a, b)
            offsets = {}
            for o, t, n, _ in sorted(fr['fields'], key=lambda f: -SIZES[f[1]]):
                offsets.setdefault(o, n)  # a slot's address: the widest name there
            for i in frame_lines(lines, a, b):  # addresses of slots handed on (to a callee, a pointer register)
                def addr(m):
                    if re.search(r'call\.(?:read|write)<\w+>\(\(?$', lines[i][:m.start()]):
                        return m[0]
                    if lines[i].lstrip().startswith('call.leave(sp,') or int(m[1], 0) >= fr['size']:
                        return m[0]  # the frame popped, or the caller's area: no slot of this frame
                    n = offsets.get(int(m[1], 0))
                    return 'call.sp() + offsetof(%s, %s)' % (fr['struct'], n) if n else m[0]
                new = ADDRESS.sub(addr, lines[i])
                if new != lines[i]:
                    total_addr[0] += len(ADDRESS.findall(lines[i])) - len(ADDRESS.findall(new))
                    lines[i] = new
            by_line = collections.defaultdict(list)
            for i, m in acc:
                by_line[i].append(m)
            for i, ms in by_line.items():
                l = lines[i]
                for m in sorted(ms, key=lambda m: -m.start()):
                    m = ACCESS.match(l, m.start())  # this line, as edited so far
                    if not m:
                        left += 1
                        continue
                    ty, off = m[2], int(m[3] or '0', 0)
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
                    target = 'as<%s>(call.sp())->%s' % (fr['struct'], n)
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
                    total += 1
                lines[i] = l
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
    print('typed', total, 'left', left, 'addresses', total_addr[0])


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


if __name__ == '__main__':
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    if sys.argv[1] == 'skeleton':
        skeleton(sys.argv[2])
    elif sys.argv[1] == 'buffers':
        buffers(sys.argv[2])
    else:
        apply('--placeholders' in sys.argv)
