"""RESEARCH ONLY: USA main twins integrated on historical #427. Never usable as a release or #429 gate.
Requires owner's pristine USA game, original selected inputs, locked ROM codec and pinned tools.
No assembly, ROMs, compiled objects, toolchains or private assets are included.
"""
import argparse, collections, io, json, os, re, shutil, subprocess, sys
from pathlib import Path
from types import SimpleNamespace
from elftools.elf.elffile import ELFFile
from decomp.research.file19_699b30_20261220 import proof as p
from decomp.research.cutscene17k_20261204.derive import trim_data
from decomp.paired_replay import inputs,_BIN
from decomp.probe import Elf32
from decomp.overlay_crossregion47 import _trim_object
from decomp import inventory
from decomp.consolidated_batch_promotion import FLAGS
from collections import Counter

ROWS=[('func_8002EB10_2F710',0x2f710,0x7d090,'2F710_wn49_00','9e26db2ccd324a88e69c7b8ee3b7c20fbbd14e402663ce2932aa83bd4796c246'),('func_80030730_31330',0x31330,0x7d190,'exec002_000_000','38f99037dba46b6e11244c3b65de2234c7c648dd2c000bb784a3c2479f94af6c')]
DATA='build/usa/asm/usa/data/main_continued.rodata.s.o'
NEW_DATA='build/usa/asm/usa/data/main_twins20261222_split.s.o'
NAMES={r[0] for r in ROWS}; N=7032; POOL=256; BASE=0x7B6F0; FIRST=0x7D090; END=0x7D290
PARENT_ELF='3021f891bc817f1bb64ca2cf0d1ff46d1657064911da5b2f3d5dba6973302669'
VA=0x80000000-0xc00
def raw(pth):return Elf32(pth.read_bytes())
def obj(n):return 'build/usa/src/main_twins20261222/'+n+'.c.o'
def old(n):return 'build/usa/asm/usa/'+n+'.s.o'
def run(q,cwd,log):p.run(list(map(str,q)),cwd,log)
def entries(paths):
 return sorted(set(re.findall(r'(?<![\w./+*-])build/usa/[A-Za-z0-9_./+-]+\.o(?=\s*\()',paths)))
def split(up,parent,out,rom):
 q=up/'asm/usa/data/main_continued.rodata.s';assert p.digest(q)=='77353a624400b81dd7c3e664a3215cfb93da487723d51bac0c29256445b8b90d'
 original=q.read_text(); eol='enddlabel jtbl_8007CFB0_7DBB0\n';assert original.count(eol)==1
 original=original[:original.index(eol)+len(eol)];assert p.sha(original.encode())=='c052fd53b7c805aea312fe788ad6c6d5544b47d9cf776be91c2faf34c2c52ac3'
 head=original.index('nonmatching D_8007C490_7D090\n');lines=original.splitlines(keepends=True)
 at={int(m[1],16):i for i,l in enumerate(lines) if (m:=p.LINE.match(l))}
 tail=''.join(lines[at[END]:]); assert tail.count('enddlabel D_8007C688_7D288\n')==1;tail=tail.replace('enddlabel D_8007C688_7D288\n','',1)
 markers={int(m[1].split('_')[-1],16):m[1] for l in lines if (m:=re.fullmatch(r'dlabel (D_\w+)\s*',l)) and FIRST<=int(m[1].split('_')[-1],16)<END}
 assert len(markers)==96 and set(markers)<=set(at)
 before=raw(parent/DATA); ix=before.names.index('.rodata'); sym={s.name:(s.value,s.size,s.kind,s.binding) for s in before.symbols if s.section==ix and s.binding in (1,2)}
 alias=['.section .rodata.main_twins_tail,"a"','.Ltwins_end:']
 for off,n in markers.items():
  for k in (n,n+'.NON_MATCHING'):
   pos,size,kind,binding=sym[k];assert pos==off-BASE and kind==1 and binding==1
   alias+=['.globl '+k,'.type '+k+', @object',f'.set {k}, .Ltwins_end - {END-off}',f'.size {k},{size}']
 assert sym[markers[END-8]][1]==104
 out.write_text(original[:head]+'\n'.join(alias)+'\n'+tail)
 pools={}
 for _,_,beg,_,_ in ROWS:
  lays=[]
  for off,i in sorted(at.items()):
   if beg<=off<beg+POOL:
    m=p.LINE.match(lines[i]); op=m[4].strip();assert op.startswith(('.double ','.float '))
    data=bytes.fromhex(m[3]);assert data==rom[off:off+len(data)] and int(m[2],16)==off+VA
    lays.append((off,op,len(data)))
  assert sum(z for _,_,z in lays)==POOL
  pools[beg]='\n'.join('    '+op for _,op,_ in lays)
 return markers,pools
