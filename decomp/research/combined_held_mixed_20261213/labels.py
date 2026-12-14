"""Audit the unmodified float_state dispatch labels stripped by asm-processor."""
from collections import Counter
import subprocess
from decomp.paired_replay import digest
from decomp.probe import Elf32
from decomp.research.sweep511_20261213 import bindings

OWNER='src/float_state.c'
ADDR=(0x6590,0x65a8,0x660c,0x6630,0x6668,0x66c8,0x66ec,0x6704,0x6758,0x6790,0x6808,0x6820,0x6874,0x68d8)
NAMES={f'.L8000{a:04X}_{a+0xc00:04X}':(0x80000000+a, a-0x6430,0x8007a980+i*4) for i,a in enumerate(ADDR)}
def values(path,flag,names=NAMES):
    return [q for line in subprocess.check_output(['readelf',flag,str(path)],text=True).splitlines()
             if (q:=line.split()) and q[-1] in names]
def sig(path):
    return Counter(tuple(q[1:6]+q[7:8]) for q in values(path,'-Ws'))
def reloc(path):
    return Counter((int(q[0],16), q[2], int(q[3],16),q[-1]) for q in values(path,'-rW'))
def linked_check(linked,prior):
    assert sig(linked)==sig(prior) and reloc(linked)==reloc(prior)
def restore(trial,parent,stock,obj):
    owner=parent/'build/usa'/(OWNER+'.o')
    reference=stock/'build/usa/mnsg.elf'
    exact=Counter((f'{va:08x}','0','FUNC','GLOBAL','DEFAULT',n) for n,(va,off,site) in NAMES.items())
    assert sig(trial.prior)==exact
    assert sig(reference)==Counter((v[0],v[1],'NOTYPE',*v[3:]) for v in exact.elements())
    assert reloc(trial.prior)==Counter((site,'R_MIPS_32',va,n) for n,(va,off,site) in NAMES.items())
    for n,(va,off,site) in NAMES.items():
        image_pos=site-0x80000400+0x1000
        assert int.from_bytes(trial.rom[image_pos:image_pos+4],'big')==va
    a,b=(Elf32(p.read_bytes()) for p in (owner,obj))
    args=[]
    for n,(va,off,site) in NAMES.items():
        matches=[x for x in a.symbols if x.name==n]
        assert len(matches)==1 and not any(x.name==n for x in b.symbols)
        x=matches[0]
        assert (x.value,x.size,x.kind,x.section)==(off,0,2,a.names.index('.text'))
        args+=['--add-symbol',f'{n}=.text:{off:#x},global,function']
    new=obj.with_suffix('.retained-labels.o')
    subprocess.run(['mips-linux-gnu-objcopy',*args,str(obj),str(new)],check=True)
    c=Elf32(new.read_bytes())
    for sec in ('.text','.rel.text'):
        assert bindings.payload(b,sec)==bindings.payload(c,sec)
    assert bindings.relocations(b)==bindings.relocations(c)
    for n,(va,off,site) in NAMES.items():
        matches=[x for x in c.symbols if x.name==n];assert len(matches)==1
        x=matches[0];assert (x.value,x.size,x.kind,x.section)==(off,0,2,c.names.index('.text'))
    result=dict(input_sha256=digest(obj),output_sha256=digest(new),labels=NAMES)
    new.replace(obj)
    return result
