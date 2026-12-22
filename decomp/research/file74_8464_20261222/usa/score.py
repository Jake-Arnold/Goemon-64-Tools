from pathlib import Path
import struct,json,re,itertools,subprocess,hashlib,sys,difflib
from elftools.elf.elffile import ELFFile
from collections import defaultdict
W=Path(__file__).resolve().parent
import os
ROOT=Path(os.environ['GOEMON_PRIVATE_ROOT'])
FLAGS='-c -G 0 -non_shared -Xfullwarn -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712 -D_LANGUAGE_C -D_FINALROM -DF3DEX_GBI -D__sgi -DNDEBUG -O2 -mips2'.split()
R='usa' if len(sys.argv)<2 else sys.argv[1]
US=R=='usa'; PREF='usa' if US else 'japan'
SYM='func_08000AAC_'+('73523C' if US else '7395EC')
BEGIN=int(SYM[-6:],16);VA=0x8000aac;TVA=0x8003e34
ROM=(ROOT/f'{PREF}-pristine/config/{R}/baserom.decompressed.z64').read_bytes()
gold=ROM[BEGIN:BEGIN+8464]; off=(0x7385c4 if US else 0x73c974)
tbl=ROM[off:off+76]
CC=ROOT/f'{PREF}-pristine/tools/ido-5.3/cc';LD=ROOT/'toolchain/root/usr/bin/mips-linux-gnu-ld'
MAP=ROOT/f'{PREF}-dispatch-parent/build/{R}/mnsg.elf'
with MAP.open('rb') as f:
 sy=ELFFile(f).get_section_by_name('.symtab'); addresses=defaultdict(set)
 for x in sy.iter_symbols():
  if x['st_shndx']!='SHN_UNDEF':addresses[x.name].add(x['st_value'])
base=(W/R/'candidate.c').read_text()
def words(b):return list(struct.unpack(f'>{len(b)//4}I',b))
def seg(table,length):
 starts=[n-VA for n in words(table)];bounds=sorted(set(starts)|{length})
 assert all(0<=a<length for a in starts)
 return [(a,bounds[bounds.index(a)+1]) for a in starts]
def pattern(x):
 opc=x>>26
 return opc<<6|(x&63 if opc in (0,16,17,18) else 0)
def score(name,src):
 d=W/'scratch'/R/name;d.mkdir(parents=True,exist_ok=True)
 (d/'candidate.c').write_text(src)
 proc=subprocess.run([str(CC),*FLAGS,'-o','candidate.o','candidate.c'],cwd=d,stdout=subprocess.PIPE,stderr=subprocess.STDOUT)
 if proc.returncode: print(name,'compile err',proc.stdout.decode(errors='replace')[-700:],flush=True);return
 with (d/'candidate.o').open('rb') as f:
  ef=ELFFile(f); sy=ef.get_section_by_name('.symtab'); n=sy.get_symbol_by_name(SYM)[0]['st_size'];obj=ef.get_section_by_name('.text').data()
  undefined={x.name for x in sy.iter_symbols() if x.name and x['st_shndx']=='SHN_UNDEF'}
  bad=[sy.get_symbol(x['r_info_sym']).name for x in ef.get_section_by_name('.rel.text').iter_relocations() if x['r_info_type']==4 and sy.get_symbol(x['r_info_sym']).name.startswith('func_8')]
 assert not any(len(addresses[n])!=1 for n in undefined),[(n,addresses[n]) for n in undefined if len(addresses[n])!=1]
 recipe='OUTPUT_ARCH(mips)\nSECTIONS { .text 0x08000AAC : SUBALIGN(4) { *(.text) } .rodata 0x08003E34 : SUBALIGN(4) { *(.rodata) } /DISCARD/ : { *(*) } }\n'+''.join(f'{n} = 0x{next(iter(addresses[n])):x};\n' for n in sorted(undefined))
 (d/'candidate.ld').write_text(recipe)
 subprocess.run([LD,'-EB','-m','elf32btsmip','--no-relax','-T','candidate.ld','candidate.o','-o','candidate.elf'],cwd=d,check=True,stdout=subprocess.DEVNULL)
 with (d/'candidate.elf').open('rb') as f:
  elf=ELFFile(f); t=elf.get_section_by_name('.text').data()[:n];table=elf.get_section_by_name('.rodata').data()[:76]
 q=dict(region=R,variant=name,bytes=n,frame=-struct.unpack_from('>h',t,2)[0],forbidden_cross_bank=bad,exact_text=t==gold,exact_table=table==tbl,source_sha256=hashlib.sha256(src.encode()).hexdigest())
 a=seg(tbl,len(gold));b=seg(table,n); a=[(0,min(x for x,y in a))]+a;b=[(0,min(x for x,y in b))]+b;diffs=[]
 for (h,j),(k,l) in zip(a,b):
  orig=words(gold[h:j]);cand=words(t[k:l]);pa=list(map(pattern,orig));pb=list(map(pattern,cand));mt=difflib.SequenceMatcher(a=pa,b=pb,autojunk=False).get_matching_blocks()
  diffs.append(dict(delta=(l-k)-(j-h),same=sum(x==y for x,y in zip(orig,cand)),opcost=len(pa)+len(pb)-2*sum(i.size for i in mt)))
 q['cases']=diffs;q['total_opcost']=sum(i['opcost'] for i in diffs);q['case_abs_delta']=sum(abs(i['delta']) for i in diffs)
 (d/'report.json').write_text(json.dumps(q,indent=2))
 print(name,n,q['frame'],len(bad),q['total_opcost'],q['case_abs_delta'],diffs[-1],flush=True)
 return q
if __name__=='__main__':score('finalr7-3',base)

