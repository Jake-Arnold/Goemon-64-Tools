"""USA quartet: an existing narrow compiler-input type repair, never an output fix."""
from pathlib import Path
from hashlib import sha256
import collections, json, os, struct, subprocess, sys, tempfile

def require(ok,msg):
    if not ok: raise ValueError(msg)
def digest(b): return sha256(b).hexdigest()
def pin(p,expected):
    with Path(p).open("rb") as f:
        h=sha256()
        for b in iter(lambda:f.read(1048576),b""): h.update(b)
    require(h.hexdigest()==expected, "pin differs: "+str(p))
BASE="2ea6f102b573c9e7b67ec46a95a6328ed5be2ba4339b8f3705fc69c5df187528"
REF="cdd78a954999d2971ea88663dc71ac5dc397982e1dec5a25bd120c2f77d8fde1"
G=("D_80217F20_676ED0","D_80217F30_676EE0","D_80217F34_676EE4","D_80217F38_676EE8","D_80217F3C_676EEC","D_80217F40_676EF0","D_80217F44_676EF4","D_80217F48_676EF8")
FUN={"func_802126F8_6716A8":(0,628),"func_8021296C_67191C":(628,472),"func_80212B44_671AF4":(1100,688),"func_80212DF4_671DA4":(1788,568)}
CALLEE="func_800106F0_112F0"
FROZEN={
"candidate":("e61130eba9aa1711b9302cd278c7fbe63eb340cfe67aa1e612c73f967280f2d7","9ca6ef08fe7779523eccb1af360affad6187e2ddb278f8c49c22d32997f0ab1d",None),
"6716A8":("d30864716f709b0b5d9ed62de9bc3738c9984c2bfa2fbb3fca42a02b636bdd6a","10093611f5b5db34498549ad365e40c859fea9d5bc290c0bfef8fe33b3297e8e",59),
"67191C":("1dec685e522a6fcc4811a73dd59c5f3d1ce8c296587132fc301fa467a21277e8","a491fb351d402c106f1ccd62f89a37d9c2043fbafe61b0a1a4a29653e4f1bde5",659),
"671AF4":("6dfc1a16f2595b2da898b02d8e243ee8efe04a8596495c453ab7f10b33d52b6b","72412e3d4c86c96fc5252683c340029dd215adbaa3b842364e9a7a66cfa3dcc8",1131),
"671DA4":("0ac58e5961b5b4d097aabc9689a90b4811ca05ba8c8d4bcc8794920d00c30d5a","58cd2c7256f88db0b1601d6d2a2a0e366d36c7236a90766b6c66d4f27ba2a678",1871)}
class Elf:
    def __init__(self,data):
        self.data=data
        require(data[:6]==b'\x7fELF\x01\x02' and struct.unpack_from('>H',data,18)[0]==8,'MIPS32 big-endian ELF required')
        off=struct.unpack_from('>I',data,32)[0]; item,count,stri=struct.unpack_from('>HHH',data,46); require(item==40,'section format')
        hdr=[struct.unpack_from('>10I',data,off+i*40) for i in range(count)]
        def sect(i): h=hdr[i]; return data[h[4]:h[4]+h[5]]
        def getstr(st,idx): return st[idx:st.index(0,idx)].decode('ascii')
        names=[getstr(sect(stri),h[0]) for h in hdr]; self.hdr={n:h for n,h in zip(names,hdr)}
        self.text=sect(names.index('.text')); self.ti=names.index('.text')
        sy=names.index('.symtab');self.sy=[];self.off={}
        for i,(sn,v,sz,info,other,ndx) in enumerate(struct.iter_unpack('>IIIBBH',sect(sy))):
            name=getstr(sect(hdr[sy][6]),sn)
            self.sy.append((name,v,sz,info,other,ndx)); self.off[name]=hdr[sy][4]+16*i+12
        self.rel=sorted((o,info&255,self.sy[info>>8][0]) for o,info in struct.iter_unpack('>II',sect(names.index('.rel.text')))) if '.rel.text' in names else []
    def sym(self,n):
        rows=[r[1:] for r in self.sy if r[0]==n]; require(len(rows)==1,'nonunique symbol '+n); return rows[0]
