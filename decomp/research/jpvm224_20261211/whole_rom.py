from pathlib import Path
from collections import Counter
import hashlib,json,os,re,sys,tempfile,subprocess as sp
import argparse
parser=argparse.ArgumentParser(description="Whole-ROM comparison for the single Japan-0 VM handler on #375. Uses only private verified native inputs.")
for name in ('scoped-work','projection','overlay','pre-overlay','stock','repo','out'):
    parser.add_argument('--'+name,type=Path,required=True)
a=parser.parse_args()
S=a.scoped_work.resolve(); A=a.overlay.resolve(); STOCK=a.stock.resolve()
SOURCE=a.repo.resolve(); semantic_code=Path(__file__).resolve().parent
root=a.out.resolve(); root.mkdir(mode=0o700,parents=False,exist_ok=False)
LOG=root/'link.log'
source=a.pre_overlay.resolve(); assert source == A
sha=lambda p:hashlib.file_digest(p.open('rb'),'sha256').hexdigest()
assert sha(A/'.splat/japan_0/mnsg.ld')=='de3b66d9bdca30659204ae40d5bca51011d25078252e7313fb0585e24572679c'
sys.path[:0]=[str(SOURCE),str(semantic_code)]
from decomp.research.jpdispatch192_20261210.audit_raw import view,digest
from project_main import semantic,digest as sdigest
from elftools.elf.elffile import ELFFile
pinned=json.loads(a.projection.read_text())
assert pinned['status']=='BOUNDED_REAL_MAIN_LAYOUT_PROJECTION_NOT_WHOLE_ROM'
mem=[]
def ram(n):
 fd=os.memfd_create(n,os.MFD_CLOEXEC); mem.append(fd);return fd,Path(f'/proc/{os.getpid()}/fd/{fd}')
def run(cmd,cwd=None,stdout=None,env=None):
 with LOG.open('ab') as f:sp.run([str(x) for x in cmd],cwd=cwd,stdout=f if stdout is None else stdout,stderr=f,check=True,env=env)
bdir=root
prior=A/'build/japan_0/mnsg.elf'
assert sha(prior)=='a9f9838b4e2c21b2e2be5e9aef2aeca6ad70f0e0c4a581cd4ee350c369e13142'
ldsrc=(A/'.splat/japan_0/mnsg.ld').read_text()
with prior.open('rb') as f:
 p0,a0,g0,r0=view(f,sha(prior)); f.seek(0); sem0=semantic(ELFFile(f))
assert r0.total()==80682
ser=lambda value:Counter({tuple(k):n for k,n in value})
delta0=ser(pinned['true_named_and_native_differences']['removed']);delta1=ser(pinned['true_named_and_native_differences']['added'])
assert sum(delta0.values())==22 and sum(delta1.values())==17 and not delta0-sem0
want_sem=sem0-delta0+delta1
def val(path,mode):
 with path.open('rb') as f:
  p,a,g,r=view(f,sha(path));f.seek(0);sx=semantic(ELFFile(f))
 lost=r0-r; added=r-r0; gl=g0-g
 assert p==p0 and a==a0, 'allocated layout differs '+mode
 assert not g-g0 and (set(x[0] for x in gl),gl.total())==({'func_8003D77C_3E37C.NON_MATCHING'},1),('global diff',[(x[0],n) for x,n in gl.items()][:20], [(x[0],n) for x,n in (g-g0).items()][:20])
 assert sx==want_sem,('semantic delta mismatch',sum(sx.values()),list((sx-want_sem).items())[:8],list((want_sem-sx).items())[:8])
 assert all(t[0]=='.rel.main' and (0x8003d77c<=t[3]<0x8003d85c or 0x80082800<=t[3]<0x8008283c) for t in [*lost,*added]),'unexpected raw relocation'
 return r,dict(elf_sha256=sha(path),raw_removed=lost.total(),raw_added=added.total(),relocations=r.total(),reloc_digest=sdigest(sx),raw_digest=digest(r))
def link_product(mode,body):
 out=ldsrc
 for original,section,objects in [('colabwave125_029_000.s.o','.text',[S/body,S/'tt.o']),('data/main_3D810.rodata.s.o','.rodata',[S/'dh.o',S/body,S/'dt.o'])]:
  anchor=f'build/japan_0/asm/japan_0/{original}({section});'
  assert out.count(anchor)==1
  out=out.replace(anchor,'\n        '.join(f'"{n}"({section});' for n in objects))
 l=bdir/(mode+'.ld');l.write_text(out)
 _,elf=ram(mode+'-elf');_,exp=ram(mode+'-expanded');_,ret=ram(mode+'-retail')
 # GNU ld searches sparse overlay paths before the unchanged canonical predecessor.
 flag=['-L',str(A),'-T',str(l),'-T',str(source/'.splat/japan_0/undefined_syms_auto.ld'),'-T',str(source/'.splat/japan_0/undefined_funcs_auto.ld'),'--no-check-sections','--emit-relocs','-o',str(elf)]
 run(['mips-linux-gnu-ld',*flag],source)
 run(['mips-linux-gnu-objcopy','-O','binary','--pad-to=0x2000000','--gap-fill=0x00',elf,exp],source)
 assert exp.read_bytes()==(STOCK/'config/japan_0/baserom.decompressed.z64').read_bytes(),mode+' expanded ROM differs'
 graph,rec=val(elf,mode)
 print(mode,'expanded ROM and raw scope pass',flush=True)
 envpy=sys.executable
 run([envpy,STOCK/'tools/rommy.py','compress','--input',exp,'--output',ret,'--manifest',STOCK/'config/japan_0/rommy.yaml','--pad','--verify'],STOCK)
 assert ret.read_bytes()==(STOCK/'config/japan_0/baserom.z64').read_bytes(),mode+' retail ROM differs'
 rec.update(expanded_sha256=sha(exp),retail_sha256=sha(ret),both_roms_exact=True)
 return graph,rec
nr,x=link_product('native','native.o'); ir,y=link_product('independent','shadow.o'); assert nr==ir,'native raw words differ from independent originals'
new=dict(base='9661c5c6f8fa8c1e6350792b2af6b42d22445f18',prior=sha(prior),status='FULL_DUAL_REFERENCE_ROM_EXACT_NOT_CANONICAL',name='func_8003D77C_3E37C',bytes=224,native=x,independent=y,program_headers=len(p0),loaded_sections=len(a0))
print(json.dumps(new,indent=2));print(bdir)
(root/'whole-rom-proof.json').write_text(json.dumps(new,indent=2)+'\n')
