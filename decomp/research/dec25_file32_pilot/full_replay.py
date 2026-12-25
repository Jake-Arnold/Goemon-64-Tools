"""Scoped USA File32 full native trial; no registry or canonical writes."""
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
source_dir=Path(__file__).resolve().parent/'sources/func_08004668_6D3748'
assert __debug__
name='func_08004668_6D3748';off=0x6d3748;vma=0x08004668;N=184
oldobj='build/usa/asm/usa/promo367_110_tail.s.o'
newobj='build/usa/src/dec25_file32_pilot/'+name+'.c.o'
linkfile=Path('.splat/usa/mnsg.ld'); elfrel=Path('build/usa/mnsg.elf')
prior=parent/elfrel
PIN={'ld_sha256':'55162f5bfb72f98773b1d3f64d8cf9e558cd215279e0c2aa81cdcae74b1f7bea','objects':7453,'objects_sha256':'e92afaab4cff43988e1fe24905a3c002fdbac1aa19f0630f47fccc56bb5c26f5','selectors':8168}
assert p.digest(prior)=='b8ce3e6cd3f842c4f02d9e726930227da605290bbc5f7ce8d5b70e39e814796d'
assert inputs(parent,'usa')==PIN
assert all(p.digest(bn/('mips-linux-gnu-'+k))==v for k,v in _BIN.items())
assert p.digest(up/'tools/ido-5.3/cc')==p.CC_PIN
assert subprocess.check_output(['git','-C',str(up),'rev-parse','HEAD'],text=True).strip()=='7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee'
orig=(up/'config/usa/baserom.decompressed.z64').read_bytes();retail=up/'config/usa/baserom.z64'
assert p.sha(orig)=='e40bee20508c2e29e651dca4e47504e40f908f0a2186e34a582784bf5a64be4c'
assert p.digest(retail)=='1603be37427a33548857fc3d2e8867ede71121c353fb631b79b44f1d94845d80'
evidence=Path(__file__).resolve().parent/'receipt.json'
scope=json.loads(evidence.read_text())
assert p.digest(source_dir/'candidate.c')==scope['source_sha256']
assert p.digest(source_dir/'negative.c')==scope['negative_source_sha256']
assert p.sha(orig[off:off+N])==scope['original_function_sha256']
stockasm=(up/'asm/usa/file_32.s').read_text()
tailname='func_0800439C_6D347C';tailN=716
stock=p.HEADER+p.block(stockasm,tailname)+'\n'+p.block(stockasm,name)
tailasm=p.HEADER+p.block(stockasm,tailname)
oldraw=Elf32((parent/oldobj).read_bytes())
# Independently derive both retained complete ASM function bodies; no original object bytes copied into new objects.
assert not [x for x in oldraw.symbols if x.kind==2 and x.size==0 and x.binding==1 and x.name.startswith('.L')]
alltext,allrels=p.payload(oldraw,'.text')
oldtext,oldrels=p.payload(oldraw,'.text',tailN,N)
tailtext,tailrels=p.payload(oldraw,'.text',0,tailN)
assert len(alltext)==N+tailN and len(allrels)==len(tailrels)+12
assert p.sha(oldtext)==scope['independent_asm_body_sha256']
anchor='func_080029C8_6D1AA8'; anchor_value=0x080029C8
marks_file=(up/'config/usa/reloc_addrs/reloc_addrs.txt').read_text().splitlines()
for site in (off+0x78,off+0x7c):
 assert marks_file.count(f'rom:0x{site:X} reloc:MIPS_NONE symbol:{anchor} addend:40') == 1
