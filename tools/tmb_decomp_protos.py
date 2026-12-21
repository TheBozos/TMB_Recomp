# Prototype comments from a spec: `0xADDR|void name(type param, ...)` lines. Each routine's header comment then starts
# with the prototype (tools/tmb_decomp_argnames.py names callers' locals after its parameters): a header that already
# starts with a prototype of the routine has it replaced; otherwise the prototype goes on a line of its own above the
# header. Comments only.
#
#   python tools/tmb_decomp_protos.py <spec.txt> [file.cpp ...]
import glob
import os
import re
import sys

PROTO = re.compile(r'^((?:static |virtual |inline )*)(?:[\w:<>*& ]+?\b)?([\w:~]+)\(')


def proto_span(head):
    """The prototype at the start of a joined header: its end index, or None."""
    m = PROTO.match(head)
    if not m:
        return None
    depth, q = 1, m.end()
    while q < len(head) and depth:
        depth += {'(': 1, ')': -1}.get(head[q], 0)
        q += 1
    return q if not depth else None


def wrap(text, width=118):
    out, line = [], '//'
    for w in text.split(' '):
        if len(line) + 1 + len(w) > width and line != '//':
            out.append(line)
            line = '//'
        line += ' ' + w
    out.append(line)
    return out


def process(path, spec, stats):
    text = open(path, encoding='utf-8', newline='').read()
    nl = '\r\n' if '\r\n' in text else '\n'
    lines = text.split(nl)
    changed = False
    i = 0
    while i < len(lines):
        m = re.match(r'TMB_ROUTINE\((0x[0-9a-f]+),', lines[i])
        if not m or int(m[1], 16) not in spec:
            i += 1
            continue
        proto = spec[int(m[1], 16)]
        j = i - 1
        while j >= 0 and lines[j].startswith('//'):
            j -= 1
        first = j + 1
        head = ' '.join(x[2:].strip() for x in lines[first:i])
        end = proto_span(head)
        name = re.sub(r'^.*?\b([\w:~]+)\($', r'\1', PROTO.match(proto)[0]) if PROTO.match(proto) else None
        if end is not None and name and re.search(r'\b%s\($' % re.escape(name.split('::')[-1]), head[:PROTO.match(head).end()]):
            rest = head[end:].strip()
            new = wrap((proto + ('' if rest[:1] in ':;,.' else ' ') + rest).strip() if rest else proto)
            stats['replaced'] += 1
        else:
            new = wrap(proto + ('.' if not head else '')) + lines[first:i]
            stats['added'] += 1
        lines[first:i] = new
        i = first + len(new) + 1
        changed = True
    if changed:
        open(path, 'w', encoding='utf-8', newline='').write(nl.join(lines))
    return changed


if __name__ == '__main__':
    spec_path = os.path.abspath(sys.argv[1])
    os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
    spec = {}
    for l in open(spec_path, encoding='utf-8'):
        if '|' in l:
            a, p = l.rstrip('\n').split('|', 1)
            spec[int(a, 16)] = p.strip()
    files = sys.argv[2:] or sorted(glob.glob('decomp/src/*.cpp'))
    stats = {'replaced': 0, 'added': 0}
    print('files', sum(process(f, spec, stats) for f in files), stats)
