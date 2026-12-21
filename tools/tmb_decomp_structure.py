# Structure for the lifted control flow: the gotos that only skip code forward become `if` blocks.
#
#     if (c)                      if (!c)  (the comparison turned: a == b -> a != b)
#         goto skip;              {
#     statements...       =>          statements...
# skip:                           }
#                             skip:   (kept only while another goto or a resume still names it)
#
# Only where the statements sit in the same block as the `if` and the label, hold no label or `case` (nothing jumps
# into them), and no `else` follows the `if`. A `goto` to the very next statement is dropped. Exact: the same
# statements run on the same paths, so every register write is the one the check compares.
#
#   python tools/tmb_decomp_structure.py [file.cpp ...]
import glob
import os
import re
import sys

LABEL = re.compile(r'^\s*(?:(\w+)|case\b[^:]*|default):\s*(?://.*)?$')
IFHEAD = re.compile(r'^(\s*)if \((.*)\)\s*$')
GOTO = re.compile(r'^(\s*)goto (\w+);\s*$')
OPS = (' == ', ' != ', ' <= ', ' >= ', ' < ', ' > ')
TURN = {' == ': ' != ', ' != ': ' == ', ' <= ': ' > ', ' >= ': ' < ', ' < ': ' >= ', ' > ': ' <= '}


def top(c):
    """The top-level operators of c (outside parentheses and brackets), as (position, operator)."""
    out, d, k = [], 0, 0
    while k < len(c):
        ch = c[k]
        if ch in '([{':
            d += 1
        elif ch in ')]}':
            d -= 1
        elif d == 0:
            for op in (' && ', ' || ', ' ? ', ' << ', ' >> ') + OPS:
                if c.startswith(op, k):
                    out.append((k, op))
                    k += len(op) - 1
                    break
        k += 1
    return out


def wrapped(c):
    """True when c is one parenthesised whole."""
    if not (c.startswith('(') and c.endswith(')')):
        return False
    d = 0
    for k, ch in enumerate(c):
        d += ch == '('
        d -= ch == ')'
        if d == 0 and k < len(c) - 1:
            return False
    return True


def spaced(c):
    """True when c has a space outside parentheses and brackets (a binary operator at its top)."""
    d = 0
    for ch in c:
        d += ch in '([{'
        d -= ch in ')]}'
        if d == 0 and ch == ' ':
            return True
    return False


def negate(c):
    c = c.strip()
    if c.startswith('!') and not spaced(c):
        inner = c[1:]
        return inner[1:-1] if wrapped(inner) else inner
    if not spaced(c):
        return '!' + c
    ops = top(c)
    if len(ops) == 1 and ops[0][1] in TURN and not re.search(r'\bf\[|ps2f|\bfloat\b|\bdouble\b|fcond', c):
        k, op = ops[0]
        left, right = c[:k], c[k + len(op):]
        if not spaced(left) and not spaced(right):
            return left + TURN[op] + right
    return '!(%s)' % c


def code_of(l):
    return l.split('//')[0]


def braces(l):
    s = re.sub(r"'(?:\\.|[^'])'", '', re.sub(r'"(?:\\.|[^"])*"', '', code_of(l)))
    return s.count('{') - s.count('}')


DECL = re.compile(r'^\s*(?:const\s+|static\s+|constexpr\s+)*(?:u?int\d+_t|bool|auto|float|double|int|unsigned|size_t|'
                  r'[A-Z]\w*(?:<[^;]*>)?)\s*[&*]?\s*(\w+)\s*(?:=|;|\{|\[|,)')


def starts(lines, k):
    """True when line k begins a statement of its own (not the body of a header without braces)."""
    j = k - 1
    while j > 0 and (not lines[j].strip() or lines[j].strip().startswith('//')):
        j -= 1
    t = code_of(lines[j]).rstrip()
    return t.endswith((';', '{', '}', ':'))


def resume_only(lines, a, b, label):
    """True when every goto to label is a resume's (`case kSite: goto label;` in the routine's top switch)."""
    g = re.compile(r'\bgoto %s;' % re.escape(label))
    for k in range(a, b):
        if g.search(code_of(lines[k])) and not (re.match(r'^\s*case k\w+:\s*goto', lines[k]) or
                                                re.match(r'^\s*case k\w+:\s*$', lines[k - 1])):
            return False
    return True


def inner_label_ok(lines, a, b, m, closing):
    """A label met inside a run that moves into a block: only a resume's (jumping into the block is the same path),
    and not where the block's own declarations would be jumped over."""
    return bool(m[1]) and not closing and m[1] not in ('default',) and resume_only(lines, a, b, m[1])


