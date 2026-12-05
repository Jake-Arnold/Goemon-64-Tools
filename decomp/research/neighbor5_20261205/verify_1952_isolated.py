#!/usr/bin/env python3
"""Verify USA texture setup source with the pinned compiler/assembler, pristine ASM and retail ROM.
Source-only. Proves all original words and named relocations using address-only metadata and unmodified IDO output. Does not perform whole-ROM G2."""
import argparse,hashlib,json,os,re,struct,subprocess,tempfile
from pathlib import Path
def h(x):return hashlib.sha256(x).hexdigest()
def need(x,m):
 if not x:raise RuntimeError(m)
def obj(path,name):
 b=path.read_bytes();need(b[:7]==b'\x7fELF\x01\x02\x01','not big-endian ELF32');ofs=struct.unpack_from('>I',b,32)[0];st,n,ix=struct.unpack_from('>HHH',b,46); ss=[struct.unpack_from('>10I',b,ofs+i*st) for i in range(n)]
 sec=lambda i:b[ss[i][4]:ss[i][4]+ss[i][5]]
 string=lambda b,k:b[k:b.index(0,k)].decode()
 names=[string(sec(ix),s[0]) for s in ss];ti=names.index('.text');si=names.index('.symtab');stb=sec(ss[si][6]);sy=[(string(stb,i),v,l,t,sc) for i,v,l,t,_,sc in struct.iter_unpack('>IIIBBH',sec(si))]
 fs=[(k,v,l) for k,v,l,t,sc in sy if t&15==2 and sc==ti and l];need(len(fs)==1 and fs[0][0]==name,'unexpected native functions');off,size=fs[0][1:]; rel=sorted((o,v&255,sy[v>>8][0] or names[sy[v>>8][-1]]) for i,s in enumerate(ss) if s[1]==9 and s[7]==ti for o,v in struct.iter_unpack('>II',sec(i)))
 need(not any(s[5] and s[2]&2 and s[1] in (1,8) and i!=ti and names[i] not in ('.reginfo','.MIPS.abiflags') for i,s in enumerate(ss)),'unexpected allocated data')
 return sec(ti)[:size],rel,off,size
