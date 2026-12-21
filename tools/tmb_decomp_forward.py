# Forward names: after `call.leave(r, name);` (or leave64, or a constant), the reads of r on the path that follows
# read the name, up to the next write of r. The path is the one the deadregs pass follows (plain statements, plain
# blocks, an `if`'s header, its body and its `else`, which all start from here), stopping at a label (other paths
# join), a loop, a switch, a call or checkpoint, a lambda's definition or call, a helper given `call`, a `return`, the
# end of a loop's body or of an `if`'s body that an `else` follows (the path leaves for elsewhere). A name declared in
# a block the reads lie outside of is declared at the routine's top instead (`uint32_t name;`, no initialiser: a goto
# or case may jump past it) and assigned where it was.
#
#   python tools/tmb_decomp_forward.py [file.cpp ...]
import glob
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from tmb_decomp_locals import REGNO, ARGREG  # noqa: E402

WB = re.compile(r'^(\s*)call\.(leave|leave64)\((\w+), ([A-Za-z_]\w*|0x[0-9a-fA-F]+u?|\d+u?)\);\s*$')
STOP = re.compile(r'^\s*\w+:\s*$|^\s*(?:case\b|default:)|\b(?:for|while|do|switch|return|goto)\b|\[&|\[=|'
                  r'\bcall\.(?!reg\b|reg64\b|arg\b|sp\b|read\b|write\b|leave\b|leave64\b|move\b|gpRelative\b)\w+\(|'
                  r'[(,]\s*call\s*[,)]|\bctx->r\b')


def writes(code, r):
    for m in re.finditer(r'\bcall\.(?:leave|leave64|move|leaveQuad|leaveCopy)\((\w+),', code):
        if REGNO.get(m[1]) == r:
            return True
    return False


