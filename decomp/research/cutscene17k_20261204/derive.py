"""Derive independent named/local cutscene references from authorized original sources.

Private research. The independent shadow is not assembled from candidate C or
candidate objects. Inputs, original extent and every changed site are checked.
"""
from __future__ import annotations
import collections, hashlib, json, os, re, struct, subprocess, sys
from pathlib import Path
from .targets import TARGETS,BASE_FLAGS
from decomp.probe import Elf32
from decomp.overlay_crossregion47 import _trim_object

sha=lambda b: hashlib.sha256(b).hexdigest()
ASM_FLAGS='-EB -mtune=vr4300 -march=vr4300 -mabi=32 -Iinclude -I.'.split()
INSN=re.compile(r'^\s*/\* ([0-9A-F]+) ([0-9A-F]+) ([0-9A-F]+) \*/\s*(.*)$')
OFFSET_VALUES={'D_3AE1C':0x3ae1c,'D_3ADCA':0x3adca,'D_3ADD5':0x3add5}
PRIOR_HASH={'usa':'9af3dea518f2b03642fe2f878f6c9d6d01a13bf4d19035ab02887d9d13377d50','japan_0':'0b050ef56c362a1523777fae986ae203655a726e6e006797f20a104bc3938d86'}
RESEARCH_SHA={'usa':'22ae44a5e7dd0b11dbf6304a56b278f9d040942898abfb92622d853ec3b94430','japan_0':'9b141d0959ebf89dddc6f3a9612f8e73c11dc26ac70aa570b2a039916521ae61'}
# Published receipt pinned / validated from known named ROM source evidence below.

def run(args,cwd,log):
 with Path(log).open('w') as f:
  subprocess.run(list(map(str,args)),cwd=cwd,stdout=f,stderr=subprocess.STDOUT,check=True)

def bysection(e,name):
 i=e.names.index(name)
 return e.payload(i),collections.Counter((x.offset,x.relocation_type,x.symbol.name or e.names[x.symbol.section],x.symbol.value) for x in e.relocations(i))

def trim_data(p,name,length):
 b=bytearray(p.read_bytes());e=Elf32(b);idx=e.names.index(name);h=struct.unpack_from('>I',b,32)[0]+idx*40
 dat=e.payload(idx); assert length<=len(dat)<=length+15 and not any(dat[length:]),(name,len(dat),length)
 assert all(x.offset+4<=length for x in e.relocations(idx))
 struct.pack_into('>I',b,h+20,length)
 struct.pack_into('>I',b,h+32,4)
 p.write_bytes(b)