def main():
 ap=argparse.ArgumentParser();ap.add_argument('--upstream',type=Path,required=True);ap.add_argument('--canonical-elf',type=Path,required=True);ap.add_argument('--source',type=Path,default=Path(__file__).resolve().parent/'candidate.c');ap.add_argument('--negative',type=Path,default=Path(__file__).resolve().parent/'negative.c');a=ap.parse_args()
 up=a.upstream.resolve();elf=a.canonical_elf.resolve();cc=up/'tools/ido-5.3/cc';need(h(cc.read_bytes())=='76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0','wrong IDO');name='func_80211870_670820';vma=0x80211870;off=0x670820;size=1952
 run=lambda ar:subprocess.check_output(list(map(str,ar)),cwd=up)
 values={}
 for line in run(['readelf','-Ws',elf]).decode().splitlines():
  row=line.split()
  if len(row)==8 and row[6]!='UND':
   try: val,sz=int(row[1],16),int(row[2],0)
   except ValueError:continue
   values.setdefault(row[7],set()).add((val,sz,row[3]))
 need(values[name]=={(vma,size,'FUNC')} and values[name+'.NON_MATCHING']=={(vma,size,'OBJECT')},'not exact ASM-owned canonical symbol')
 rom=(up/'config/usa/baserom.decompressed.z64').read_bytes();need(hashlib.sha1(rom).hexdigest()=='6ea0ed71032ce08fc2745f412d84936382197494','wrong expanded ROM');wanted=rom[off:off+size]
 body=re.search(r'^glabel '+name+r'\s*$.*?^endlabel '+name+r'\s*$',(up/'asm/usa/66C250.s').read_text(),re.M|re.S)[0]
 need(b''.join(bytes.fromhex(v) for v in re.findall(r'/\* [0-9A-F]{6} [0-9A-F]{8} ([0-9A-F]{8}) \*/',body))==wanted,'original assembly differs from retail ROM')
 heads=['.include "macro.inc"','.set noat','.set noreorder','.set gp=64','.section .text,"ax"']
 records=[(0x6709ac,0x6709b4,0x08007000,'D_8007000','.L08007000_6BA2A0'),(0x670a6c,0x670a74,0x0800b000,'D_800B000','.L0800B000_6BE2A0')]
 shadow=body;delta=[]; marker=(up/'config/usa/reloc_addrs/reloc_addrs.txt').read_text();undef=(up/'config/usa/reloc_addrs/undefined_syms.txt').read_text()
 for hi,lo,va,asset,overlay in records:
  need(values[asset]=={(va,0,'NOTYPE')},'missing authentic fixed asset symbol');need(f'{overlay} = 0x{va:08X};' in undef,'missing original fixed address attribution')
  for pos,ty,opcode,tag in [(hi,5,'lui','hi'),(lo,6,'addiu','lo')]:
   need(f'rom:0x{pos:X} reloc:MIPS_NONE symbol:{overlay}' in marker,'missing exact MIPS_NONE');pattern=r'^([^\n]*?/\* '+f'{pos:X}'+r' [0-9A-F]+ [0-9A-F]+ \*/\s*'+opcode+r'\s+[^\n]*?, )[^,\n]+$';shadow,count=re.subn(pattern,lambda m:m[1]+f'%{tag}({asset})',shadow,flags=re.M);need(count==1,'independent shadow site missing');delta.append((pos-off,ty,asset))
 flags='-c -G 0 -non_shared -Xfullwarn -Xcpluscomm -Iinclude -Ilibultra/include -Ilibultra/include/PR -Isrc -I. -Wab,-r4300_mul -woff 649,838,712 -D_LANGUAGE_C -D_FINALROM -DF3DEX_GBI -D__sgi -DNDEBUG -O2 -mips2'.split()
 with tempfile.TemporaryDirectory() as td:
  w=Path(td);refs={}
  for nm,bb in [('raw',body),('shadow',shadow)]:
   f=w/(nm+'.s');f.write_text('\n'.join(heads)+'\n'+bb+'\n');run(['mips-linux-gnu-as','-EB','-mtune=vr4300','-march=vr4300','-mabi=32','-Iinclude','-I.','-o',w/(nm+'.o'),f])
  # Original IDO has two representations: -c leaves known asset addresses as named link relocations;
  # -S + its own assembler can resolve genuine fixed segment addresses at assembly instead.
  # Only two absolute declarations are prefixed. No emitted instruction is read, edited or rewritten.
  run([cc,*flags,'-o',w/'direct.o',a.source.resolve()])
  # Keep all compiler outputs outside the pristine upstream.
  fixed_flags=[('-I'+str((up/x[2:]).resolve())) if x.startswith('-I') else x for x in flags if x!='-c']
  def build_bound(nm,src,bind):
   assetdir=w/nm;assetdir.mkdir();subprocess.run([cc,*fixed_flags,'-S',src.resolve()],cwd=assetdir,check=True)
   stream=(assetdir/(src.stem+'.s')).read_bytes()
   hdr=''.join(f'.globl {sym}\n{sym} = {va:#010x}\n' for sym,va in bind).encode('ascii')
   staged=assetdir/'stage.s';staged.write_bytes(hdr+stream);need(staged.read_bytes()[len(hdr):]==stream,'modified compiler stream')
   subprocess.run([cc,'-c','-O2','-mips2','-non_shared','-G','0','-Wab,-r4300_mul',str(staged),'-o',str(w/(nm+'.o'))],cwd=assetdir,check=True)
  orig_bind=[(asset,next(iter(values[asset]))[0]) for _,_,_,asset,_ in records]
  for nm,src,addr in [('native',a.source,orig_bind),('negative',a.negative,orig_bind),('omit-first',a.source,orig_bind[1:]),('omit-second',a.source,orig_bind[:1]),('wrong-first',a.source,[(orig_bind[0][0],orig_bind[0][1]+4),orig_bind[1]]),('wrong-second',a.source,[orig_bind[0],(orig_bind[1][0],orig_bind[1][1]+4)])]:build_bound(nm,src,addr)
  rx={}
  for nm in ('raw','shadow','direct','native','negative','omit-first','omit-second','wrong-first','wrong-second'):
   ob=w/(nm+'.o');b,rr,sv,sz=obj(ob,name);need((sv,sz)==(0,size),'incorrect object extent')
   sym=sorted({x[2] for x in rr});need(all(len({x[0] for x in values[s]})==1 for s in sym),'reloc symbol ambiguous')
   ld=w/'input.ld';ld.write_text(f'SECTIONS {{ .text 0x{vma:X} : SUBALIGN(4) {{ *(.text) }} /DISCARD/ : {{ *(.reginfo) *(.MIPS.abiflags) *(.pdr) *(.comment) *(.mdebug*) }} }}\n'+''.join(f'{s} = 0x{next(iter(values[s]))[0]:x};\n' for s in sym))
   out=w/(nm+'.elf');run(['mips-linux-gnu-ld','-EB','-m','elf32btsmip','--emit-relocs','-T',ld,'-o',out,ob]);linked,linked_rr,sv,sz=obj(out,name);need((sv,sz)==(vma,size),'incorrect linked extent')
   hashes=h(linked);wd=sum(x==y for x,y in zip(struct.iter_unpack('>I',linked),struct.iter_unpack('>I',wanted)))
   rx[nm]={'object_text_sha256':h(b),'relocations':len(rr),'linked_sha256':hashes,'matching_original_words':wd}
   refs[nm]=b,rr,linked
  raw=refs['raw'];nat=refs['native'];shadow=refs['shadow'];neg=refs['negative']
  need(nat==raw, 'native does not match untouched original text, original relocations and linked bytes')
  need(nat[2]==wanted and len(nat[1])==199,'original ROM or original graph mismatch')
  need(refs['direct']==shadow and refs['direct'][2]==wanted,'plain -c does not match independent symbolic reference')
  need(sorted(set(shadow[1])-set(raw[1]))==sorted(delta) and not set(raw[1])-set(shadow[1]),'symbolic-reference delta unexpected')
  for j,nm in enumerate(('omit-first','omit-second')):
   b,rr,linked=refs[nm];need(linked==wanted and sorted(set(rr)-set(raw[1]))==sorted(delta[j*2:j*2+2]) and not set(raw[1])-set(rr),'missing binding not detected')
  for j,nm in enumerate(('wrong-first','wrong-second')):
   b,rr,linked=refs[nm];need(rr==raw[1] and linked!=wanted,'wrong binding not rejected')
  need(neg[2]!=wanted and neg[1]==nat[1], 'behavior change not rejected with same graph')
  print(json.dumps(dict(name=name,extent=size,vma=hex(vma),rom_offset=hex(off),expanded_rom_sha1=hashlib.sha1(rom).hexdigest(),native_sha256=h(a.source.read_bytes()),negative_sha256=h(a.negative.read_bytes()),cc_sha256=h(cc.read_bytes()),asset_names_and_values=dict(orig_bind),remaining_raw_object_differences=0,raw_named_relocations_equal=True,assembly_pipeline='untouched original IDO -S listing prefixed by two address-only declarations; original IDO assembler',direct_c_object_matches_raw_reference=False,dual_reference_relocation_delta_for_direct_c=delta,results=rx,whole_rom_relink='not run'),indent=2))
if __name__=='__main__':main()