def reference(up,reg,rom,markers,pooltext):
 n,start,pool,_,pin=reg;stock=up/f'asm/usa/{start:X}.s'; assert p.digest(stock)==pin
 body=p.block(stock.read_text(),n); changes=[];addrs=set()
 def replace(m):
  k,label=m[1],m[2];off=int(label.split('_')[-1],16);assert markers[off]==label and pool<=off<pool+POOL
  changes.append((addr,5 if k=='hi' else 6,label));return '%'+k+f'(.Ltwins_pool+{off-pool})'
 out=[]
 for line in body.splitlines():
  ins=p.LINE.match(line)
  if ins:
   off,va,word=[int(x,16) for x in ins.groups()[:3]];assert va==off+VA and int.from_bytes(rom[off:off+4],'big')==word;addr=off-start;addrs.add(addr)
   line=re.sub(r'%(hi|lo)\((D_\w+)\)',replace,line)
   if call:=re.search(r'\bjal\s+(func_\w+)',line):changes.append((addr,4,call[1]))
  out.append(line)
 assert addrs==set(range(0,N,4)) and Counter(x[1] for x in changes)=={4:48,5:48,6:48}
 return p.HEADER+'\n'.join(out)+'\n.section .rodata,"a"\n.balign 4\n.Ltwins_pool:\n'+pooltext+'\n',changes
def normrels(E,poolraw,ref):
 s=E.get_section_by_name('.symtab'); rawt=E.get_section_by_name('.text').data()
 rows=sorted((x['r_offset'],x['r_info_type'],s.get_symbol(x['r_info_sym']).name) for x in E.get_section_by_name('.rel.text').iter_relocations()); assert len(rows)==144
 norm=[x for x in rows if x[1]==4];r=[x for x in rows if x[1] in (5,6)]
 assert len(r)==96
 for (hi,ht,hs),(lo,lt,ls) in zip(r[::2],r[1::2],strict=True):
  assert ht==5 and lt==6 and hs==ls and hs in ('','.rodata'); add=(int.from_bytes(rawt[hi+2:hi+4],'big')<<16)+int.from_bytes(rawt[lo+2:lo+4],'big',signed=True)
  assert 0<=add<POOL;off=poolraw+add; name=f'D_{off+VA:08X}_{off:X}'
  norm.extend([(hi,5,name),(lo,6,name)])
 assert sorted(norm)==sorted(ref)
 return len(rows)
