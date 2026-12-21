# Call results by name: where a guest call returns (its resume label, `case kSite:` or `site:`), v0 holds the callee's
# result. It gets a name after the callee (`kGetLightVolWeight`: `lightVolWeight`), assigned there
# (`lightVolWeight = call.reg(v0);`, declared at the routine's top with no initialiser), and the reads of v0 on the
# path that follows read the name, up to v0's next write. The path is the forward pass's: plain statements, blocks
# entered on the way, an `if`'s body and `else`; it stops at a label, loop, switch, call, checkpoint, lambda, goto,
# return, or on leaving a body other paths join after. Only a label nothing jumps to (a resume, or the fall-through
# from the call): a `goto` to it could bring another v0.
#
#   python tools/tmb_decomp_results.py [file.cpp ...]
import glob
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from tmb_decomp_locals import REGNO, camel, CXX  # noqa: E402

V0 = 2
CALLG = re.compile(r'\bcall\.callGuest\(\s*\d+\s*,\s*(k\w+)\s*,\s*(k\w+)\s*\)')
STOP = re.compile(r'^\s*\w+:\s*$|^\s*(?:case\b|default:)|\b(?:for|while|do|switch|return|goto)\b|\[&|\[=|'
                  r'\bcall\.(?!reg\b|reg64\b|arg\b|sp\b|read\b|write\b|leave\b|leave64\b|move\b|gpRelative\b)\w+\(|'
                  r'[(,]\s*call\s*[,)]|\bctx->r\b')
TOKS = '|'.join(n for n, v in REGNO.items() if v == V0)
RD32 = re.compile(r'\bcall\.reg\((?:%s)\)' % TOKS)
RD64 = re.compile(r'\bcall\.reg64\((?:%s)\)' % TOKS)
WR = re.compile(r'\bcall\.(?:leave|leave64|move|leaveQuad|leaveCopy|ret)\((?:(?:%s)\b|[^,)]*\)\s*;)' % TOKS)


def writes_v0(c):
    if re.search(r'\bcall\.ret\(', c):
        return True
    for m in re.finditer(r'\bcall\.(?:leave|leave64|move|leaveQuad|leaveCopy)\((\w+),', c):
        if REGNO.get(m[1]) == V0:
            return True
    return False


def scan(code, match, start, b, lam):
    """The lines after `start` whose v0 reads see the value v0 has at `start`."""
    subs = []
    j = start + 1
    while j < b:
        c = code[j]
        s = c.strip()
        if not s:
            j += 1
            continue
        if s.startswith('}'):
            q = match.get(j)
            if q is None or q <= start:
                break  # leaving a body entered before: other paths join after it
            if re.fullmatch(r'\}(?:\s*else\s*\{?)?', s):
                j += 1
                continue
            break
        if STOP.search(c) or any(re.search(r'\b%s\s*\(' % re.escape(n), c) for n in lam):
            cm = re.match(r'^\s*if\s*\((.*)\)\s*(?:goto\s+\w+|return\b[^;]*);\s*$', c)
            if cm and not re.search(r'\bcall\.(?!reg\b|reg64\b|arg\b)\w+\(', cm[1]) and \
                    (RD32.search(cm[1]) or RD64.search(cm[1])):
                subs.append((j, cm[1]))
            break
        if RD32.search(c) or RD64.search(c):
            subs.append((j, None))
        if writes_v0(c):
            break
        j += 1
    return subs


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
        sites = {}
        for m in CALLG.finditer(body):
            sites.setdefault(m[2], set()).add(m[1])
        if not sites:
            continue
        lam = set(re.findall(r'\bauto\s*&?\s*(\w+)\s*=\s*\[', body))
        # a label is jumped to from elsewhere unless its only gotos are a resume's `case kSite: goto label;`
        gotos = set()
        for k in range(o + 1, b):
            for g in re.findall(r'\bgoto\s+(\w+)', code[k]):
                if not re.match(r'^\s*case\s+k\w+:\s*goto\s+%s;\s*$' % g, code[k]):
                    gotos.add(g)
        used = set(re.findall(r'(?<![\w.>:])[A-Za-z_]\w*\b', body)) | CXX | set(REGNO)
        stack, match = [], {}
        for k in range(o, b + 1):
            for ch in code[k]:
                if ch == '{':
                    stack.append(k)
                elif ch == '}' and stack:
                    match[k] = stack.pop()
        decls = []
        inserts = {}
        for k in range(o + 1, b):
            s = code[k].strip()
            lm = re.fullmatch(r'case\s+(k\w+):', s) or re.fullmatch(r'(\w+):', s)
            if not lm:
                continue
            label = lm[1]
            site = label if label.startswith('k') and label in sites else None
            if site is None:
                cand = 'k' + label[:1].upper() + label[1:]
                site = cand if cand in sites else None
            if site is None or label in gotos or len(sites[site]) != 1:
                continue
            subs = scan(code, match, k, b, lam)
            # one read that already names the value (`const uint32_t info = call.reg(v0)`) needs no other name
            if not subs or (len(subs) == 1 and subs[0][1] is None and
                            re.search(r'\b\w+\s*=\s*call\.reg(?:64)?\(v0\)\s*[,;]', code[subs[0][0]]) and
                            len(RD32.findall(code[subs[0][0]]) + RD64.findall(code[subs[0][0]])) == 1):
                continue
            callee = next(iter(sites[site]))[1:]
            base = camel(re.sub(r'^(?:Get|get)(?=[A-Z])', '', callee))
            if not base or not re.match(r'^[a-z]\w*$', base):
                continue
            name, n = base, 2
            if name in used:
                name = base + 'Result'
            while name in used:
                name = '%sResult%d' % (base, n)
                n += 1
            used.add(name)
            wide = any(RD64.search(code[j] if c is None else c) for j, c in subs)
            t = 'uint64_t' if wide else 'uint32_t'
            decls.append('    %s %s;' % (t, name))
            ind = re.match(r'^(\s*)', lines[k + 1] if k + 1 < b and lines[k + 1].strip() else lines[k])[1]
            if len(ind) <= len(re.match(r'^(\s*)', lines[k])[1]):
                ind = re.match(r'^(\s*)', lines[k])[1] + ('    ' if s.startswith('case') else '')
            inserts[k] = '%s%s = call.%s(%s);' % (ind, name, 'reg64' if wide else 'reg', 'v0')

            def fix(t_):
                if wide:
                    t_ = RD64.sub(name, t_)
                    return RD32.sub('static_cast<uint32_t>(%s)' % name, t_)
                t_ = RD64.sub('wide(%s)' % name, t_)
                return RD32.sub(name, t_)
            for j, cond in subs:
                lines[j] = fix(lines[j]) if cond is None else lines[j].replace(cond, fix(cond), 1)
                code[j] = lines[j].split('//')[0]
            stats['results'] += 1
            stats['reads'] += len(subs)
        if inserts:
            for k, ins in inserts.items():
                lines[k] = lines[k] + '\n' + ins
            lines[o] = lines[o] + '\n' + '\n'.join(decls)
            changed = True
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
    stats = {'results': 0, 'reads': 0}
    print('files', sum(process(f, stats) for f in files), stats)
