"""Fix `// type: NAME Type 0xOFF` comments whose NAME is a generic local
(v1Value2, a0Value...) that no longer exists in the routine (the value was
folded into an expression or the local renamed without the comment).

For each orphan comment: look at locals defined within WINDOW lines of the
comment; if exactly one of them is used in the routine as a base of
element<&Type::...>(LOCAL ...) or as<Type>(LOCAL ...), and that local has no
type comment of its own yet, re-point the comment at it.  Otherwise drop the
comment: it names nothing, and the type is already spelled in the accessor.

Comments only; code is untouched.
usage: python tools/tmb_decomp_typecomments.py [files]
"""
import re
import sys
from pathlib import Path

GENERIC = re.compile(r"^(at|v[01]|a[0-3]|t[0-9]|s[0-8]|gp|sp|fp|ra|k[01])Value\d*$")
TYPE_RE = re.compile(r"^(\s*)// type: (\w+) (\w+)(.*)$")
ROUTINE = re.compile(r"^\s*TMB_ROUTINE\(")
DEF_RE = re.compile(r"^\s*(?:const\s+)?[\w:<>]+\s+(\w+)\s*=")
WINDOW = 8


def strip_comments(line):
    i = line.find("//")
    return line if i < 0 else line[:i]


def fix(path):
    with open(path, encoding="utf-8", newline="") as fh:
        lines = fh.read().split("\n")
    starts = [i for i, l in enumerate(lines) if ROUTINE.match(l)] + [len(lines)]
    out = list(lines)
    drop = set()
    stats = {"repointed": 0, "dropped": 0}
    for a, b in zip(starts, starts[1:]):
        body = lines[a:b]
        code = "\n".join(strip_comments(l) for l in body)
        commented = set()
        for l in body:
            m = TYPE_RE.match(l)
            if m:
                commented.add(m.group(2))
        for k, l in enumerate(body):
            m = TYPE_RE.match(l)
            if not m or not GENERIC.match(m.group(2)):
                continue
            name, typ = m.group(2), m.group(3)
            if re.search(r"\b%s\b" % re.escape(name), code):
                continue  # still a real local
            cands = []
            for j in range(max(0, k - WINDOW), min(len(body), k + WINDOW + 1)):
                d = DEF_RE.match(strip_comments(body[j]))
                if not d:
                    continue
                loc = d.group(1)
                if loc in commented or GENERIC.match(loc):
                    continue
                pat = r"(element<&%s::\w+>|as<%s>)\(\s*%s\b" % (typ, typ, re.escape(loc))
                if re.search(pat, code) and loc not in cands:
                    cands.append(loc)
            if len(cands) == 1:
                out[a + k] = "%s// type: %s %s%s" % (m.group(1), cands[0], typ, m.group(4))
                commented.add(cands[0])
                stats["repointed"] += 1
            else:
                drop.add(a + k)
                stats["dropped"] += 1
    if stats["repointed"] or stats["dropped"]:
        with open(path, "w", encoding="utf-8", newline="") as fh:
            fh.write("\n".join(l for i, l in enumerate(out) if i not in drop))
    return stats


def main():
    files = [Path(p) for p in sys.argv[1:]] or sorted(Path("decomp/src").rglob("*.cpp"))
    tot = {"repointed": 0, "dropped": 0}
    for f in files:
        s = fix(f)
        for k in tot:
            tot[k] += s[k]
    print(tot)


if __name__ == "__main__":
    main()
