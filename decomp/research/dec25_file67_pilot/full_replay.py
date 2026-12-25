"""Scoped USA File67 full native trial; no registry or canonical writes."""
import struct,argparse,hashlib,json,os,re,shutil,subprocess,sys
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
assert parent!=up and not work.exists() and all(not work.is_relative_to(x) for x in (parent,up,Path(__file__).resolve().parent))
work.mkdir(parents=True)
source_dir=Path(__file__).resolve().parent/'sources/func_08000AB0_72A050'
assert __debug__
name='func_08000AB0_72A050';off=0x72a050;vma=0x08000AB0;N=236
poolname='D_08001474_72AA14';poolvma=0x08001474;pooloff=0x72aa14;pooln=4
oldobj='build/usa/asm/usa/aswusa26_015_tail.s.o'
newobj='build/usa/src/dec25_file67_pilot/'+name+'.c.o'
linkfile=Path('.splat/usa/mnsg.ld'); elfrel=Path('build/usa/mnsg.elf')
prior=parent/elfrel
PIN={'ld_sha256': 'ea7f868f9acb12a34a939760aca805a61ed88a4f29ac4addfd0132164bdba591', 'objects': 7452, 'objects_sha256': '5ceb47e9e56bd852a36f782035e1b68a0a6d8cd48f9f35f3607e89b3d8fa16bd', 'selectors': 8167}
assert p.digest(prior)=='46391291eaadb6ae4e314e4a05d35c1b41b6fb3e4e0cd0ec9bd81dd28d51fae4'
assert inputs(parent,'usa')==PIN
assert all(p.digest(bn/('mips-linux-gnu-'+k))==v for k,v in _BIN.items())
assert p.digest(up/'tools/ido-5.3/cc')==p.CC_PIN
assert subprocess.check_output(['git','-C',str(up),'rev-parse','HEAD'],text=True).strip()=='7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee'
orig=(up/'config/usa/baserom.decompressed.z64').read_bytes();retail=up/'config/usa/baserom.z64'
assert p.sha(orig)=='e40bee20508c2e29e651dca4e47504e40f908f0a2186e34a582784bf5a64be4c'
assert p.digest(retail)=='1603be37427a33548857fc3d2e8867ede71121c353fb631b79b44f1d94845d80'
evidence=Path(__file__).resolve().parent/'receipt.json'
scope=json.loads(evidence.read_text())
assert p.digest(source_dir/'candidate.c')==scope['positive']['source_sha256']
assert p.digest(source_dir/'negative.c')==scope['negative']['source_sha256']
assert p.sha(orig[off:off+N])==scope['original_function_sha256']
stockasm=(up/'asm/usa/file_67.s').read_text()
tailname='func_08000090_729630';tailN=2592
stock=p.HEADER+p.block(stockasm,tailname)+'\n'+p.block(stockasm,name)
tailasm=p.HEADER+p.block(stockasm,tailname)
oldraw=Elf32((parent/oldobj).read_bytes())
# Preserve exact prior zero-sized global interior FUNC declarations in the symbolic ASM reference.
labels=['.L080000D0_729670', '.L08000148_7296E8', '.L08000278_729818', '.L080002B8_729858', '.L08000374_729914', '.L080003A8_729948', '.L08000484_729A24', '.L080005AC_729B4C', '.L080005F0_729B90', '.L08000740_729CE0', '.L080007B0_729D50', '.L080007EC_729D8C', '.L080008E4_729E84', '.L08000984_729F24']
assert {x.name for x in oldraw.symbols if x.kind==2 and x.size==0 and x.binding==1 and x.name.startswith('.L')}==set(labels)
assert all(0<=x.value<tailN for x in oldraw.symbols if x.name in labels)
for label in labels:assert label in tailasm
metadata=''.join('\n.type '+label+', @function\n' for label in labels)
stock+=metadata;tailasm+=metadata
alltext,allrels=p.payload(oldraw,'.text')
oldtext,oldrels=p.payload(oldraw,'.text',tailN,N)
tailtext,tailrels=p.payload(oldraw,'.text',0,tailN)
assert len(alltext)==N+tailN and len(allrels)==len(tailrels)+4 and len(oldtext)==N and len(oldrels)==4
assert p.sha(oldtext)==scope['original_unbound_sha256']
from decomp.research.sweep511_20261213 import bindings as B
expected=scope['positive']['named_refs_after_explicit_pool_binding']
assert [[a-tailN,t,n] for a,t,n in B.relocations(oldraw) if a>=tailN]==sorted(expected)
parentelf=Elf32(prior.read_bytes())
owner,=[x for x in parentelf.symbols if x.name==poolname and x.value==poolvma and x.size==pooln and x.kind==1]
section=parentelf.sections[owner.section]; pos=owner.value-section[3]
assert parentelf.payload(owner.section)[pos:pos+pooln]==orig[pooloff:pooloff+pooln]==bytes.fromhex('46801e00')
assert 'dlabel '+poolname in (up/'asm/usa/data/file_67.rodata.s').read_text()
assert 'enddlabel '+poolname in (up/'asm/usa/data/file_67.rodata.s').read_text()
row={'binding':{'symbol':poolname,'purpose':'float'},'original_bytes':N,'vma':vma,'rom_offset':off,'name':name,'named_text_relocs':expected}
assert all(x[2]==poolname for x in expected if x[0] in (32,36))
def bind_exact(obj,kind,out):
    raw=obj.read_bytes(); e=Elf32(raw)
    assert B.relocations(e)==sorted(scope['positive']['compiler_raw_refs'])
    assert B.verify_pool(row,e,orig)==orig[pooloff:pooloff+4]
    assert len(e.payload(e.names.index('.rodata')))==16
    # Independently link the unmodified compiler object at measured original VMAs.
    symbols=B.global_symbols(p.symbols(prior)); assert int(symbols[poolname][0],16)==poolvma and symbols[poolname][1:3]==['4','OBJECT']
    if kind!='negative':B.independent_link(row,obj,out,symbols,orig,orig[pooloff:pooloff+4])
    # Reuse reviewed section-symbol association pattern: no instruction or relocation bytes changed.
    sh=struct.unpack_from('>I',raw,32)[0]; si=e.names.index('.symtab'); syms=e.sections[si]; strings=syms[6]
    ix,=[i for i,sym in enumerate(e.symbols) if sym.name=='.rodata']; sym=e.symbols[ix]
    assert ix==syms[7]-1 and sym.kind==3 and sym.value==0 and sym.section==e.names.index('.rodata')
    data=bytearray(raw); st=e.payload(strings); newstr=st+poolname.encode()+b'\0'
    struct.pack_into('>II',data,sh+40*strings+16,len(data),len(newstr));data.extend(newstr)
    struct.pack_into('>I',data,sh+40*si+28,ix)
    struct.pack_into('>IIIBBH',data,syms[4]+ix*16,len(st),0,0,16,0,0)
    tmp=out/'external-pool.o';tmp.write_bytes(data)
    subprocess.run([str(bn/'mips-linux-gnu-objcopy'),'--remove-section=.rodata',str(tmp),str(obj)],check=True)
    bound=Elf32(obj.read_bytes());assert B.relocations(bound)==sorted(expected)
    assert B.payload(bound,'.text')==B.payload(e,'.text') and B.payload(bound,'.rel.text')==B.payload(e,'.rel.text')
    assert '.rodata' not in bound.names
    for i in range(16):
        changed=bytearray(raw);changed[e.sections[e.names.index('.rodata')][4]+i]^=1
        try:B.verify_pool(row,Elf32(changed),orig)
        except ValueError:pass
        else:raise AssertionError('pool mutation accepted')
    return dict(raw_text_sha=p.sha(B.payload(e,'.text')),raw_rel_sha=p.sha(B.payload(e,'.rel.text')),literal_sha=p.sha(B.payload(e,'.rodata')),original_owner_sha=p.sha(orig[pooloff:pooloff+pooln]),negative_pool_mutations_rejected=16)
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
  src=Path('src/dec25_file67_pilot')/(name+'.c');(out/src).parent.mkdir(parents=True);(out/src).write_bytes(b)
  call([up/'tools/ido-5.3/cc',*FLAGS,'-o',oo,src],out,out/'compile.log')
 binding=None
 if kind!='shadow':binding=bind_exact(oo,kind,out)
 _trim_object(oo,N+tailN if kind=='shadow' else N,orig[off-tailN:off+N] if kind=='shadow' else orig[off:off+N])
 raw=Elf32(oo.read_bytes());text,rels=p.payload(raw,'.text',tailN if kind=='shadow' else 0,N)
 tail=out/'tail.o'
 if kind=='shadow':assert p.payload(raw,'.text',0,tailN)==(tailtext,tailrels)
 else:
  tailfile=out/'tail.s';tailfile.write_text(tailasm);call([bn/'mips-linux-gnu-as',*p.ASFLAGS,'-o',tail,tailfile],up,out/'tail.log');_trim_object(tail,tailN,orig[off-tailN:off]);assert p.payload(Elf32(tail.read_bytes()),'.text')==(tailtext,tailrels)
 assert rels==oldrels, (rels-oldrels,oldrels-rels)
 if kind!='negative':assert text==oldtext
 else:assert [i for i,(a,b) in enumerate(zip(text,oldtext,strict=True)) if a!=b]==[0x67]
 with oo.open('rb') as h:
  e=ELFFile(h);fs=e.get_section_by_name('.symtab').get_symbol_by_name(name);assert len(fs)==1 and fs[0]['st_size']==N and fs[0]['st_value']==(tailN if kind=='shadow' else 0)
  assert all(not (s['sh_flags']&2) or s.name=='.text' or s.name in ('.reginfo','.MIPS.abiflags') or s.data()==b'' for s in e.iter_sections() if s['sh_type']!='SHT_NOBITS')
 obj=oldobj if kind=='shadow' else newobj
 ld=base_ld if kind=='shadow' else base_ld.replace(oldobj+'(.text);',oldobj+'(.text);\n                        '+newobj+'(.text);')
 (out/linkfile).parent.mkdir(parents=True);(out/linkfile).write_text(ld)
 for nm in ('undefined_syms_auto.ld','undefined_funcs_auto.ld'):shutil.copyfile(parent/linkfile.with_name(nm),out/linkfile.with_name(nm))
 paths=sorted(set(re.findall(r'(?<![\w./+*-])build/usa/[A-Za-z0-9_./+-]+\.o(?=\s*\()',ld)))
 for path in paths:
  dest=out/path;dest.parent.mkdir(parents=True,exist_ok=True)
  if path==obj:shutil.copyfile(oo,dest)
  elif path==oldobj:shutil.copyfile(tail,dest)
  else:os.link(parent/path,dest)
 selected=inputs(out,'usa');assert selected['objects']==PIN['objects']+(kind!='shadow') and selected['selectors']==PIN['selectors']+(kind!='shadow')
 call([bn/'mips-linux-gnu-ld','-T',linkfile,'-T',linkfile.with_name('undefined_syms_auto.ld'),'-T',linkfile.with_name('undefined_funcs_auto.ld'),'--no-check-sections','--emit-relocs','-o',elfrel],out,out/'link.log')
 image=elfrel.with_suffix('.z64')
 call([bn/'mips-linux-gnu-objcopy','-O','binary','--pad-to=0x2000000','--gap-fill=0x00',elfrel,image],out,out/'objcopy.log')
 p.inherit_labels(SimpleNamespace(upstream=up),out/elfrel,prior_abs)
 nsy,nf,ng,nmarks,nsecs,(ngraph,ngc,ngh)=p.inspect_image(out/elfrel)
 assert nf==f and ng==g and ngraph==graph and ngc==gc and ngh==gh
 if kind=='shadow':assert p.digest(out/elfrel)==p.digest(prior)
 assert marks-nmarks==(set() if kind=='shadow' else {name}) and not nmarks-marks
 actual=(out/image).read_bytes();delta=[i for i,(a,b) in enumerate(zip(orig,actual,strict=True)) if a!=b]
 if kind=='negative':
  assert delta==[off+0x67] and {k for k in secs if secs[k]!=nsecs[k]}=={'.file_67'}
 else:
  assert not delta and secs==nsecs
  call([args.codec_python,up/'tools/rommy.py','compress','--input',image,'--output','retail.z64','--manifest',up/'config/usa/rommy.yaml','--pad','--verify'],out,out/'codec.log')
  assert (out/'retail.z64').read_bytes()==retail.read_bytes()
 inv=inventory.summarize_inventory(sy,nsy,[] if kind=='shadow' else [name]);assert not inv['size_annotation_differences'] and not inv['extra_positive_alias_entries'] and inv['newly_matching_c']==(0 if kind=='shadow' else 1)
 assert inputs(parent,'usa')==PIN
 rec=dict(trial=kind,selected=selected,elf=p.digest(out/elfrel),graph_count=ngc,graph_sha256=ngh,changed=delta,inventory=inv,raw_object_sha256=p.digest(oo),binding=binding,retail_sha256=None if kind=='negative' else p.digest(out/'retail.z64'))
 receipt.append(rec);p.save(out/'receipt.json',rec)
 print(kind,'PASS',rec['elf'],ngc,delta,flush=True)
assert receipt[0]['selected']==receipt[1]['selected'] and receipt[0]['elf']==receipt[1]['elf'] and receipt[0]['raw_object_sha256']==receipt[1]['raw_object_sha256']
p.save(work/'result.json',dict(status='FULL_NATIVE_FILE67_PILOT_NOT_REGISTERED_OR_PROMOTED',parent=PIN,trials=receipt))
print('File67 full scoped native four-trial proof complete.',flush=True)
