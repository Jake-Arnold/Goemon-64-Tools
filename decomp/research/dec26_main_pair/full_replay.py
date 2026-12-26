"""Scoped two USA MAIN flag setters, independent native links and negative controls."""
import argparse,hashlib,json,os,re,shutil,subprocess,sys
from pathlib import Path
from types import SimpleNamespace
from elftools.elf.elffile import ELFFile
from decomp.research.file19_699b30_20261220 import proof as p
from decomp.paired_replay import inputs,_BIN
from decomp.probe import Elf32
from decomp.overlay_crossregion47 import _trim_object
from decomp import inventory
from decomp.consolidated_batch_promotion import FLAGS
from decomp.native251_promotion import restore_undefined_type
from decomp.usa_opening_new2_promotion import stable_globals
parser=argparse.ArgumentParser(description=__doc__)
for key in ('parent','upstream','work','binutils'):
 parser.add_argument('--'+key,type=lambda s:Path(s).resolve(),required=True)
parser.add_argument('--codec-python',type=lambda s:Path(s).absolute(),required=True)
args=parser.parse_args()
parent,up,bn,work=args.parent,args.upstream,args.binutils,args.work
assert parent!=up and not work.exists() and all(not work.is_relative_to(x) for x in (parent,up,Path(__file__).resolve().parent))
work.mkdir(parents=True)
here=Path(__file__).resolve().parent
scope=json.loads((here/'evidence.json').read_text())
names=['func_800206D4_212D4','func_800206FC_212FC']; offs=[0x212d4,0x212fc]; vmas=[0x800206d4,0x800206fc]
N=40;tailN=660;off=offs[0];tailname='func_80020440_21040'
oldobj='build/usa/asm/usa/warpdec8a_003_tail.s.o'
newobjs=['build/usa/src/dec26_main_pair/'+n+'.c.o' for n in names]
linkfile=Path('.splat/usa/mnsg.ld');elfrel=Path('build/usa/mnsg.elf');prior=parent/elfrel
PIN={'ld_sha256':'85559c430faa95995a21a9b6a1a007340bb72c686ab7a09ae60a1ee8faad1f2d','objects':7454,'objects_sha256':'fbca5a2df8099a116cda2ad80161425c53bbe8dea019c472cf448b2f508bdafd','selectors':8169}
assert p.digest(prior)=='b5ed89d07adaa31f904b2ccf34ae039fce53cda9c0c7359358bc9b4e4e8046e9'
assert inputs(parent,'usa')==PIN
assert all(p.digest(bn/('mips-linux-gnu-'+k))==v for k,v in _BIN.items())
assert p.digest(up/'tools/ido-5.3/cc')==p.CC_PIN
assert subprocess.check_output(['git','-C',str(up),'rev-parse','HEAD'],text=True).strip()=='7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee'
orig=(up/'config/usa/baserom.decompressed.z64').read_bytes();retail=up/'config/usa/baserom.z64'
assert p.sha(orig)=='e40bee20508c2e29e651dca4e47504e40f908f0a2186e34a582784bf5a64be4c'
assert p.digest(retail)=='1603be37427a33548857fc3d2e8867ede71121c353fb631b79b44f1d94845d80'
stockasm=(up/'asm/usa/204B0.s').read_text()
labels=['.L80020524_21124','.L80020538_21138','.L8002054C_2114C','.L80020584_21184','.L80020658_21258','.L8002066C_2126C','.L80020680_21280','.L80020694_21294','.L800206A8_212A8']
oldraw=Elf32((parent/oldobj).read_bytes())
assert sorted(x.name for x in oldraw.symbols if x.kind==2 and x.size==0 and x.binding==1 and x.name.startswith('.L'))==sorted(labels)
decl=''.join('.type '+n+', @function\n' for n in labels)
tailasm=p.HEADER+decl+p.block(stockasm,tailname)
stock=tailasm+'\n'+''.join(p.block(stockasm,n) for n in names)
alltext,allrels=p.payload(oldraw,'.text');tailtext,tailrels=p.payload(oldraw,'.text',0,tailN)
oldparts=[p.payload(oldraw,'.text',tailN+i*N,N) for i in range(2)]
assert len(alltext)==tailN+2*N and len(allrels)==len(tailrels)+12
def typed(path,start=0,length=N):
 with path.open('rb') as h:
  e=ELFFile(h);st=e.get_section_by_name('.symtab'); out=[]
  for r in e.get_section_by_name('.rel.text').iter_relocations():
   if start<=r['r_offset']<start+length:
    s=st.get_symbol(r['r_info_sym']);out.append([r['r_offset']-start,r['r_info_type'],s.name,s['st_info']['type'],s['st_info']['bind'],s['st_shndx']])
  return sorted(out)
