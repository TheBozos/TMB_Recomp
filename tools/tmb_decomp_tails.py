# Gotos to a short exit: `goto done;` where `done:` is followed by one or two statements and the routine's end (the
# frame's close, a return) becomes those statements and `return;`. The same statements run on the same path; the
# label stays while a resume or another goto names it.
#
#   python tools/tmb_decomp_tails.py [file.cpp ...]
import glob
import os
import re
import sys

GOTO = re.compile(r'^(\s*)goto (\w+);\s*$')
IFHEAD = re.compile(r'^(\s*)(?:if \(.*\)|else)\s*$')


def process(path, stats):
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
        tails = {}
        for j in range(a + 1, b):
            m = re.match(r'^(\w+):\s*$', lines[j])
            if not m:
                continue
            ep = [l.strip() for l in lines[j + 1:b] if l.strip()]
            if any(l.startswith('//') or re.match(r'^\w+:$', l) or re.search(r'\b(?:goto|if|for|while|switch|case)\b|[{}]', l)
                   for l in ep):
                continue
            if ep and ep[-1] == 'return;':
                ep = ep[:-1]
            if len(ep) > 2 or any(l.startswith('return') for l in ep):
                continue
            tails[m[1]] = (j, ep)
        if not tails:
            i = b
            continue
        k = a + 1
        while k < b:
            g = GOTO.match(lines[k])
            if not g or g[2] not in tails or tails[g[2]][0] < k:
                k += 1
                continue
            if re.match(r'^\s*case k\w+:\s*$', lines[k - 1]):
                k += 1
                continue
            ind = g[1]
            ep = tails[g[2]][1] + ['return;']
            h = IFHEAD.match(lines[k - 1])
            if h and len(h[1]) + 4 == len(ind):
                new = [ind + ep[0]] if len(ep) == 1 else [h[1] + '{'] + [ind + l for l in ep] + [h[1] + '}']
            else:
                prev = k - 1
                while prev > a and not lines[prev].strip():
                    prev -= 1
                if not lines[prev].split('//')[0].rstrip().endswith((';', '{', '}', ':')):
                    k += 1
                    continue
                new = [ind + l for l in ep]
            lines[k:k + 1] = new
            d = len(new) - 1
            b += d
            tails = {n: (j + d if j > k else j, e) for n, (j, e) in tails.items()}
            stats['tails'] += 1
            changed = True
            k += len(new)
        # labels nothing names any more
        body = '\n'.join(lines[a:b])
        for n, (j, _) in sorted(tails.items(), key=lambda t: -t[1][0]):
            if not re.search(r'\bgoto %s;' % re.escape(n), body) and re.match(r'^%s:\s*$' % n, lines[j]):
                del lines[j]
                b -= 1
                stats['labels'] += 1
        i = b
    if changed:
        open(path, 'w', encoding='utf-8', newline='').write('\n'.join(lines))
    return changed


if __name__ == '__main__':
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    files = sys.argv[1:] or sorted(glob.glob('decomp/src/*.cpp'))
    stats = {'tails': 0, 'labels': 0}
    print('files', sum(process(f, stats) for f in files), stats)