assert marks_file.count('// Fake: '+anchor+' -> 0x080029F0')==1
from decomp.research.sweep511_20261213 import bindings as B
from decomp.research.neighbor5_20261205 import us1952
expected=[x[:3] for x in scope['exact_named_and_typed_relocations']]
assert [[a-tailN,t,n] for a,t,n in B.relocations(oldraw) if a>=tailN]==sorted(expected)
parentelf=Elf32(prior.read_bytes())
sym,=[s for s in parentelf.symbols if s.name==anchor and s.kind==2]
assert (sym.value,sym.size)==(anchor_value,196)
def bind_exact(src,kind,out,obj):
    cc=up/'tools/ido-5.3/cc'
    direct=out/'direct.o'
    call([cc,*FLAGS,'-o',direct,src],out,out/'direct.log')
    flags=[('-I'+str((up/x[2:]).resolve())) if x.startswith('-I') else x for x in FLAGS if x!='-c']
    call([cc,*flags,'-S',src],out,out/'listing.log')
    listing=out/(src.stem+'.s')
    if not listing.exists(): listing=src.with_suffix('.s')
    stream=listing.read_bytes()
    assert stream.count(('la\t$5, '+anchor+'+40').encode())==1
    asmflags=['-c','-O2','-mips2','-non_shared','-G','0','-Wab,-r4300_mul']
    prefix=f'.globl {anchor}\n{anchor} = 0x{anchor_value:08X}\n'.encode()
    staged=out/'bound.s'; staged.write_bytes(prefix+stream)
    call([cc,*asmflags,staged.name,'-o',obj.name],out,out/'compile.log')
    raw=obj.read_bytes(); direct_raw=direct.read_bytes()
    sections,entries=us1952._symbols(raw); _,original=us1952._symbols(direct_raw)
    assert len(entries[anchor])==len(original[anchor])==1
    ix,pos,props=entries[anchor][0]; decl=original[anchor][0][2]
    assert props==(anchor_value,0,0x11,0,0xfff1) and decl==(0,0,0x11,0,0)
    rel=sections['.rel.text']; refs={info>>8 for _,info in struct.iter_unpack('>II',raw[rel['offset']:rel['offset']+rel['size']])}
    assert ix not in refs and sorted(B.relocations(Elf32(direct_raw)))==sorted(expected+[[0x78,5,anchor],[0x7c,6,anchor]])
    mod=bytearray(raw); mod[pos:pos+12]=struct.pack('>IIBBH',*decl)
    changed=[i for i,(x,y) in enumerate(zip(raw,mod,strict=True)) if x!=y]
    assert len(changed)==5 and all(pos<=i<pos+12 for i in changed)
    obj.write_bytes(mod)
    before=Elf32(raw); after=Elf32(bytes(mod))
    assert B.relocations(after)==sorted(expected) and B.payload(before,'.text')==B.payload(after,'.text') and B.payload(before,'.rel.text')==B.payload(after,'.rel.text')
    with obj.open('rb') as f:
        parsed=ELFFile(f); st=parsed.get_section_by_name('.symtab')
        typed=[]
        for reloc in parsed.get_section_by_name('.rel.text').iter_relocations():
            sym=st.get_symbol(reloc['r_info_sym'])
            typed.append([reloc['r_offset'],reloc['r_info_type'],sym.name,sym['st_info']['type'],sym['st_info']['bind'],sym['st_shndx']])
        assert sorted(typed)==sorted(scope['exact_named_and_typed_relocations'])
    return dict(stream_sha=p.sha(stream),metadata_changes=len(changed),anchor=anchor,raw_text_sha=p.sha(B.payload(after,'.text')), raw_rel_sha=p.sha(B.payload(after,'.rel.text')))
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
  src=Path('src/dec25_file32_pilot')/(name+'.c');(out/src).parent.mkdir(parents=True);(out/src).write_bytes(b)
  binding=bind_exact(src,kind,out,oo)
 if kind=='shadow':binding=None
 _trim_object(oo,N+tailN if kind=='shadow' else N,orig[off-tailN:off+N] if kind=='shadow' else orig[off:off+N])
 raw=Elf32(oo.read_bytes());text,rels=p.payload(raw,'.text',tailN if kind=='shadow' else 0,N)
 tail=out/'tail.o'
 if kind=='shadow':assert p.payload(raw,'.text',0,tailN)==(tailtext,tailrels)
 else:
  tailfile=out/'tail.s';tailfile.write_text(tailasm);call([bn/'mips-linux-gnu-as',*p.ASFLAGS,'-o',tail,tailfile],up,out/'tail.log');_trim_object(tail,tailN,orig[off-tailN:off]);assert p.payload(Elf32(tail.read_bytes()),'.text')==(tailtext,tailrels)
 assert rels==oldrels, (rels-oldrels,oldrels-rels)
 if kind!='negative':assert text==oldtext
 else:assert [i for i,(a,b) in enumerate(zip(text,oldtext,strict=True)) if a!=b]==[0x2F]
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
  assert delta==[off+0x2F] and {k for k in secs if secs[k]!=nsecs[k]}=={'.file_32'}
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
p.save(work/'result.json',dict(status='FULL_NATIVE_FILE32_PILOT_NOT_REGISTERED_OR_PROMOTED',parent=PIN,trials=receipt))
print('File32 full scoped native four-trial proof complete.',flush=True)
