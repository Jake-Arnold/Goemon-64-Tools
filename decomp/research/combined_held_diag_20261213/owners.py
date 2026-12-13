"""Restore only the reviewed zero-size label annotations for this batch."""
import struct
from decomp.usa_opening_new2_promotion import stable_globals, elf_sections
from decomp.research.cloud_wave4_20261213.owners import linked_labels as base_labels
from decomp.research.promo367_20261125.inline_metadata import restore_inline
from .scope import require as check
EXTRA={"usa":{"D_08001000_6F1210":0x08001000,"D_08000514_721B34":0x08000514},
       "japan_0":{"D_08001810_6DC0B0":0x08001810,"D_08001000_6F5920":0x08001000}}
def restore_jp(elf, pristine, prior, named):
 original_globals,prior_globals,current=map(stable_globals,(pristine,prior,elf))
 raw=elf.read_bytes();buf=bytearray(raw);sec=elf_sections(raw);tab,strs=sec['.symtab'],sec['.strtab']
 proof=[]
 for sym,addr in named.items():
  exp=(f'{addr:08x}','0','FUNC','GLOBAL','DEFAULT','ABS',sym)
  wrong=(*exp[:2],'OBJECT',*exp[3:])
  check(original_globals[exp]==prior_globals[exp]==1 and original_globals[wrong]==prior_globals[wrong]==0 and current[exp]==0 and current[wrong]==1,'symbol type prerequisite '+sym)
  found=[]
  for j in range(tab['size']//16):
   at=tab['offset']+j*16
   st=strs['offset']+struct.unpack_from('>I',raw,at)[0]
   if raw[st:raw.index(b'\0',st)]!=sym.encode():continue
   fields=struct.unpack_from('>IIBBH',raw,at+4)
   check(fields==(addr,0,0x11,0,0xfff1),'unexpected ELF identity '+sym)
   found.append(at+12)
  check(len(found)==1,'ambiguous restoration '+sym)
  buf[found[0]]=0x12
  proof.append(dict(symbol=sym,original_identity=exp,metadata_byte_offset=found[0],compiler_quirk_outcome='EXISTING_QUIRK_REPRODUCED',code_and_relocations_unchanged=True))
 check([i for i,(a,b) in enumerate(zip(raw,buf)) if a!=b]==sorted(x['metadata_byte_offset'] for x in proof),'other byte changed')
 elf.write_bytes(buf)
 return proof
def linked_labels(r,elf,stock,prior):
 result=base_labels(r,elf,stock,prior)
 st=stock/f'build/{r}/mnsg.elf'
 if r=='usa':return result+restore_inline(elf,st,prior,expected=EXTRA[r])
 return result+restore_jp(elf,st,prior,EXTRA[r])