def process(path, stats):
    text = open(path, encoding='utf-8', newline='').read()
    lines = text.split('\n')
    i = 0
    changed = False
    while i < len(lines):
        if not lines[i].startswith('TMB_ROUTINE('):
            i += 1
            continue
        a, b = i, i + 1
        while b < len(lines) and not lines[b].startswith('}'):
            b += 1
        i = b
        o = a + 1
        while o < b and lines[o].strip() != '{':
            o += 1
        if o >= b:
            continue
        code = [l.split('//')[0] for l in lines]
        body = '\n'.join(code[o:b])
        lam = set(re.findall(r'\bauto\s*&?\s*(\w+)\s*=\s*\[', body))
        # brace matching
        stack, match = [], {}
        for k in range(o, b + 1):
            for ch in code[k]:
                if ch == '{':
                    stack.append(k)
                elif ch == '}' and stack:
                    q = stack.pop()
                    match[k] = q
        hoist = {}  # name -> type
        mirrors = {}
        for mm in re.finditer(r'^\s*uint32_t (\w+) = call\.reg\((\w+)\); // what', '\n'.join(lines[o:b]), re.M):
            if mm[2] in REGNO:
                mirrors[REGNO[mm[2]]] = mm[1]
        for w in range(o + 1, b):
            m = WB.match(code[w])
            mirror = None
            fm_ = None if m else re.match(r'^(\s*)f\[(\d+)\] = ([A-Za-z_]\w*|0x[0-9a-fA-F]+u?|\d+u?);\s*$', code[w])
            if fm_ and fm_[3] not in ('f', 'ctx', 'call'):
                # a float register: its reads f[N] read the name (the raw bits it holds, a uint32_t)
                m = (None, fm_[1], 'leave', 'f%s' % fm_[2], fm_[3])
            elif not m:
                mv = re.match(r'^(\s*)call\.move\((\w+), (\w+)\);\s*$', code[w])
                if not mv or REGNO.get(mv[3]) not in mirrors:
                    continue
                # a copy of a mirrored saved register: its 32-bit reads read the mirror, while the source keeps it
                mirror = REGNO[mv[3]]
                m = (None, mv[1], 'leave', mv[2], mirrors[mirror])
            fn = int(m[3][1:]) if fm_ and m[3].startswith('f') and m[3][1:].isdigit() and fm_ else None
            r = ('f', fn) if fn is not None else REGNO.get(m[3])
            if r is None or r in (0, 29):
                continue
            p_ = w - 1
            while p_ > o and not code[p_].strip():
                p_ -= 1
            if not code[p_].rstrip().endswith((';', '{', '}', ':')):
                continue  # the body of a header without braces: the path past it joins another
            x = m[4]
            wide64 = m[2] == 'leave64'
            lit = not re.match(r'[A-Za-z_]', x)
            xtype = None
            dline = None
            if mirror is not None:
                xtype = 'uint32_t'
            elif not lit:
                for k in range(w - 1, o, -1):
                    dm = re.match(r'^\s*const\s+(uint32_t|uint64_t)\s+%s\s*=[^,]*;\s*$' % re.escape(x), code[k])
                    if dm:
                        xtype, dline = dm[1], k
                        break
                    if re.match(r'^\s*%s\s*=' % re.escape(x), code[k]):  # hoisted already
                        dline = k
                        break
                if xtype is None and dline is not None:
                    hm = re.search(r'^\s*(uint32_t|uint64_t) %s;' % re.escape(x), body, re.M)
                    xtype = hm[1] if hm else None
            if not lit and (xtype is None or (xtype == 'uint64_t') != wide64):
                continue
            # the scope X lives in: the innermost brace open before its declaration still open at w
            def scope_end(k0):
                depth = 0
                for k in range(k0, b):
                    for ch in code[k]:
                        if ch == '{':
                            depth += 1
                        elif ch == '}':
                            depth -= 1
                            if depth < 0:
                                return k
                return b
            xend = scope_end(dline) if dline is not None else b
            tok = m[3]
            if fn is not None:
                rd32 = re.compile(r'(?<![\w.>])f\[%d\](?!\s*(?:=[^=]|(?:[-+*/%%&|^]|<<|>>)=))' % fn)
                rd64 = re.compile(r'(?!x)x')
            else:
                rd32 = re.compile(r'\bcall\.reg\((?:%s)\)' % '|'.join(n for n, v in REGNO.items() if v == r))
                rd64 = re.compile(r'\bcall\.reg64\((?:%s)\)' % '|'.join(n for n, v in REGNO.items() if v == r))
            if mirror is not None:
                rd64 = re.compile(r'(?!x)x')  # the mirror holds the low word only: 64-bit reads stay
            argn = [n for n, v in enumerate(ARGREG) if v == r] if fn is None else []
            rda = re.compile(r'\bcall\.arg\(%d\)' % argn[0]) if argn else None

            def as32():
                if lit:
                    return x if x.endswith('u') else x + 'u'
                return x if not wide64 else 'static_cast<uint32_t>(%s)' % x

            def as64():
                if lit and re.fullmatch(r'\d+u?', x) and int(x.rstrip('u')) < 0x80000000:
                    return x.rstrip('u') + 'ull'
                if lit:
                    v = int(x.rstrip('u'), 0)
                    if not wide64 and v & 0x80000000:
                        v |= 0xffffffff00000000
                    return '0x%xull' % v
                return x if wide64 else 'wide(%s)' % x
            subs = []
            j = w + 1
            outside = False
            while j < b:
                c = code[j]
                s = c.strip()
                if not s:
                    j += 1
                    continue
                if s.startswith('}'):
                    q = match.get(j)
                    if q is None:
                        break
                    if q > w:
                        # a block entered after the write (an if's body, its else): every path out of it came from
                        # the write, so the value holds after it as well
                        if s in ('}', '} else', '} else {') or re.fullmatch(r'\}\s*else\s*\{?', s):
                            j += 1
                            continue
                        break
                    head = code[q - 1] if code[q].strip() == '{' else code[q]
                    if s != '}' or re.search(r'\b(?:for|while|do|switch|if|else)\b', head) or '[&' in head or \
                            re.match(r'^\s*(?:case\b|default:)', head) or re.search(r'\)\s*$', head):
                        break  # leaving a body other paths join after: the write no longer decides the value
                    if j >= xend:
                        outside = True
                    j += 1
                    continue
                if fn is not None and (re.search(r'\bctx->fu\b|\bleaveF\w*\b|(?<![\w.>])f\s*[,)+]', c) or
                                       re.search(r'(?<![\w.>])f\[%d\]\s*(?:=[^=]|(?:[-+*/%%&|^]|<<|>>)=)' % fn, c)):
                    if re.search(r'(?<![\w.>])f\[%d\]\s*=[^=]' % fn, c) and rd32.search(c.split('=', 1)[1]):
                        subs.append((j, j > xend or outside, None))
                    break  # the register written (or anything that may write it)
                if STOP.search(c) or any(re.search(r'\b%s\s*\(' % re.escape(n), c) for n in lam):
                    # `if (cond) goto/return ...;`: the condition is read on this path, then stop
                    cm = re.match(r'^\s*if\s*\((.*)\)\s*(?:goto\s+\w+|return\b[^;]*);\s*$', c)
                    if cm and not re.search(r'\bcall\.(?!reg\b|reg64\b|arg\b)\w+\(', cm[1]) and \
                            (rd32.search(cm[1]) or rd64.search(cm[1]) or (rda and rda.search(cm[1]))):
                        subs.append((j, j > xend or outside, cm[1]))
                    break
                if j > xend:
                    outside = True
                hit = (rd32.search(c) or rd64.search(c) or (rda and rda.search(c))) and \
                    not re.match(r'^\s*\w+ = call\.reg\(\w+\);\s*$', c)  # a saved register's mirror stays as it is
                if hit:
                    subs.append((j, outside, None))
                if writes(c, r) or (mirror is not None and (writes(c, mirror) or
                                                            re.search(r'\b%s\s*=[^=]' % re.escape(x), c))):
                    break
                if re.match(r'^\s*(?:if|else)\b', c) and not c.rstrip().endswith(';'):
                    # a braceless body's statement belongs to this header: follow on
                    pass
                j += 1
            if not subs:
                continue
            if any(out for _, out, _ in subs) and not lit and mirror is None:
                if dline is None or len(re.findall(r'\b(?:uint32_t|uint64_t|int32_t|auto|float|bool)\s+%s\b' % re.escape(x), body)) != 1:
                    continue
                hoist[x] = xtype
                lines[dline] = re.sub(r'^(\s*)(?:const\s+)?(?:uint32_t|uint64_t)\s+(%s\s*=)' % re.escape(x), r'\1\2',
                                      lines[dline])
                code[dline] = lines[dline].split('//')[0]
            for k, _, cond in subs:
                def fix(t):
                    t = rd64.sub(as64(), t)
                    t = rd32.sub(as32(), t)
                    return rda.sub(as32(), t) if rda else t
                if cond is None:
                    t = fix(lines[k])
                else:
                    t = lines[k].replace(cond, fix(cond), 1)
                lines[k] = t
                code[k] = t.split('//')[0]
            stats['reads'] += len(subs)
            changed = True
        hoist = {n: t for n, t in hoist.items() if not re.search(r'^\s*(?:uint32_t|uint64_t) %s;' % re.escape(n), body, re.M)}
        if hoist:
            decl = '\n'.join('    %s %s;' % (t, n) for n, t in sorted(hoist.items()))
            lines[o] = lines[o] + '\n' + decl
            stats['hoisted'] += len(hoist)
    if changed:
        out = '\n'.join(lines)
        if 'wide(' in out and not re.search(r'using tmb::decomp::wide;|using namespace tmb::decomp;', out):
            inc = list(re.finditer(r'^#include .*$', out, re.M))
            if inc:
                out = out[:inc[-1].end()] + '\nusing tmb::decomp::wide;' + out[inc[-1].end():]
        open(path, 'w', encoding='utf-8', newline='').write(out)
    return changed


if __name__ == '__main__':
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    files = sys.argv[1:] or sorted(glob.glob('decomp/src/*.cpp'))
    stats = {'reads': 0, 'hoisted': 0}
    print('files', sum(process(f, stats) for f in files), stats)