def own_names(body, inner):
    """True when every use in body of a name in inner is inside a block of body that declares that name first (its
    own, shadowing the outer one), so moving body under the outer block changes no name's meaning."""
    stack = [set()]
    for l in body:
        c = code_of(l)
        dm = re.match(r'^\s*(?:const\s+)?[\w:<>]+\s+(\w+)\s*=', c)
        uses = {n for n in inner if re.search(r'(?<![\w.>:])%s\b' % re.escape(n), c)}
        if dm and dm[1] in inner and len(stack) > 1:
            stack[-1].add(dm[1])
            uses.discard(dm[1]) if not re.search(r'=.*(?<![\w.>:])%s\b' % re.escape(dm[1]), c) else None
        if any(not any(n in blk for blk in stack[1:]) for n in uses):
            return False
        for ch in c:
            if ch == '{':
                stack.append(set())
            elif ch == '}' and len(stack) > 1:
                stack.pop()
    return True


def one_redundant(lines, a, b, stats):
    """`goto L;` followed only by closing braces (of plain or `if`/`else` blocks, no loop, no `else` after) and then
    `L:`: the path falls there anyway."""
    for i in range(a + 1, b):
        g = GOTO.match(lines[i])
        if not g:
            continue
        label = g[2]
        j, ok = i + 1, True
        while j < b and lines[j].strip() in ('}', ''):
            if lines[j].strip():
                q, d = j - 1, -1
                while q > a:
                    d += braces(lines[q])
                    if d >= 0:
                        break
                    q -= 1
                head = lines[q - 1] if lines[q].strip() == '{' else lines[q]
                if re.search(r'\b(?:for|while|do|switch)\b|\[&|\[=', code_of(head)) or \
                        re.match(r'^\s*(?:case\b|default:)', head):
                    ok = False
                    break
            j += 1
        if not ok or j >= b or j == i + 1:
            continue
        m = LABEL.match(lines[j])
        if not m or m[1] != label:
            continue
        if not starts(lines, i):
            continue
        del lines[i]
        stats['redundant'] += 1
        refs = sum(len(re.findall(r'\bgoto %s;' % re.escape(label), code_of(l))) for l in lines[a:b - 1])
        if refs == 0:
            del lines[j - 1]
            stats['labels'] += 1
            return b - 2
        return b - 1
    return None


def one(lines, a, b, stats):
    """Apply one rewrite inside the routine lines[a:b]; returns the routine's new end, or None."""
    for i in range(a, b - 1):
        h = IFHEAD.match(lines[i])
        if not h:
            continue
        g = GOTO.match(lines[i + 1])
        if not g or len(g[1]) <= len(h[1]):
            continue
        ind, cond, label = h[1], h[2], g[2]
        if not starts(lines, i):
            continue
        if i + 2 < b and re.match(r'^\s*else\b', lines[i + 2]):
            continue
        # `{ ...; if (c) goto L; }`: the skipped run follows the block; it moves into it, under the `if`
        closing = len(ind) >= 4 and i + 2 < b and lines[i + 2] == ind[:-4] + '}'
        start = i + 3 if closing else i + 2
        if closing:
            q, d = i, 0
            while q > a:
                d += braces(lines[q])
                if d > 0:
                    break
                q -= 1
            if lines[q].strip() != '{' or q > a and re.search(r'\b(?:if|else|for|while|do|switch)\b|[\]\)]\s*$',
                                                               code_of(lines[q - 1])):
                continue
            inner = set()
            for l in lines[q + 1:i]:
                inner |= set(re.findall(r'(?:^\s*(?:const\s+)?[\w:<>]+\s+|,\s*)(\w+)\s*=', code_of(l)))
        depth, j, ok = 0, start, True
        while j < b:
            l = lines[j]
            m = LABEL.match(l)
            if m and depth == 0 and m[1] == label:
                break
            if m and not inner_label_ok(lines, a, b, m, closing):
                ok = False
                break
            if depth == 0 and DECL.match(code_of(l)) and not re.match(r'^\s*(?:return|goto|if|else|case)\b', l):
                ok = False  # a name declared in the skipped run (a block would end its scope)
                break
            depth += braces(l)
            if depth < 0:
                ok = False
                break
            j += 1
        if not ok or j >= b:
            continue
        body = lines[start:j]
        if closing and not own_names(body, inner):
            continue  # a name of the block's own would take the place of an outer one
        refs = sum(len(re.findall(r'\bgoto %s;' % re.escape(label), code_of(l))) for l in lines[a:b])
        keep = refs > 1
        pad = '        ' if closing else '    '
        # a body that is one block already: its braces become the `if`'s
        nb = [k for k, l in enumerate(body) if l.strip()]
        if nb and body[nb[0]].strip() == '{' and body[nb[-1]].strip() == '}':
            d, whole = 0, True
            for k in nb:
                d += braces(body[k])
                if d == 0 and k != nb[-1]:
                    whole = False
                    break
            if whole:
                base = body[nb[0]][:len(body[nb[0]]) - 1]
                body = [l[4:] if l.startswith(base + '    ') else l for l in body[nb[0] + 1:nb[-1]]]
                body = [base + l[len(base):] if l.strip() else l for l in body]
        if not any(l.strip() for l in body):
            new = [lines[i + 2]] if closing else []
            stats['dropped'] += 1
        else:
            new = ['%sif (%s)' % (ind, negate(cond)), ind + '{'] + \
                  [(pad + l) if l.strip() else l for l in body] + [ind + '}'] + ([lines[i + 2]] if closing else [])
            stats['ifs'] += 1
        lab = [lines[j]] if keep else []
        if not keep:
            stats['labels'] += 1
        lines[i:j + 1] = new + lab
        return b + len(new) + len(lab) - (j + 1 - i)
    return None


