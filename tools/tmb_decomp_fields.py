#!/usr/bin/env python3
"""The fixed records (.data, .bss, the windows) read field by field: run after tmb_decomp_propagate.py.

as<GameData>(base - k)->name becomes field<&GameData::name>(base + d), and a table element element<&C::name>(...):
the same address and width, and only the field's bytes reach at(), so a field reaches its native block's home without
the whole record's span (as<> maps the record from its start: across native blocks, guest RAM)."""
# as<Window>(base [-+] k)->name[i].rest  ->  element<&Window::name>(base [+-] d).rest / field<&Window::name>(base [+-] d):
# the field's bytes alone (at() with the field's size), the same address.
import os,re,sys,glob
os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..')); sys.argv = ['x']
exec(open(os.path.join('tools', 'tmb_decomp_records.py'),encoding='utf-8').read().split("if __name__")[0])
WIN=[os.path.basename(p)[:-4] for p in glob.glob('decomp/records/*.txt') if re.search(r'^window\b',open(p,encoding='utf-8').read(),re.M)]
cache={}
def sp(c):
    if c not in cache: cache[c]=spec(os.path.join('decomp','records',c+'.txt'))
    return cache[c]
BASE=r'(call\.reg\(\w+\)|call\.arg\(\d\)|sym::\w+|[a-z_]\w*)'
RX=re.compile(r'as<(%s)>\(%s(?: ([-+]) 0x([0-9a-f]+))?\)->(\w+)(?:\[(\d+)\])?((?:\.\w+|\[\d+\])*)' % ('|'.join(WIN),BASE))
n=left=0
for p in sorted(glob.glob('decomp/src/*.cpp')):
    t=open(p,encoding='utf-8',newline='').read()
    def rep(m):
        global n,left
        c,b=m[1],m[2]; k=int(m[4],16)*(1 if m[3]=='-' else -1) if m[4] else 0
        s=sp(c); name,idx,rest=m[5],m[6],m[7]
        top=None
        for o,ty,nm,cnt in s['arrays']:
            if nm==name: top=(o,SIZES[ty])
        for o,cc,cnt,nm in s['members']:
            if nm==name: top=(o,sp(cc)['size'])
        def addr(d): return '%s%s'%(b,'' if not d else ' %s 0x%x'%('+' if d>0 else '-',abs(d)))
        if idx is not None and top:
            n+=1; return 'element<&%s::%s>(%s)%s'%(c,name,addr(top[0]+int(idx)*top[1]-k),rest)
        if idx is None and not rest:
            fo=[o for o,v in s['fields'].items() if v[1]==name]+[o for o,vt,vn,_ in s.get('views',[]) if vn==name]
            if fo:
                n+=1; return 'fieldAt<&%s::%s>(%s)'%(c,name,addr(fo[0]-k))
        left+=1; return m[0]
    t2=RX.sub(rep,t)
    if t2!=t:
        for h in ('fieldAt','element'):
            if h+'<&' in t2 and 'using tmb::decomp::%s;'%h not in t2:
                t2=t2.replace('using tmb::decomp::Call;','using tmb::decomp::Call;\nusing tmb::decomp::%s;'%h,1)
        open(p,'w',encoding='utf-8',newline='').write(t2)
print('windows',WIN,'converted',n,'left',left)