def main():
 a=argparse.ArgumentParser();[a.add_argument('--'+k,type=lambda s:Path(s).resolve(),required=True) for k in ['upstream','parent','source','out','binutils']];a.add_argument('--codec-python',required=True);a.add_argument('--kind',choices=['first','repeat','shadow','negative1','negative2','reference'],required=True);args=a.parse_args()
 assert __debug__;up,parent,out,bin=args.upstream,args.parent,args.out,args.binutils
 work=Path('.splat/usa');ld=work/'mnsg.ld';fm=Path('build/usa/mnsg.elf');image=fm.with_suffix('.z64')
 stock=up/'config/usa'; rom=(stock/'baserom.decompressed.z64').read_bytes()
 assert p.sha(rom)=='e40bee20508c2e29e651dca4e47504e40f908f0a2186e34a582784bf5a64be4c'
 assert p.digest(stock/'baserom.z64')=='1603be37427a33548857fc3d2e8867ede71121c353fb631b79b44f1d94845d80'
 assert p.digest(up/'tools/ido-5.3/cc')==p.CC_PIN and all(p.digest(bin/('mips-linux-gnu-'+tool))==v for tool,v in _BIN.items())
 assert subprocess.check_output(['git','rev-parse','HEAD'],cwd=up,text=True).strip()=='7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee'
 assert not out.exists() and not parent.is_relative_to(out) and not out.is_relative_to(parent);out.mkdir(parents=True)
 if args.kind!='reference':
  assert p.digest(parent/fm)==PARENT_ELF
  from decomp.research.ending16792_20261219 import proof as e
  orig=json.loads((e.HERE/'usa/scope.json').read_text())['parent']
  prev={'successor':orig['successor'],'candidate_elf_sha256':orig['linked_elf_sha256'],'semantic_relocations_after':82106,'semantic_relocation_sha256':'878ef1dfc0e3813daaa74086244ba6b5a9bff1c23fcfb147a19b059daa85bd78'}
  assert inputs(parent,'usa')==prev['successor'] and prev['candidate_elf_sha256']==PARENT_ELF
  assert p.digest(args.source/'results.json')=='5136a8b6db2eead2c06705c467122798eaadf95717ca3a3c1b84efe467b6afff';res=json.loads((args.source/'results.json').read_text())
 def asm(name,src):
  file=out/(name+'.s');file.write_text(src);run([bin/'mips-linux-gnu-as',*p.ASFLAGS,'-o',out/(name+'.o'),file],up,out/(name+'.log'))
 sp=out/'split.s'; markers,pools=split(up,parent,sp,rom)
 asm('split',sp.read_text()); before=raw(parent/DATA);original=before.payload(before.names.index('.rodata'));prefix=FIRST-BASE;suffix=len(original)-(END-BASE)
 trim_data(out/'split.o','.rodata',prefix);trim_data(out/'split.o','.rodata.main_twins_tail',suffix)
 after=raw(out/'split.o'); assert p.payload(after,'.rodata')==p.payload(before,'.rodata',0,prefix)
 assert p.payload(after,'.rodata.main_twins_tail')==p.payload(before,'.rodata',END-BASE,suffix)
 assert p.payload(before,'.rodata',prefix,2*POOL)==(rom[FIRST:END],Counter())
 refs={};repls={NEW_DATA:out/'split.o'};source_id={}
 for i,k in enumerate(ROWS):
  n,start,po,asmname,_=k;shadow,rs=reference(up,k,rom,markers,pools[po]);refs[n]=rs
  old_text=raw(parent/old(asmname));rec=p.payload(old_text,'.text',0,N)[1];assert len(rec)==144 and sorted((u,t,name) for u,t,name,val in rec)==sorted(rs)
  assert len(old_text.payload(old_text.names.index('.text')))==N
  if args.kind in ('shadow','reference'):asm(n,shadow)
  else:
   b=(args.source/(n+'.c')).read_bytes();row=res[n]; assert p.sha(b)==row['positive']['sourceSHA256']
   if args.kind==f'negative{i+1}':
    assert b.count(b'(arg5 + 2.0f)')==24;b=b.replace(b'(arg5 + 2.0f)',b'(arg5 + 4.0f)');assert p.sha(b)==row['changed']['sourceSHA256']
   src=Path('src/main_twins20261222')/(n+'.c');(out/src).parent.mkdir(parents=True,exist_ok=True);(out/src).write_bytes(b)
   source_id[n]=p.sha(b);run([up/'tools/ido-5.3/cc',*FLAGS,'-o',n+'.o',src],out,out/(n+'.log'))
  o=out/(n+'.o');_trim_object(o,N,rom[start:start+N]);trim_data(o,'.rodata',POOL)
  with o.open('rb') as f:
   e=ELFFile(f);fn=e.get_section_by_name('.symtab').get_symbol_by_name(n)
   assert len(fn)==1 and fn[0]['st_size']==N and e.get_section_by_name('.rodata').data()==rom[po:po+POOL];normrels(e,po,rs)
  repls[obj(n)]=o
 if args.kind=='reference': print('USA original assembly audit: 288 named relocations, 512 pool bytes, 104-byte straddling data symbol, retained outside ranges match original selected objects.');return
 txt=(parent/ld).read_text()
 def sub(a,b):
  nonlocal txt
  assert txt.count(a)==1;txt=txt.replace(a,b)
 for name,_,_,asmname,_ in ROWS:sub(old(asmname)+'(.text);',obj(name)+'(.text);')
 sub(DATA+'(.rodata);','\n        '.join([NEW_DATA+'(.rodata);',*[obj(k[0])+'(.rodata);' for k in ROWS],NEW_DATA+'(.rodata.main_twins_tail);']))
 (out/work).mkdir(parents=True);(out/ld).write_text(txt)
 for l in ['undefined_funcs_auto.ld','undefined_syms_auto.ld']:shutil.copyfile(parent/work/l,out/work/l)
 for k in entries(txt):
  pp=out/k;pp.parent.mkdir(parents=True,exist_ok=True);os.link(repls.get(k,parent/k),pp)
 new=inputs(out,'usa');assert new['objects']==prev['successor']['objects'] and new['selectors']==prev['successor']['selectors']+3
 run([bin/'mips-linux-gnu-ld','-T',ld,'-T',work/'undefined_syms_auto.ld','-T',work/'undefined_funcs_auto.ld','--no-check-sections','--emit-relocs','-o',fm],out,out/'ld.log')
 run([bin/'mips-linux-gnu-objcopy','-O','binary','--pad-to=0x2000000','--gap-fill=0x00',fm,image],out,out/'extract.log')
 rawelf=p.digest(out/fm);p.inherit_labels(args,out/fm,p.absolute_labels(parent/fm))
 sy,f,g,marks,secs,(graph,gc,gh)=p.inspect_image(parent/fm)
 nsy,nf,ng,nmarks,nsecs,(ngraph,ngc,ngh)=p.inspect_image(out/fm)
 assert f==nf,(f-nf,nf-f);assert g==ng,(g-ng,ng-g);assert not nmarks-marks and (marks-nmarks)==(set() if args.kind=='shadow' else NAMES)
 mod=Counter();newrefs=Counter()
 with (parent/fm).open('rb') as fp: mb=ELFFile(fp).get_section_by_name('.main')['sh_addr']
 for name,start,po,_,_ in ROWS:
  for pos,typ,label in refs[name]:
   if typ not in (5,6):continue
   h='R_MIPS_'+('HI16' if typ==5 else 'LO16');v=int(label.split('_')[1],16)
   mod['.rel.main',start+VA+pos,h,v,label]+=1
   newrefs['.rel.main',start+VA+pos,h,mb,'.main']+=1
 assert len(mod)==len(newrefs)==192 and not (mod-graph) and not (newrefs & graph)
 assert graph-mod+newrefs==ngraph and gc==ngc,(list(((graph-mod+newrefs)-ngraph).items())[:6], list((ngraph-(graph-mod+newrefs)).items())[:6])
 assert gc==prev['semantic_relocations_after'] and gh==prev['semantic_relocation_sha256']
 actual=(out/image).read_bytes(); changed=[i for i,(x,y) in enumerate(zip(rom,actual,strict=True)) if x!=y]
 bad=args.kind.startswith('negative')
 if bad:
  n,start,_,_,_=ROWS[int(args.kind[-1])-1];assert changed and len({i//4 for i in changed})==1 and all(start<=i<start+N for i in changed);assert {k for k in secs if secs[k]!=nsecs[k]}=={'.main'}
 else:
  assert not changed and secs==nsecs;run([args.codec_python,up/'tools/rommy.py','compress','--input',image,'--output','retail.z64','--manifest',stock/'rommy.yaml','--pad','--verify'],out,out/'codec.log'); assert (out/'retail.z64').read_bytes()==(stock/'baserom.z64').read_bytes()
 inv=inventory.summarize_inventory(sy,nsy,[] if args.kind=='shadow' else sorted(NAMES));assert inv['newly_matching_c']==(0 if args.kind=='shadow' else 2) and not inv['size_annotation_differences'];p.save(out/'inventory.json',inv)
 p.save(out/'result.json',dict(kind=args.kind,accepted=False,stage='NONCANONICAL_427_PREFLIGHT',parent_release='#427',parent_elf=PARENT_ELF,elf=p.digest(out/fm),raw_elf=rawelf,successor=new,expanded=p.sha(actual),retail=None if bad else p.digest(out/'retail.z64'),changed_offsets=changed,strict_inventory=inv,marker_removed=sorted(marks-nmarks),stable_globals=sum(g.values()),functions=sum(f.values()),stable_alloc_sections=len(secs),graph_before=gh,graph_after=ngh,count=ngc,removed=sorted(mod.items()),added=sorted(newrefs.items()),source=source_id,relocations_per_object=144,pool_bytes_per_object=POOL))
 print(args.kind,'verified',p.digest(out/fm),ngh,ngc,changed,flush=True)
if __name__=='__main__':main()