expected_typed=[typed(parent/oldobj,tailN+i*N) for i in range(2)]
for i in range(2):
 assert p.sha(orig[offs[i]:offs[i]+N])==scope[i]['original_sha256']
 assert sorted(x[:3] for x in expected_typed[i])==sorted(scope[i]['positive']['named_text_relocs'])
 assert p.sha(oldparts[i][0])==scope[i]['positive']['raw_code_sha256']
globals0=stable_globals(prior)
assert globals0[('0003ae24','0','NOTYPE','GLOBAL','DEFAULT','ABS','D_3AE24')]==1
assert globals0[('8015c5c8','0','OBJECT','GLOBAL','DEFAULT','ABS','D_8015C5C8_15D1C8')]==1
assert 'D_3AE24 = 0x3AE24;' in (up/'.splat/usa/undefined_syms_auto.ld').read_text()
sy,f,g,marks,secs,(graph,gc,gh)=p.inspect_image(prior)
assert all(f[n,v,N]==1 and n in marks for n,v in zip(names,vmas))
assert gc==82196 and gh=='2aa21a2252460b324e572c31474a439f911990eb1662e0ed625d6320e93b2d45'
prior_abs=p.absolute_labels(prior)
base_ld=(parent/linkfile).read_text();assert base_ld.count(oldobj+'(.text);')==1 and base_ld.count(oldobj)==1
def call(cmd,cwd,log):p.run(list(map(str,cmd)),cwd,log)
def check_obj(path,name,size,at=0):
 with path.open('rb') as h:
  e=ELFFile(h);fs=e.get_section_by_name('.symtab').get_symbol_by_name(name)
  assert len(fs)==1 and fs[0]['st_size']==size and fs[0]['st_value']==at
  assert all(not(s['sh_flags']&2) or s.name in ('.text','.reginfo','.MIPS.abiflags') or s.data()==b'' for s in e.iter_sections() if s['sh_type']!='SHT_NOBITS')
