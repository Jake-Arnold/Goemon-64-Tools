"""Scoped USA File43 full native trial; no registry or canonical writes."""
import argparse,hashlib,json,os,re,shutil,subprocess,sys
from pathlib import Path
from types import SimpleNamespace
from collections import Counter
from elftools.elf.elffile import ELFFile
from decomp.research.file19_699b30_20261220 import proof as p
from decomp.paired_replay import inputs,_BIN
from decomp.probe import Elf32
from decomp.overlay_crossregion47 import _trim_object
from decomp import inventory
from decomp.consolidated_batch_promotion import FLAGS
parser=argparse.ArgumentParser(description=__doc__)
for key in ('parent','upstream','work','binutils'):
 parser.add_argument('--'+key, type=lambda s:Path(s).resolve(),required=True)
parser.add_argument('--codec-python',type=lambda s:Path(s).absolute(),required=True)
args=parser.parse_args()
parent,up,bn,work=args.parent,args.upstream,args.binutils,args.work
assert parent!=up and not work.exists() and all(not work.is_relative_to(x) for x in (parent,up,Path(__file__).resolve().parents[3]))
work.mkdir(parents=True)
source_dir=Path(__file__).resolve().parent/'sources/func_08005790_6F8C70'
assert __debug__
name='func_08005790_6F8C70';off=0x6f8c70;vma=0x08005790;N=1416
oldobj='build/usa/asm/usa/usa_dec15night_w23_20261215_000_000.s.o'
newobj='build/usa/src/dec25_file43_pilot/'+name+'.c.o'
linkfile=Path('.splat/usa/mnsg.ld'); elfrel=Path('build/usa/mnsg.elf')
prior=parent/elfrel
PIN={'selectors':8166,'objects':7451,'ld_sha256':'f0a308a5bb313df4c303dcfa5440830c9d00be85fada931294f857189af551f8','objects_sha256':'fb4b9966399112dad04755cf8799384d2d9578194aef0301c01bfee5389cbf4e'}
assert p.digest(prior)=='0fbb97fa388d9b12a75807bc1ecdc2abbe63d2e847cba0ec363fb2408f84ff2c'
assert inputs(parent,'usa')==PIN
assert all(p.digest(bn/('mips-linux-gnu-'+k))==v for k,v in _BIN.items())
assert p.digest(up/'tools/ido-5.3/cc')==p.CC_PIN
assert subprocess.check_output(['git','-C',str(up),'rev-parse','HEAD'],text=True).strip()=='7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee'
orig=(up/'config/usa/baserom.decompressed.z64').read_bytes();retail=up/'config/usa/baserom.z64'
assert p.sha(orig)=='e40bee20508c2e29e651dca4e47504e40f908f0a2186e34a582784bf5a64be4c'
assert p.digest(retail)=='1603be37427a33548857fc3d2e8867ede71121c353fb631b79b44f1d94845d80'
evidence=Path(__file__).resolve().parent/'isolated-evidence.json'
assert p.digest(evidence)=='e3c6f14e9eecf8421c4b91b0e700dd30e4e7f0a1f11195218035d1a97e0fa52e'
assert p.digest(source_dir/'candidate.c')=='5bcfe95965b0413487f2447bb038ec8cabe8adae4d00fd66ef4a6daabc442e58'
assert p.digest(source_dir/'negative.c')=='c65d92980000871bdd82ec1fc81218a35e76a7441a4d57e5914aae4d45b0b8b0'
scope=json.loads(evidence.read_text())
assert p.sha(orig[off:off+N])==scope['original_sha256']
stock=p.HEADER+p.block((up/'asm/usa/file_43.s').read_text(),name)
oldraw=Elf32((parent/oldobj).read_bytes())
oldtext,oldrels=p.payload(oldraw,'.text')
assert len(oldtext)==N and len(oldrels)==48
sy,f,g,marks,secs,(graph,gc,gh)=p.inspect_image(prior)
assert f[name,vma,N]==1 and name in marks
assert gc==82196 and gh=='2aa21a2252460b324e572c31474a439f911990eb1662e0ed625d6320e93b2d45'
prior_abs=p.absolute_labels(prior)
base_ld=(parent/linkfile).read_text(); assert base_ld.count(oldobj+'(.text);')==1 and base_ld.count(oldobj)==1
receipt=[]
def call(cmd,cwd,log):p.run(list(map(str,cmd)),cwd,log)
for kind in ('first','repeat','shadow','negative'):
 out=work/kind;out.mkdir();oo=out/'fresh.o'
 if kind=='shadow':
  asmfile=out/'reference.s';asmfile.write_text(stock)
  call([bn/'mips-linux-gnu-as',*p.ASFLAGS,'-o',oo,asmfile],up,out/'compile.log')
 else:
  b=(source_dir/('negative.c' if kind=='negative' else 'candidate.c')).read_bytes()
  src=Path('src/dec25_file43_pilot')/(name+'.c');(out/src).parent.mkdir(parents=True);(out/src).write_bytes(b)
  call([up/'tools/ido-5.3/cc',*FLAGS,'-o',oo,src],out,out/'compile.log')
 _trim_object(oo,N,orig[off:off+N])
 raw=Elf32(oo.read_bytes());text,rels=p.payload(raw,'.text')
 assert rels==oldrels, (rels-oldrels,oldrels-rels)
 if kind!='negative':assert text==oldtext
 else:assert [i for i,(a,b) in enumerate(zip(text,oldtext,strict=True)) if a!=b]==[15]
 with oo.open('rb') as h:
  e=ELFFile(h);fs=e.get_section_by_name('.symtab').get_symbol_by_name(name);assert len(fs)==1 and fs[0]['st_size']==N and fs[0]['st_value']==0
  assert all(not (s['sh_flags']&2) or s.name=='.text' or s.name in ('.reginfo','.MIPS.abiflags') or s.data()==b'' for s in e.iter_sections() if s['sh_type']!='SHT_NOBITS')
 obj=oldobj if kind=='shadow' else newobj
 ld=base_ld if kind=='shadow' else base_ld.replace(oldobj+'(.text);',newobj+'(.text);')
 (out/linkfile).parent.mkdir(parents=True);(out/linkfile).write_text(ld)
 for nm in ('undefined_syms_auto.ld','undefined_funcs_auto.ld'):shutil.copyfile(parent/linkfile.with_name(nm),out/linkfile.with_name(nm))
 paths=sorted(set(re.findall(r'(?<![\w./+*-])build/usa/[A-Za-z0-9_./+-]+\.o(?=\s*\()',ld)))
 for path in paths:
  dest=out/path;dest.parent.mkdir(parents=True,exist_ok=True)
  if path==obj:shutil.copyfile(oo,dest)
  else:os.link(parent/path,dest)
 selected=inputs(out,'usa');assert selected['objects']==PIN['objects'] and selected['selectors']==PIN['selectors']
 call([bn/'mips-linux-gnu-ld','-T',linkfile,'-T',linkfile.with_name('undefined_syms_auto.ld'),'-T',linkfile.with_name('undefined_funcs_auto.ld'),'--no-check-sections','--emit-relocs','-o',elfrel],out,out/'link.log')
 image=elfrel.with_suffix('.z64')
 call([bn/'mips-linux-gnu-objcopy','-O','binary','--pad-to=0x2000000','--gap-fill=0x00',elfrel,image],out,out/'objcopy.log')
 p.inherit_labels(SimpleNamespace(upstream=up),out/elfrel,prior_abs)
 nsy,nf,ng,nmarks,nsecs,(ngraph,ngc,ngh)=p.inspect_image(out/elfrel)
 assert nf==f and ng==g and ngraph==graph and ngc==gc and ngh==gh
 assert marks-nmarks==(set() if kind=='shadow' else {name}) and not nmarks-marks
 actual=(out/image).read_bytes();delta=[i for i,(a,b) in enumerate(zip(orig,actual,strict=True)) if a!=b]
 if kind=='negative':
  assert delta==[off+15] and {k for k in secs if secs[k]!=nsecs[k]}=={'.file_43'}
 else:
  assert not delta and secs==nsecs
  call([args.codec_python,up/'tools/rommy.py','compress','--input',image,'--output','retail.z64','--manifest',up/'config/usa/rommy.yaml','--pad','--verify'],out,out/'codec.log')
  assert (out/'retail.z64').read_bytes()==retail.read_bytes()
 inv=inventory.summarize_inventory(sy,nsy,[] if kind=='shadow' else [name]);assert not inv['size_annotation_differences'] and not inv['extra_positive_alias_entries'] and inv['newly_matching_c']==(0 if kind=='shadow' else 1)
 assert inputs(parent,'usa')==PIN
 rec=dict(trial=kind,selected=selected,elf=p.digest(out/elfrel),graph_count=ngc,graph_sha256=ngh,changed=delta,inventory=inv,raw_object_sha256=p.digest(oo),retail_sha256=None if kind=='negative' else p.digest(out/'retail.z64'))
 receipt.append(rec);p.save(out/'receipt.json',rec)
 print(kind,'PASS',rec['elf'],ngc,delta,flush=True)
assert receipt[0]['selected']==receipt[1]['selected'] and receipt[0]['elf']==receipt[1]['elf'] and receipt[0]['raw_object_sha256']==receipt[1]['raw_object_sha256']
p.save(work/'result.json',dict(status='FULL_NATIVE_FILE43_PILOT_NOT_REGISTERED_OR_PROMOTED',parent=PIN,trials=receipt))
print('File43 full scoped native four-trial proof complete.',flush=True)