def one_else(lines, a, b, stats):
    """`if (c) { ...; goto B; } S2 B:` -> `if (c) { ... } else { S2 } B:`: S2 ran only when the `if` was not taken."""
    for i in range(a + 2, b - 1):
        g = GOTO.match(lines[i])
        if not g:
            continue
        ind = g[1][:-4]
        if len(g[1]) < 4 or lines[i + 1] != ind + '}':
            continue
        label = g[2]
        q, d = i, 0
        while q > a:
            d += braces(lines[q])
            if d > 0:
                break
            q -= 1
        if lines[q] != ind + '{' or not re.match(r'^%sif \(.*\)\s*$' % re.escape(ind), lines[q - 1]) or \
                not starts(lines, q - 1):
            continue
        if q - 2 > a and re.match(r'^\s*else\b', lines[q - 1]) or re.search(r'\belse\s+if\b', lines[q - 1]):
            continue
        if i + 2 < b and re.match(r'^\s*else\b', lines[i + 2]):
            continue
        depth, j, ok = 0, i + 2, True
        while j < b:
            l = lines[j]
            m = LABEL.match(l)
            if m and depth == 0 and m[1] == label:
                break
            if m and not inner_label_ok(lines, a, b, m, False):
                ok = False
                break
            if depth == 0 and DECL.match(code_of(l)) and not re.match(r'^\s*(?:return|goto|if|else|case)\b', l):
                ok = False
                break
            depth += braces(l)
            if depth < 0:
                ok = False
                break
            j += 1
        if not ok or j >= b:
            continue
        body = lines[i + 2:j]
        if not any(l.strip() for l in body):
            continue
        refs = sum(len(re.findall(r'\bgoto %s;' % re.escape(label), code_of(l))) for l in lines[a:b])
        keep = refs > 1
        nb = [k for k, l in enumerate(body) if l.strip()]
        if body[nb[0]].strip() == '{' and body[nb[-1]].strip() == '}':
            d, whole = 0, True
            for k in nb:
                d += braces(body[k])
                if d == 0 and k != nb[-1]:
                    whole = False
                    break
            if whole:
                body = [l[4:] if l.startswith(ind + '    ') else l for l in body[nb[0] + 1:nb[-1]]]
        new = [ind + '}', ind + 'else', ind + '{'] + [('    ' + l) if l.strip() else l for l in body] + [ind + '}']
        lab = [lines[j]] if keep else []
        stats['elses'] += 1
        if not keep:
            stats['labels'] += 1
        lines[i:j + 1] = new + lab
        return b + len(new) + len(lab) - (j + 1 - i)
    return None


CHECK = re.compile(r'^\s*if \(call\.checkpoint\(\d+, k\w+\)\) return;\s*$')


def backedge(lines, k, b, ind, label):
    """The back edge starting at line k (at indentation ind) to label: (end line exclusive, condition or None, the
    checkpoint line or None), or None. Forms: `if (c) goto L;`, `if (c) { [checkpoint] goto L; }`, `[checkpoint]
    goto L;`."""
    g = 'goto %s;' % label
    h = IFHEAD.match(lines[k])
    if h and h[1] == ind:
        if k + 1 < b and lines[k + 1] == ind + '    ' + g:
            return k + 2, h[2], None
        if k + 3 < b and lines[k + 1] == ind + '{':
            if lines[k + 2] == ind + '    ' + g and lines[k + 3] == ind + '}':
                return k + 4, h[2], None
            if k + 4 < b and CHECK.match(lines[k + 2]) and lines[k + 2].startswith(ind + '    if') and \
                    lines[k + 3] == ind + '    ' + g and lines[k + 4] == ind + '}':
                return k + 5, h[2], lines[k + 2][4:]
        return None
    if lines[k] == ind + g:
        return k + 1, None, None
    if CHECK.match(lines[k]) and lines[k].startswith(ind + 'if') and k + 1 < b and lines[k + 1] == ind + g:
        return k + 2, None, lines[k]
    return None


