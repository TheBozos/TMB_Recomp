# Arguments at the call: the run of argument-register writes just before a call goes into it.
#
#   call.leave(a0, cs2Plus32);
#   call.leave(a1, blimpSaved);
#   call.leave64(a2, s0Value);
#   if (call.callGuest(8, kTransform, kAfterTransform)) return;
# ->
#   if (call.callGuest(8, kTransform, kAfterTransform, {argIn(a0, cs2Plus32), argIn(a1, blimpSaved), argIn64(a2, s0Value)})) return;
#
# The same writes in the same order (guest.h, ArgIn): exact. Taken only when no value reads a register the run writes
# before it (the values are all taken before the first write), and calls nothing but pure helpers. A run that ends a
# plain block (`{ ... }` with nothing after the run) takes the call into the block; the resume label stays after it.
#
#   python tools/tmb_decomp_callargs.py [file.cpp ...]
import glob
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from tmb_decomp_locals import REGNO  # noqa: E402

ARGS = {'a0', 'a1', 'a2', 'a3', 't0', 't1', 't2', 't3'}
ARGNO = {REGNO[r] for r in ARGS}
WRITE = re.compile(r'^(\s*)call\.(leave|leave64|move)\((\w+), (.+)\);\s*$')
CALL = re.compile(r'^(\s*)(if \(|return )?call\.(callGuest\((\d+), (\w+), (\w+)|jumpGuest\((\w+))\)(\)? return;|\)|;)?\s*$')
PURE = re.compile(r'\b(?:static_cast|std::bit_cast|wide|as|element|offsetof|call\.read|call\.sp|call\.reg|call\.reg64|'
                  r'call\.gpRelative|bozo::\w+|std::\w+|sizeof)\b\s*(?:<[^<>]*(?:<[^<>]*>[^<>]*)*>)?\s*\(')


def pure(expr):
    """Calls only pure helpers (reads, casts, the record views)."""
    stripped = PURE.sub('(', expr)
    return not re.search(r'[A-Za-z_]\w*\s*\(', stripped) and '=' not in stripped.replace('==', '').replace('!=', '') \
        .replace('<=', '').replace('>=', '') and '++' not in expr and '--' not in expr


def head_ok(lines, j):
    """`{` at j opens a plain block (not the body of an if/else/loop/switch/lambda)."""
    if lines[j].strip() != '{':
        return False
    p = j - 1
    while p >= 0 and not lines[p].strip():
        p -= 1
    h = lines[p].split('//')[0].rstrip()
    if re.match(r'^\s*(?:if|else|for|while|do|switch|case|default)\b', h) or h.endswith((')', 'else', '=', ',', '(')):
        return False
    return h.endswith((';', '{', '}', ':')) or h.lstrip().startswith('//') or not h.strip()


def opener(lines, j):
    """The `{` that the `}` at j closes."""
    depth = 0
    for p in range(j, -1, -1):
        c = lines[p].split('//')[0]
        depth += c.count('}') - c.count('{')
        if depth == 0:
            return p
    return None


def process(path, stats):
    lines = open(path, encoding='utf-8', newline='').read().split('\n')
    changed = False
    k = 0
    while k < len(lines):
        m = CALL.match(lines[k])
        if not m:
            k += 1
            continue
        # the run before it: back over blank lines and at most one closing brace of a plain block
        p = k - 1
        while p >= 0 and not lines[p].strip():
            p -= 1
        close = None
        if lines[p].strip() == '}':
            if not lines[k].rstrip().endswith(';'):
                k += 1
                continue  # `if (call.callGuest(...))` with a body below: it stays where it is
            o = opener(lines, p)
            if o is None or not head_ok(lines, o):
                k += 1
                continue
            close = p
            p -= 1
            while p >= 0 and not lines[p].strip():
                p -= 1
        run = []
        q = p
        want = None if close is not None else CALL.match(lines[k])[1]
        while q >= 0:
            w = WRITE.match(lines[q])
            if not w or w[3] not in ARGS or '//' in w[4] or w[4].count('(') != w[4].count(')'):
                break
            if want is None:
                want = w[1]
            if w[1] != want:
                break  # another indentation: another block's statement, or a braceless body
            pp = q - 1
            while pp >= 0 and not lines[pp].strip():
                pp -= 1
            h = lines[pp].split('//')[0].rstrip() if pp >= 0 else ''
            if h and not h.endswith((';', '{', '}', ':')) and not lines[pp].lstrip().startswith('//'):
                break  # the body of an if/else/loop without braces
            run.insert(0, (q, w))
            q -= 1
        if not run:
            k += 1
            continue
        # values read no register an earlier write of the run sets
        ok = True
        items = []
        written = set()
        for _, w in run:
            kind, r, v = w[2], w[3], w[4].strip()
            if kind == 'move':
                if v not in REGNO:
                    ok = False
                    break
                if REGNO[v] in written:
                    ok = False
                    break
                items.append('argIn64(%s, call.reg64(%s))' % (r, v))
            else:
                if not pure(v):
                    ok = False
                    break
                for rr in re.findall(r'\bcall\.reg(?:64)?\((\w+)\)', v):
                    if REGNO.get(rr) in written:
                        ok = False
                if not ok:
                    break
                items.append('%s(%s, %s)' % ('argIn64' if kind == 'leave64' else 'argIn', r, v))
            written.add(REGNO[r])
        if not ok:
            k += 1
            continue
        ind = run[0][1][1]
        args = '{' + ', '.join(items) + '}'
        line = lines[k]
        if m[5]:
            new = line.replace('call.callGuest(%s, %s, %s)' % (m[4], m[5], m[6]),
                               'call.callGuest(%s, %s, %s, %s)' % (m[4], m[5], m[6], args), 1)
        else:
            new = line.replace('call.jumpGuest(%s)' % m[7], 'call.jumpGuest(%s, %s)' % (m[7], args), 1)
        if new == line:
            k += 1
            continue
        first = run[0][0]
        last = run[-1][0]
        if close is None:
            # the run then the call: the call in the run's place
            lines[k] = new
            del lines[first:last + 1]
            k = first
        else:
            # the call into the block, after what the block does before the run
            del lines[k]
            lines[first:last + 1] = [ind + new.lstrip()]
            k = first + 1
        stats['calls'] += 1
        stats['args'] += len(run)
        changed = True
    text = '\n'.join(lines)
    for fn in ('argIn64', 'argIn'):
        if re.search(r'\b%s\(' % fn, text) and 'using tmb::decomp::%s;' % fn not in text:
            first = next((i for i, l in enumerate(lines) if l.startswith('using tmb::decomp::')), None)
            if first is None:
                at_ = next(i for i, l in enumerate(lines) if l.startswith('#include')) + 1
            else:
                at_ = first
                while at_ < len(lines) and lines[at_].startswith('using '):
                    at_ += 1
            eol = '\r' if lines[at_ - 1].endswith('\r') else ''
            lines.insert(at_, 'using tmb::decomp::%s;%s' % (fn, eol))
            text = '\n'.join(lines)
            changed = True
    if changed:
        open(path, 'w', encoding='utf-8', newline='').write(text)
    return changed


if __name__ == '__main__':
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    files = sys.argv[1:] or sorted(glob.glob('decomp/src/*.cpp'))
    stats = {'calls': 0, 'args': 0}
    print('files', sum(process(f, stats) for f in files), stats)