def roster(prior):
    pin(prior,BASE)
    from decomp.usa_opening_new2_promotion import stable_globals
    out=stable_globals(prior)
    for n in G:
        r=(n[2:10].lower(),'0','NOTYPE','GLOBAL','DEFAULT','ABS',n)
        require(out[r]==1 and sum(k[-1]==n for k in out)==1,'noncanonical original ABS '+n)
    return out
def normalize(src,inp,ref,prior,out,tag='candidate'):
    """Output must not exist. Inputs immutable. Call on a reviewed, already trimmed, isolated C object."""
    require(sys.flags.optimize==0,'optimized Python unsupported')
    from decomp import native251_promotion as norm, usa_opening_new2_promotion as opening
    pin(norm.__file__,'6617b532b3ce39fffe1efb2423e45fc704c5adc2a9c67ed7f869f53059b6fef0')
    pin(opening.__file__,'88e49088af0d74b8ded8eb04a04d1e62987867abfa2364f942a37ea2f374cbb5')
    require(tag in FROZEN,'unknown source');src,inp,ref,prior,out=map(Path,(src,inp,ref,prior,out)); pin(src,FROZEN[tag][0]);pin(ref,REF)
    require(not out.exists() and not out.is_symlink(),'new output required')
    approved=roster(prior);orig=Elf(ref.read_bytes()); data=inp.read_bytes();c=Elf(data)
    require(struct.unpack_from('>H',data,16)[0]==1,'refuse nonrelocatable input')
    require(c.hdr['.text'][8]==4 and len(c.text)==len(orig.text)==2356,'wrong trimmed owner')
    require(digest(c.text)==FROZEN[tag][1],'unexpected raw code hash')
    diffs=[i for i,(a,b) in enumerate(zip(orig.text,c.text)) if a!=b];require((diffs[0] if diffs else None)==FROZEN[tag][2],'wrong source-control delta')
    require(c.rel==orig.rel and len(c.rel)==111,'wrong semantic relocations')
    require({n for _,_,n in c.rel}==set(G)|{CALLEE},'unexpected reference')
    require(collections.Counter(n for _,_,n in c.rel if n in G)==dict(zip(G,(4,4,2,2,4,16,26,12))),'wrong data sites')
    require({r[0] for r in c.sy if r[3]>>4 and r[5]==0}==set(G)|{CALLEE},'unexpected undefined')
    require({r[0] for r in c.sy if r[3]>>4 and r[5]!=0}==set(FUN),'unexpected defined')
    for n,(start,size) in FUN.items():
        require(c.sym(n)==(start,size,0x12,0,c.ti) and orig.sym(n)==(start,size,0x12,0,orig.ti),'function drift')
    for n in G:
        require(orig.sym(n)==(0,0,0x10,0,0) and c.sym(n)==(0,4,0x11,0,0),'unexpected input '+n)
    # Invoke original, pinned implementation only on a separate scratch copy.
    with tempfile.TemporaryDirectory(prefix='usa4-abs-',dir=out.parent) as tmp:
        work=Path(tmp)/'owner.o';work.write_bytes(data)
        for n in G: norm.restore_undefined_type(work,n,4,approved)
        new=work.read_bytes(); a=Elf(new)
        positions={c.off[n] for n in G}
        require(len(new)==len(data) and len(positions)==8 and {i for i,(x,y) in enumerate(zip(data,new)) if x!=y}==positions and all(data[i]==0x11 and new[i]==0x10 for i in positions),'not exactly eight type bytes')
        require(a.text==c.text and a.rel==c.rel,'immutable payload changed')
        with out.open('xb') as f: f.write(new)
    return {'source':FROZEN[tag][0],'before':digest(data),'after':digest(new),'byte_positions':sorted(positions),'exact_code_bytes':2356,'relocations':111,'data_sites':70,'first_control_difference':FROZEN[tag][2]}
if __name__=='__main__':
    import argparse
    p=argparse.ArgumentParser(description=__doc__)
    for arg in ('source','input','original-owner','baseline-elf','output'):p.add_argument(arg)
    p.add_argument('--tag',default='candidate',choices=tuple(FROZEN));a=p.parse_args()
    print(json.dumps(normalize(a.source,a.input,getattr(a,'original-owner'),getattr(a,'baseline-elf'),a.output,a.tag),indent=2))
