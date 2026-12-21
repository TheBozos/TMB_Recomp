# Parameter names: a local the naming pass made from an argument register at the routine's entry (`const uint64_t
# a0Value = call.reg64(a0);`, `const uint32_t a1Value2 = call.reg(a1) ...` reading it before anything wrote it) is
# renamed after the argument's record class from the GCC 2 mangled name (`vehicle` for a Vehicle *, the method's
# `this` included). Only before the routine's first label and first write of that register (straight from the
# entry), and only to a name the routine does not use yet.
#
#   python tools/tmb_decomp_params.py [file.cpp ...]
import glob
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from tmb_decomp_propagate import signature  # noqa: E402
from tmb_decomp_locals import REGNO, camel  # noqa: E402

ARG = {4: 'a0', 5: 'a1', 6: 'a2', 7: 'a3', 8: 't0', 9: 't1', 10: 't2', 11: 't3'}
LOCAL = re.compile(r'^\s*const uint64_t (\w+) = call\.reg64\((\w+)\);')
WRITE = re.compile(r'\bcall\.(?:leave|leave64|move)\((\w+),')


def process(path, stats):
    text = open(path, encoding='utf-8', newline='').read()
    lines = text.split('\n')
    i = 0
    changed = False
    while i < len(lines):
        m = re.match(r'TMB_ROUTINE\(0x[0-9a-f]+, "([^"]+)"', lines[i])
        if not m:
            i += 1
            continue
        a = i
        b = i + 1
        while b < len(lines) and not lines[b].startswith('}'):
            b += 1
        try:
            sig = signature(m[1])
        except Exception:
            sig = {}
        sig = {(REGNO.get(r) if isinstance(r, str) else r): c for r, c in sig.items()}
        sig = {r: c for r, c in sig.items() if r in ARG and c.lstrip('?') not in ('IntCell', 'FloatCell', 'PtrCell')}
        o = a + 1
        while o < b and lines[o].strip() != '{':
            o += 1
        if sig and o < b:
            body = '\n'.join(lines[a:b])
            used = set(re.findall(r'(?<![\w.>:])[A-Za-z_]\w*\b', body))
            written = set()
            renames = {}
            for k in range(a + 1, b):
                s = lines[k].split('//')[0]
                if re.match(r'^\s*\w+:\s*$', s) or re.match(r'^\s*(?:case\b|default:)', s):
                    break
                lm = LOCAL.match(s)
                if lm and REGNO.get(lm[2]) in sig and REGNO[lm[2]] not in written and re.fullmatch(r'a\dValue\d*', lm[1]):
                    want = camel(sig[REGNO[lm[2]]].lstrip('?').lstrip('_'))
                    if want and want not in used and want not in renames.values():
                        renames[lm[1]] = want
                        used.add(want)
                for w in WRITE.finditer(s):
                    if w[1] in REGNO:
                        written.add(REGNO[w[1]])
                if re.search(r'\bcall\.callGuest\(|\bcall\.ret\(', s):
                    break
            # reads of an argument register straight from the entry: the parameter, declared at the routine's top
            stop = re.compile(r'^\s*\w+:\s*$|^\s*(?:case\b|default:)|\b(?:for|while|do|switch)\b|\[&|\[=|'
                              r'\bcall\.(?:callGuest|ret|open64|open|close|checkpoint|wait)\w*\(|\breturn\b')
            lam = set(re.findall(r'\bauto\s*&?\s*(\w+)\s*=\s*\[', body))
            names = {}
            new = {}
            live = dict(sig)
            for k in range(o + 1, b):
                s = lines[k].split('//')[0]
                if stop.search(s) or any(x in lam for x in re.findall(r'\b(\w+)\s*\(', s)) or \
                        re.search(r'[(,]\s*call\s*[,)]', s):
                    break
                t = lines[k]
                for r in list(live):
                    tok = ARG[r]
                    n = r - 4
                    rd = re.compile(r'\bcall\.reg\((?:%s|k%s|%d)\)|\bcall\.arg\(%d\)' % (tok, tok[0].upper() + tok[1:], r, n))
                    if rd.search(t.split('//')[0]):
                        if r not in names:
                            want = camel(sig[r].lstrip('?').lstrip('_'))
                            if not want or want in used:
                                live.pop(r)
                                continue
                            names[r] = want
                            used.add(want)
                        t = rd.sub(names[r], t)
                new[k] = t
                for w in WRITE.finditer(s):
                    if w[1] in REGNO and REGNO[w[1]] in live:
                        live.pop(REGNO[w[1]])
                if not live:
                    break
            if names:
                for k, t in new.items():
                    lines[k] = t
                decl = []
                for r in sorted(names):
                    cls = sig[r]
                    decl.append('    const uint32_t %s = call.arg(%d);%s' % (
                        names[r], r - 4, '' if cls.startswith('?') else ''))
                    if not cls.startswith('?'):
                        decl.append('    // type: %s %s' % (names[r], cls))
                lines[o + 1:o + 1] = decl
                b += len(decl)
                stats['params'] += len(names)
                changed = True
            if renames:
                pat = re.compile(r'\b(' + '|'.join(map(re.escape, renames)) + r')\b')
                for k in range(a, b):
                    lines[k] = pat.sub(lambda x: renames[x[1]], lines[k])
                stats['renamed'] += len(renames)
                changed = True
        i = b
    if changed:
        open(path, 'w', encoding='utf-8', newline='').write('\n'.join(lines))
    return changed


if __name__ == '__main__':
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    files = sys.argv[1:] or sorted(glob.glob('decomp/src/*.cpp'))
    stats = {'renamed': 0, 'params': 0}
    print('files', sum(process(f, stats) for f in files), stats)