def original_refs(k,body,data,prior,rom):
 ro,rv,rz=k['rodata_rom'],k['rodata_vma'],k['rodata_bytes']
 ta,tv,tz=k['text_rom'],k['text_vma'],k['text_bytes']
 lines=data.splitlines(keepends=True); first=last=None
 rel_words={};addresses={}; aliases=[]
 for i,line in enumerate(lines):
  m=INSN.match(line)
  if not m:continue
  off,vma,word=map(lambda x:int(x,16),m.group(1,2,3)); op=m[4]
  if not ro<=off<ro+rz:continue
  assert vma==rv+off-ro
  old=rom[off:off+len(m[3])//2]; assert int.from_bytes(old,'big')==word,(off,op)
  addresses[off]=i
  if off==ro:first=i
  if off+len(m[3])//2==ro+rz:last=i
  if re.fullmatch(r'\.word\s+0x[0-9ABCDEF]{8}',op) and tv<=word<tv+tz:
   assert word%4==0
   rel_words[off]=word
 assert first is not None and last is not None and len(rel_words)==48
 symbols=[x for x in prior.symbols if rv<=x.value<rv+rz and x.name and x.section==prior.names.index('.file_18') and x.binding in (1,2) and x.kind==1]
 dlabels=[re.fullmatch(r'dlabel (\w+)\s*',s)[1] for s in lines[first-1:last+1] if re.fullmatch(r'dlabel (\w+)\s*',s)]
 for n in dlabels:
  exact=[x for x in symbols if x.name==n]
  marker=[x for x in symbols if x.name==n+'.NON_MATCHING']
  assert len(exact)==len(marker)==1,(n,len(exact),len(marker))
  assert exact[0].value==marker[0].value and marker[0].size==1
  aliases.append((n,exact[0].value,exact[0].size));aliases.append((marker[0].name,marker[0].value,1))
 assert set(x.name for x in symbols)==set(n for n,_,_ in aliases)
 assert len(dlabels)==25,(len(dlabels),dlabels)
 ptr_labels={v:'.Lcutscene_case_'+format(v-tv,'x') for v in set(rel_words.values())}
 shadow=body.splitlines(keepends=True);counts=collections.Counter(); seen=set(); text_sites=[]
 for i,l in enumerate(shadow):
  m=INSN.match(l)
  if not m:continue
  off,v,word=map(lambda x:int(x,16),m.group(1,2,3))
  assert ta<=off<ta+tz and v-tv==off-ta and word==int.from_bytes(rom[off:off+4],'big')
  def rep(sm):
   kind,n=sm[1],sm[2]
   if n in OFFSET_VALUES:
    val=OFFSET_VALUES[n]; imm=((val+0x8000)>>16 if kind=='hi' else val)&0xffff
    assert (word&0xffff)==imm
    counts['literal']+=1;text_sites.append([off-ta,kind,n,imm])
    return str(imm if kind=='hi' or imm<0x8000 else imm-0x10000)
   if n not in dlabels:return sm[0]
   counts['pool']+=1;text_sites.append([off-ta,kind,n,dict((q,w-rv) for q,w,z in aliases)[n]])
   return f'%{kind}(.Lcutscene_pool_{n})'
  l=re.sub(r'%(hi|lo)\(([0-9A-Za-z_]+)\)',rep,l)
  if v in ptr_labels: seen.add(v);l=ptr_labels[v]+':\n'+l
  shadow[i]=l
 assert seen==set(ptr_labels) and counts=={'literal':10,'pool':50},(len(seen),counts)
 pool=[]
 for i,l in enumerate(lines[first-1:last+1],first-1):
  m=INSN.match(l)
  if m:
   off=int(m[1],16)
   pool.append(f'    .word {ptr_labels[rel_words[off]]}\n' if off in rel_words else '    '+m[4]+'\n')
  elif l.startswith('dlabel '):pool.append('.Lcutscene_pool_'+l.split()[1]+':\n')
  elif l.startswith('.align '):pool.append(l)
  else: assert not l.strip() or l.startswith(('nonmatching ','enddlabel ')),l
 # Preserve exact original STT_OBJECT shapes, including the trailing 56-byte synthetic combined label.
 cut=first-3
 assert lines[cut].startswith('nonmatching ') and lines[cut+2].startswith('dlabel '),(cut,lines[cut:cut+2])
 suffix=['.section .data.cutscene_suffix,"wa"\n','.Lcutscene_suffix_start:\n']
 for n,v,z in aliases:
  suffix+= [f'.globl {n}\n',f'.type {n}, @object\n',f'.set {n}, .Lcutscene_suffix_start - {rv+rz-v}\n',f'.size {n}, {z}\n']
 split=''.join(lines[:cut]+suffix+lines[last+1:])
 return ''.join(shadow)+'\n.section .rodata,"a"\n.balign 4\n'+''.join(pool),split,aliases,text_sites,sorted((o-ro,v-tv) for o,v in rel_words.items())

def derive(region,pristine,co,source,out):
 k=TARGETS[region]; w=out/region;w.mkdir(parents=True,exist_ok=True)
 import decomp.probe as pmod
 repo=Path(pmod.__file__).resolve().parent
 ledger=repo/'COMPILER_QUIRKS.md'
 ledger_sha256=sha(ledger.read_bytes())
 assert subprocess.check_output(['git','rev-parse','HEAD'],cwd=co,text=True).strip()=='7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee'
 orig=(pristine/f'build/{region}/mnsg.z64').read_bytes(); prior=co/f'build/{region}/mnsg.elf'
 assert sha(prior.read_bytes())==PRIOR_HASH[region] and orig==(co/f'build/{region}/mnsg.z64').read_bytes() and len(orig)==33554432
 cc=pristine/'tools/ido-5.3/cc'; assert sha(cc.read_bytes())=='76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0'
 tp,ts=k['text_rom'],k['text_bytes']; rp,rs=k['rodata_rom'],k['rodata_bytes']; origcode=orig[tp:tp+ts]; assert sha(origcode)==RESEARCH_SHA[region]
 ldpath=co/f'.splat/{region}/mnsg.ld';ld=ldpath.read_text()
 hits=[]
 for p in re.findall(r'(?m)^\s*(build/[^\s]+\.s\.o)\(\.text\);',ld):
  if any(n in p for n in ('676C80','jp1686_025_015')):
   txt=co/(p.removeprefix(f'build/{region}/').removesuffix('.o'))
   if txt.is_file() and re.search(r'(?m)^glabel '+k['name']+r'$',txt.read_text()):hits.append((p,txt))
 assert len(hits)==1,hits
 pobj,psrc=hits[0];a=psrc.read_text()
 oldtext=Elf32((co/pobj).read_bytes())
 assert oldtext.function(k['name']).size==ts and oldtext.function(k['name']).value==0 and len(bysection(oldtext,'.text')[0])==ts
 from decomp.japan_jp55_promotion import BLOCK
 b=(pristine/f'asm/{region}'/k['owner']).read_text()
 blocks=[m.group() for m in BLOCK.finditer(b) if m['name']==k['name']]; active=[m.group() for m in BLOCK.finditer(a) if m['name']==k['name']]
 assert len(blocks)==len(active)==1 and blocks[0].strip()==active[0].strip()
 datsrc=pristine/f'asm/{region}'/k['rodata_owner'];data=datsrc.read_text()
 assert data==(co/f'asm/{region}'/k['rodata_owner']).read_text()
 oldatpath=f"build/{region}/asm/{region}/{k['rodata_owner']}.o"
 oldat=Elf32((co/oldatpath).read_bytes()); dat,datrel=bysection(oldat,'.data')
 first=next(INSN.match(line) for line in data.splitlines() if INSN.match(line))
 rooff=rp-int(first[1],16)
 assert dat[rooff:rooff+rs]==orig[rp:rp+rs] and not any(rooff<=x[0]<rooff+rs for x in datrel)
 pr=Elf32(prior.read_bytes())
 shadow,split,aliases,text_sites,jump_sites=original_refs(k,blocks[0],data,pr,orig)
 s=w/'shadow.s';s.write_text('.include "macro.inc"\n.set noat\n.set noreorder\n.set gp=64\n.section .text,"ax"\n'+shadow)
 p=w/'data.s';p.write_text(split)
 run(['mips-linux-gnu-as',*ASM_FLAGS,'-o',w/'shadow.o',s],pristine,w/'as-shadow.log')
 run(['mips-linux-gnu-as',*ASM_FLAGS,'-o',w/'data.o',p],pristine,w/'as-data.log')
 trim_data(w/'data.o','.data',rooff);trim_data(w/'data.o','.data.cutscene_suffix',len(dat)-rooff-rs)
 newat=Elf32((w/'data.o').read_bytes())
 datpre,dpre=bysection(newat,'.data');datsuf,dsuf=bysection(newat,'.data.cutscene_suffix')
 assert datpre==dat[:rooff] and datsuf==dat[rooff+rs:],(len(datpre),len(datsuf))
 assert dpre+collections.Counter({(o+rooff+rs,t,n,v):q for (o,t,n,v),q in dsuf.items()})==datrel
 rec={ 'stage':'local_independent_object','region':region,'canonical_elf':PRIOR_HASH[region],'active_object':pobj,'data_object':oldatpath,'original_data_asm_sha256':sha(data.encode()),'original_text_asm_sha256':sha(blocks[0].encode()),'shadow_asm_sha256':sha(s.read_bytes()),'data_asm_sha256':sha(p.read_bytes()),'source_sha256':sha((source/k['source']).read_bytes()),'shadow_negative_controls':{},'original_pool_sha256':sha(orig[rp:rp+rs]),'flags':BASE_FLAGS,'data_original_extent':len(dat),'data_prefix_extent':len(datpre),'data_suffix_extent':len(datsuf),'data_relocations_retained':sum(datrel.values()),'pool_aliases':aliases,'original_text_reloc_changes':text_sites,'section_jump_sites':jump_sites}
 for x,kind in [('native','source'),('negative','negative')]:
  run([cc,*BASE_FLAGS,'-Iinclude','-Ilibultra/include','-Ilibultra/include/PR','-Isrc','-I.','-o',w/(x+'.o'),source/k[kind]],pristine,w/(x+'.log'))
 sect={}
 for x in ['shadow','native','negative']:
  _trim_object(w/(x+'.o'),ts,origcode)
  e=Elf32((w/(x+'.o')).read_bytes());sect[x]={i:bysection(e,i) for i in ['.text','.rodata']}
  assert e.function(k['name']).size==ts and e.function(k['name']).value==0
 aa,bb=sect['shadow'],sect['native']
 result={}
 for sec in aa:
  p0,r0=aa[sec];p1,r1=bb[sec];result[sec]={'extent':[len(p0),len(p1)],'words_different':[i for i in range(0,min(len(p0),len(p1)),4) if p0[i:i+4]!=p1[i:i+4]],'relocs':[sum(r0.values()),sum(r1.values())],'left':list((r0-r1).items())[:10],'right':list((r1-r0).items())[:10]}
 rec['section_comparison']=result
 rec['ledger_sha256']=ledger_sha256
 rec['compiler_sha256']=sha(cc.read_bytes())
 rec['compiler_quirk_outcome']='EXISTING_QUIRK_REPRODUCED'
 rec['mips_binutils_version']=subprocess.check_output(['mips-linux-gnu-as','--version'],text=True).splitlines()[0]
 (w/'derived.json').write_text(json.dumps(rec,indent=2)+'\n')
 assert aa==bb,result
 assert sect['negative']!=aa
 print(region,'independent object exact',result,flush=True)
 return rec

if __name__=='__main__':
 region=sys.argv[1]
 derive(region,*[Path(s).resolve() for s in sys.argv[2:]])
