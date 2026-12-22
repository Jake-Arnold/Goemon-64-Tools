from score import *
prefix=ROOT/'checkout/decomp/research'
pr=pref=('usa_dec15night_w23_20261215' if US else 'japan_dec16counter_20261216')
sib='func_080001BC_'+('73494C' if US else '738CFC')
sibling=(prefix/pr/'sources'/sib/'candidate.c').read_text()
def combine(s):
 h,b=s.split('void '+SYM+'(',1);sibh,sibb=sibling.split('void '+sib+'(',1)
 if not US:h=h.replace("extern M2C_UNK D_801624C8_1630C8;","extern void *D_801624C8_1630C8[];")
 h+='\n#define M2C_UNALIGNED32(x) (x)\n'
 for ln in sibh.splitlines():
  if ln.startswith('#define call_'):h+=ln+'\n'
  elif ln.startswith('extern') and not re.search(r'\b'+re.search(r'\b((?:func_|D_)\w+)',ln)[1]+r'\b',h):
   if SYM in ln:ln='extern void '+SYM+'(void*,M2C_UNK);'
   h+=ln+'\n'
 scalar='D_08003E30_'+('7385C0' if US else '73C970')
 assert scalar in sibb and struct.unpack('>f',ROM[off-4:off])[0]==-395
 return h+'\nvoid '+sib+'('+sibb.replace(scalar,'(-395.0f)')+'\nvoid '+SYM+'('+b
def check(v):
 d=W/'scratch'/R/('combined-'+v);d.mkdir(exist_ok=True)
 s=combine((d.parent/v/'candidate.c').read_text());(d/'candidate.c').write_text(s)
 p=subprocess.run([CC,*FLAGS,'-o','candidate.o','candidate.c'],cwd=d,stdout=subprocess.PIPE,stderr=subprocess.STDOUT)
 if p.returncode:print(p.stdout.decode()[-2000:]);return
 with (d/'candidate.o').open('rb') as f:
  e=ELFFile(f);z=e.get_section_by_name('.symtab');o,n=[z.get_symbol_by_name(q)[0] for q in (sib,SYM)]
  uq={x.name for x in z.iter_symbols() if x.name and x['st_shndx']=='SHN_UNDEF'}
  print(sib,'offset/size',o['st_value'],o['st_size'],SYM,n['st_value'],n['st_size'])
  print('rodata prefix:',e.get_section_by_name('.rodata').data()[:4]==ROM[off-4:off])
  assert n['st_value']==VA-0x080001bc, n['st_value']
  size=n['st_size']
 assert all(len(addresses[n])==1 for n in uq),[n for n in uq if len(addresses[n])!=1]
 recipe='OUTPUT_ARCH(mips)\nSECTIONS { .text 0x080001BC : SUBALIGN(4) { *(.text) } .rodata 0x08003E30 : SUBALIGN(4) { *(.rodata) } /DISCARD/ : { *(*) } }\n'+''.join(f'{n} = 0x{next(iter(addresses[n])):x};\n' for n in sorted(uq))
 (d/'candidate.ld').write_text(recipe)
 subprocess.run([LD,'-EB','-m','elf32btsmip','--no-relax','-T','candidate.ld','candidate.o','-o','candidate.elf'],cwd=d,check=True)
 with (d/'candidate.elf').open('rb') as f:
  e=ELFFile(f); tx=e.get_section_by_name('.text').data();rd=e.get_section_by_name('.rodata').data(); b=tx[0x8f0:0x8f0+size];tb=rd[4:80]
  srcold=BEGIN-0x8f0;res=dict(region=R,neighbor_bytes=0x8f0,neighbor_exact=tx[:0x8f0]==ROM[srcold:BEGIN],first_pool_word_exact=rd[:4]==ROM[off-4:off],all_184_literal_bytes_exact=rd[80:264]==ROM[off+76:off+260],function_bytes=size,frame=-struct.unpack_from('>h',b,2)[0],function_exact=b==gold,jump_entries=sum(x==y for x,y in zip(words(tb),words(tbl))),same_position_words=sum(x==y for x,y in zip(words(b),words(gold))))
  print(v,res);(d/'report-context.json').write_text(json.dumps(res,indent=2))
if __name__=='__main__':
 score('finalr7-3',base);check('finalr7-3')