receipts=[]
for kind in ('first','repeat','shadow','negative_first','negative_second'):
 out=work/kind;out.mkdir();guards=[];raws=[];delta_expected=[];fresh=[]
 if kind=='shadow':
  asmfile=out/'reference.s';asmfile.write_text(stock);oo=out/'fresh.o'
  call([bn/'mips-linux-gnu-as',*p.ASFLAGS,'-o',oo,asmfile],up,out/'compile.log')
  _trim_object(oo,tailN+2*N,orig[off-tailN:off+2*N]);assert p.payload(Elf32(oo.read_bytes()),'.text')==(alltext,allrels)
  for i,n in enumerate(names):check_obj(oo,n,N,tailN+i*N)
  tail=oo
 else:
  tail=out/'tail.o';tailfile=out/'tail.s';tailfile.write_text(tailasm);call([bn/'mips-linux-gnu-as',*p.ASFLAGS,'-o',tail,tailfile],up,out/'tail.log')
  _trim_object(tail,tailN,orig[off-tailN:off]);assert p.payload(Elf32(tail.read_bytes()),'.text')==(tailtext,tailrels)
  for i,n in enumerate(names):
   neg=kind==('negative_first','negative_second')[i]
   source=here/(('negative_'+n.split('_')[-1]+'.c') if neg else n+'.c')
   witness=scope[i]['negative' if neg else 'positive']
   assert p.digest(source)==witness['source_sha256']
   src=Path('src/dec26_main_pair')/(n+'.c');(out/src).parent.mkdir(parents=True,exist_ok=True);shutil.copyfile(source,out/src)
   oo=out/(n+'.o');call([up/'tools/ido-5.3/cc',*FLAGS,'-o',oo.name,src],out,out/(n+'.log'))
   _trim_object(oo,N,orig[offs[i]:offs[i]+N]);check_obj(oo,n,N)
   raw=Elf32(oo.read_bytes());text,rels=p.payload(raw,'.text');assert p.sha(text)==witness['raw_code_sha256']
   assert rels==oldparts[i][1],(rels-oldparts[i][1],oldparts[i][1]-rels)
   if neg:
    d=[j for j,(a,b) in enumerate(zip(text,oldparts[i][0],strict=True)) if a!=b];assert len(d)==1 and d[0]//4*4==28;delta_expected.append(offs[i]+d[0])
   else:assert text==oldparts[i][0]
   before=typed(oo);guard=restore_undefined_type(oo,'D_3AE24',0,globals0)
   assert p.payload(Elf32(oo.read_bytes()),'.text')==(text,rels)
   # The assembler source declares original unknown symbol type; keep exact typed edges.
   # The real linked data pointer is already OBJECT in the authenticated ELF.
   # Original ASM raw UND is NOTYPE; native C's OBJECT declaration is consistent
   # with the *resolved* original identity, unlike the offset symbol D_3AE24.
   actual_typed=typed(oo)
   resolved_expected=[e[:3]+['STT_OBJECT']+e[4:] if e[2]=='D_8015C5C8_15D1C8' else e for e in expected_typed[i]]
   assert actual_typed==resolved_expected,(before,actual_typed,resolved_expected)
   guard['raw_typed_records']=actual_typed
   guard['original_asm_typed_records']=expected_typed[i]
   guards.append(dict(function=n,**guard));raws.append(p.digest(oo));fresh.append(oo)
 ld=base_ld if kind=='shadow' else base_ld.replace(oldobj+'(.text);',oldobj+'(.text);'+''.join('\n        '+obj+'(.text);' for obj in newobjs))
 (out/linkfile).parent.mkdir(parents=True);(out/linkfile).write_text(ld)
 for nm in ('undefined_syms_auto.ld','undefined_funcs_auto.ld'):shutil.copyfile(parent/linkfile.with_name(nm),out/linkfile.with_name(nm))
 paths=sorted(set(re.findall(r'(?<![\w./+*-])build/usa/[A-Za-z0-9_./+-]+\.o(?=\s*\()',ld)))
 for path in paths:
  dest=out/path;dest.parent.mkdir(parents=True,exist_ok=True)
  if path==oldobj:shutil.copyfile(tail,dest)
  elif path in newobjs:shutil.copyfile(fresh[newobjs.index(path)],dest)
  else:os.link(parent/path,dest)
 selected=inputs(out,'usa');assert selected['objects']==PIN['objects']+(0 if kind=='shadow' else 2) and selected['selectors']==PIN['selectors']+(0 if kind=='shadow' else 2)
 call([bn/'mips-linux-gnu-ld','-T',linkfile,'-T',linkfile.with_name('undefined_syms_auto.ld'),'-T',linkfile.with_name('undefined_funcs_auto.ld'),'--no-check-sections','--emit-relocs','-o',elfrel],out,out/'link.log')
 image=elfrel.with_suffix('.z64');call([bn/'mips-linux-gnu-objcopy','-O','binary','--pad-to=0x2000000','--gap-fill=0x00',elfrel,image],out,out/'objcopy.log')
 p.inherit_labels(SimpleNamespace(upstream=up),out/elfrel,prior_abs)
 nsy,nf,ng,nmarks,nsecs,(ngraph,ngc,ngh)=p.inspect_image(out/elfrel)
 assert nf==f and ng==g and ngraph==graph and ngc==gc and ngh==gh
 if kind=='shadow':assert p.digest(out/elfrel)==p.digest(prior)
 assert marks-nmarks==(set() if kind=='shadow' else set(names)) and not nmarks-marks
 actual=(out/image).read_bytes();delta=[i for i,(a,b) in enumerate(zip(orig,actual,strict=True)) if a!=b]
 assert delta==delta_expected
 if delta:assert len([k for k in secs if secs[k]!=nsecs[k]])==1
 else:
  assert secs==nsecs
  call([args.codec_python,up/'tools/rommy.py','compress','--input',image,'--output','retail.z64','--manifest',up/'config/usa/rommy.yaml','--pad','--verify'],out,out/'codec.log')
  assert (out/'retail.z64').read_bytes()==retail.read_bytes()
 for i in range(2):assert p.sha(actual[offs[i]:offs[i]+N])==scope[i]['negative' if kind==('negative_first','negative_second')[i] else 'positive']['linked_code_sha256']
 inv=inventory.summarize_inventory(sy,nsy,[] if kind=='shadow' else names);assert not inv['size_annotation_differences'] and not inv['extra_positive_alias_entries'] and inv['newly_matching_c']==(0 if kind=='shadow' else 2)
 assert inputs(parent,'usa')==PIN
 rec=dict(trial=kind,selected=selected,elf=p.digest(out/elfrel),graph_count=ngc,graph_sha256=ngh,changed=delta,inventory=inv,raw_object_sha256=raws,guards=guards,retail_sha256=None if delta else p.digest(out/'retail.z64'))
 receipts.append(rec);p.save(out/'receipt.json',rec);print(kind,'PASS',rec['elf'],ngc,delta,flush=True)
assert receipts[0]['selected']==receipts[1]['selected'] and receipts[0]['elf']==receipts[1]['elf'] and receipts[0]['raw_object_sha256']==receipts[1]['raw_object_sha256'] and receipts[0]['guards']==receipts[1]['guards']
p.save(work/'result.json',dict(status='FULL_NATIVE_MAIN_PAIR_NOT_REGISTERED_OR_PROMOTED',parent=PIN,trials=receipts))
print('MAIN pair full five-trial native proof complete.',flush=True)
