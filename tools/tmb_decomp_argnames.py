# Generic locals named after the parameter they are passed as: `call.leave(a1, v0Value3);` before
# `call.callGuest(8, kSetCameraPOV, ...)` where SetCameraPOV's header comment reads
# `void Camera::SetCameraPOV(int cam, int pov)` (a0 this, a1 cam, a2 pov) renames v0Value3 to `cam`. Integer
# parameters go to a0..a3, t0..t3 in order (EABI), floats to the float registers; a method's this is a0. A local passed
# as two different parameters is left alone. A pure rename to a name the routine does not use.
#
#   python tools/tmb_decomp_argnames.py [file.cpp ...]
import glob
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from tmb_decomp_locals import REGNO, CXX  # noqa: E402

GENERIC = re.compile(r'^(?:[a-z]\d|at|fp|s8)Value\d*$')
INTREGS = [4, 5, 6, 7, 8, 9, 10, 11]
FLOATS = {'float', 'double'}


def prototypes(files):
    protos = {}
    for f in files:
        L = open(f, encoding='utf-8').read().split('\n')
        for i, l in enumerate(L):
            m = re.match(r'TMB_ROUTINE\((0x[0-9a-f]+), "([^"]+)"', l)
            if not m:
                continue
            j = i - 1
            while j >= 0 and L[j].startswith('//'):
                j -= 1
            head = ' '.join(x[2:].strip() for x in L[j + 1:i])
            pm = re.match(r'^((?:static |virtual |inline )*)[\w:<>*& ]+?\b([\w:~]+)\(([^()]*)\)', head)
            if not pm:
                continue
            method = '::' in pm[2] and 'static' not in pm[1]
            regs = {}
            slots = list(INTREGS)
            if method:
                slots.pop(0)
            ok = True
            params = [p.strip() for p in pm[3].split(',')] if pm[3].strip() not in ('', 'void') else []
            for p in params:
                if p == '...':
                    break
                words = re.findall(r'[A-Za-z_]\w*', p)
                if not words:
                    ok = False
                    break
                name = words[-1]
                isfloat = any(w in FLOATS for w in words[:-1]) and '*' not in p and '&' not in p
                if isfloat:
                    continue
                if not slots:
                    break
                r = slots.pop(0)
                if len(words) >= 2 or len(params) and len(words) == 1:
                    if re.fullmatch(r'[a-z][A-Za-z0-9]{2,}', name) and name not in CXX and name not in ('void', 'int', 'unsigned'):
                        regs[r] = name
            if ok and regs:
                protos[int(m[1], 16)] = regs
    return protos


def process(path, protos, stats):
    lines = open(path, encoding='utf-8', newline='').read().split('\n')
    changed = False
    i = 0
    while i < len(lines):
        if not lines[i].startswith('TMB_ROUTINE('):
            i += 1
            continue
        a, b = i, i + 1
        while b < len(lines) and not lines[b].startswith('}'):
            b += 1
        i = b
        body = '\n'.join(lines[a:b])
        consts = {n: int(v, 16) for n, v in re.findall(r'\b(k\w+) = (0x[0-9a-f]+)', body)}
        cands = {}
        for k in range(a + 1, b):
            cm = re.search(r'\bcall\.callGuest\(\s*\d+\s*,\s*(k\w+)\s*,', lines[k])
            if not cm or consts.get(cm[1]) not in protos:
                continue
            regs = protos[consts[cm[1]]]
            # the argument writes just before the call, in its block
            j = k - 1
            seen = set()
            while j > a:
                c = lines[j].split('//')[0].strip()
                if not c:
                    j -= 1
                    continue
                if c == '}':
                    # a plain block just before: its statements ran on this path; an if's or a loop's did not always
                    q, d = j, 0
                    while q > a:
                        cc = lines[q].split('//')[0]
                        d += cc.count('}') - cc.count('{')
                        if d <= 0:
                            break
                        q -= 1
                    head = lines[q - 1].split('//')[0].strip() if lines[q].strip() == '{' else ''
                    if lines[q].strip() != '{' or not head.endswith((';', '{', '}', ':')):
                        break
                    j -= 1
                    continue
                if c == '{':
                    j -= 1
                    continue
                if re.match(r'^\w+:$|^case\b|^default:', c) or 'callGuest' in c or \
                        re.match(r'^(?:if|else|for|while|do|switch)\b', c):
                    break
                wm = re.match(r'^call\.(?:leave|leave64)\((\w+), (\w+)\);$', c)
                if wm and REGNO.get(wm[1]) in regs and REGNO[wm[1]] not in seen:
                    seen.add(REGNO[wm[1]])
                    if GENERIC.match(wm[2]):
                        cands.setdefault(wm[2], set()).add(regs[REGNO[wm[1]]])
                elif re.match(r'^call\.(?:leave|leave64|move)\((\w+),', c):
                    seen.add(REGNO.get(re.match(r'^call\.\w+\((\w+),', c)[1]))
                j -= 1
        used = set(re.findall(r'(?<![\w.>:])[A-Za-z_]\w*\b', body)) | CXX | set(REGNO)
        ren = {}
        for n, names in sorted(cands.items()):
            if len(names) != 1:
                continue
            base = next(iter(names))
            new, c = base, 2
            while new in used or new in ren.values():
                new = '%s%d' % (base, c)
                c += 1
            used.add(new)
            ren[n] = new
        if ren:
            pat = re.compile(r'(?<![\w.>:])(' + '|'.join(map(re.escape, sorted(ren, key=len, reverse=True))) + r')\b')
            for k in range(a, b):
                lines[k] = pat.sub(lambda x: ren[x[1]], lines[k])
            stats['renamed'] += len(ren)
            changed = True
    if changed:
        open(path, 'w', encoding='utf-8', newline='').write('\n'.join(lines))
    return changed


if __name__ == '__main__':
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    allf = sorted(glob.glob('decomp/src/*.cpp'))
    protos = prototypes(allf)
    files = sys.argv[1:] or allf
    stats = {'renamed': 0}
    print('prototypes', len(protos), 'files', sum(process(f, protos, stats) for f in files), stats)