def one_loop(lines, a, b, stats):
    """A label whose one goto from below closes a run at its depth becomes a loop: `L: S; if (c) goto L;` ->
    `do { L: S } while (c);`, with a checkpoint on the back edge -> `while (true) { L: S; if (!c) break; checkpoint }`,
    an unconditional one -> `while (true) { L: S; [checkpoint] }`. The label stays (inside) while a resume names it. S
    holds no label, `case`, `break` or `continue`, nor declares a name used after the loop."""
    for i in range(a + 1, b):
        m = LABEL.match(lines[i])
        if not m or not m[1]:
            continue
        label = m[1]
        g = re.compile(r'\bgoto %s;' % re.escape(label))
        refs = [k for k in range(a, b) if g.search(code_of(lines[k]))]
        back = [k for k in refs if k > i]
        resumes = [k for k in refs if k < i and (re.match(r'^\s*case k\w+:\s*goto', lines[k]) or
                                                 re.match(r'^\s*case k\w+:\s*$', lines[k - 1]))]
        if len(back) != 1 or len(resumes) + 1 != len(refs):
            continue
        ind = re.match(r'^(\s*)', lines[i + 1] if i + 1 < b else '')[1]
        if len(lines[i]) - len(lines[i].lstrip()) > len(ind):
            continue
        depth, ok, decl, j, edge = 0, True, set(), i + 1, None
        while j < b:
            l = lines[j]
            c_ = code_of(l)
            if depth == 0 and l.startswith(ind) and not l.startswith(ind + ' '):
                edge = backedge(lines, j, b, ind, label)
                if edge:
                    break
            lm = LABEL.match(l)
            if lm and not inner_label_ok(lines, a, b, lm, False) or re.search(r'\b(?:break|continue)\b', c_) or \
                    g.search(c_):
                ok = False
                break
            if depth == 0:
                if DECL.match(c_) and not re.match(r'^\s*(?:return|goto|if|else|case)\b', l):
                    decl |= set(re.findall(r'(?:^\s*(?:const\s+)?[\w:<>]+\s+|,\s*)(\w+)\s*[=;,]', c_))
            depth += braces(l)
            if depth < 0:
                ok = False
                break
            j += 1
        if not ok or not edge or j >= b:
            continue
        end, cond, check = edge
        if not starts(lines, j) or not starts(lines, i):
            continue
        if end < b and re.match(r'^\s*else\b', lines[end]):
            continue
        after = '\n'.join(code_of(l) for l in lines[end:b])
        if any(re.search(r'\b%s\b' % re.escape(n), after) for n in decl):
            continue
        body = [('    ' + l) if l.strip() else l for l in lines[i + 1:j]]
        lab = [lines[i]] if resumes else []
        if cond is not None and check is None:
            new = [ind + 'do', ind + '{'] + lab + body + [ind + '} while (%s);' % cond]
        else:
            tail = []
            if cond is not None:
                tail += [ind + '    if (%s)' % negate(cond), ind + '        break;']
            if check:
                tail += ['    ' + check]
            new = [ind + 'while (true)', ind + '{'] + lab + body + tail + [ind + '}']
        lines[i:end] = new
        stats['loops'] += 1
        if not resumes:
            stats['labels'] += 1
        return b + len(new) - (end - i)
    return None


def process(path, stats):
    lines = open(path, encoding='utf-8', newline='').read().split('\n')
    changed = False
    i = 0
    while i < len(lines):
        if not lines[i].startswith('TMB_ROUTINE('):
            i += 1
            continue
        a = i
        b = a + 1
        while b < len(lines) and not lines[b].startswith('}'):
            b += 1
        while True:
            nb = one(lines, a, b, stats)
            if nb is None:
                nb = one_else(lines, a, b, stats)
            if nb is None:
                nb = one_loop(lines, a, b, stats)
            if nb is None:
                nb = one_redundant(lines, a, b, stats)
            if nb is None:
                break
            b = nb
            changed = True
        i = b
    if changed:
        open(path, 'w', encoding='utf-8', newline='').write('\n'.join(lines))
    return changed


if __name__ == '__main__':
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    files = sys.argv[1:] or sorted(glob.glob('decomp/src/*.cpp'))
    stats = {'ifs': 0, 'elses': 0, 'loops': 0, 'redundant': 0, 'dropped': 0, 'labels': 0}
    print('files', sum(process(f, stats) for f in files), stats)
