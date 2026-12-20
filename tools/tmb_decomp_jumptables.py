#!/usr/bin/env python3
"""Declares the switch jump tables a --raw list (tmb_decomp_propagate.py) shows read from a fixed record where no table is
declared: array <off> uint32_t <routine>Jumps <n>, n from the bounds check before the read (index < n).
Usage: tmb_decomp_jumptables.py <raw.txt>; then delete the record's header, records apply, propagate."""
import re,os,sys,collections
os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
W={'uint8_t':1,'int8_t':1,'uint16_t':2,'int16_t':2,'uint32_t':4,'int32_t':4,'uint64_t':8,'int64_t':8,'float':4}
def spans(lines):
    out=[]
    for l in lines:
        w=l.split()
        if not w or l.startswith(('#','instances','window')): continue
        try:
            if w[0]=='array': out.append((int(w[1],16),int(w[1],16)+W[w[2]]*int(w[4])))
            elif w[0]=='member':
                sz=[int(x.split()[2],16) for x in open('decomp/records/%s.txt'%w[2],encoding='utf-8') if x.startswith('instances')][0]
                out.append((int(w[1],16),int(w[1],16)+sz*int(w[3])))
            elif w[0]=='view': continue
            else: out.append((int(w[0],16),int(w[0],16)+W.get(w[1],4)))
        except Exception: pass
    return sorted(out)
adds=collections.defaultdict(dict)
for l in open(sys.argv[1],encoding='utf-8'):
    m=re.match(r'(\S+):(\d+) (\S+) \|.*fixed table\? (\w+) \+0x([0-9a-f]+) uint32_t',l)
    if not m: continue
    f,ln,routine,rec,off=m[1],int(m[2]),m[3],m[4],int(m[5],16)
    src=open('decomp/src/'+f,encoding='utf-8').read().split('\n')
    near='\n'.join(src[ln-1:ln+10])
    sw=re.search(r'switch \((\w+)\)\s*\{(.*?)\}',near,re.S)
    if not sw and 'jumpGuest(' not in near: continue
    cases=len(re.findall(r'case 0x',sw[2])) if sw else 0
    bound=None
    for j in range(ln-2,max(ln-16,0),-1):
        bm=re.search(r'(?:reg64\(\w+\)|\w+) < (0x[0-9a-f]+|\d+)(?:u|ull|ul)?\b(?!\s*<)',src[j])
        if bm:
            bound=int(next(g for g in bm.groups() if g),0); break
    base=re.sub(r'\W','',routine.split('__')[0]) or 'routine'
    adds[rec][off]=(base[0].lower()+base[1:]+'Jumps',bound,routine)
for rec,tabs in adds.items():
    p='decomp/records/%s.txt'%rec
    lines=open(p,encoding='utf-8').read().rstrip('\n').split('\n')
    sp=spans(lines); size=int([l for l in lines if l.startswith('instances')][0].split()[2],16)
    names={l.split()[3] if l.startswith('array') else (l.split()[2] if len(l.split())>2 else '') for l in lines}
    for off,(name,cases,routine) in sorted(tabs.items()):
        if any(a<=off<b for a,b in sp): print('covered',rec,hex(off)); continue
        nxt=min([a for a,b in sp if a>off]+[size])
        n=(nxt-off)//4
        if cases and cases<=n: n=cases  # the bounds check before it: the table's length
        elif n>64: print('no bound',rec,hex(off),name); continue
        stem,k=name,1
        while name in names: k+=1; name='%s%d'%(stem,k)
        names.add(name)
        lines.append('array %x uint32_t %s %d  # the jump table of %s (its cases\' addresses, indexed by the case)'%(off,name,n,routine))
        sp=sorted(sp+[(off,off+4*n)])
        print(rec,hex(off),name,n,cases)
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
