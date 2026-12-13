import struct
from decomp.probe import Elf32
from decomp.paired_replay import digest
from decomp.research.sweep511_20261213 import bindings
from decomp.usa_opening_new2_promotion import stable_globals
def apply(trial,row,record,stock):
 n='D_9001000'
 assert row['name']=='func_080002D8_70DA18' and row['vma']==0x080002D8 and row['rom_offset']==0x70DA18
 a=('09001000','0','NOTYPE','GLOBAL','DEFAULT','ABS',n)
 for p in (trial.prior,stock/'build/usa/mnsg.elf'):
  g=stable_globals(p)
  assert g[a]==1 and g[(*a[:2],'FUNC',*a[3:])]==0
 obj=trial.co/'build/usa'/(row['staged_path']+'.o')
 raw=obj.read_bytes()
 assert digest(obj)==record['trimmed_object_sha256']
 elf=Elf32(raw)
 hits=[i for i,s in enumerate(elf.symbols) if s.name==n]
 assert len(hits)==1
 i=hits[0]
 tab=elf.sections[elf.names.index('.symtab')]
 off=tab[4]+16*i
 expected_fields=(0,0,0x12,0,0)
 assert struct.unpack_from('>IIBBH',raw,off+4)==expected_fields
 buf=bytearray(raw)
 buf[off+12]=0x10
 assert [j for j,(a,b) in enumerate(zip(raw,buf)) if a!=b]==[off+12]
 bound=Elf32(buf)
 for section in ('.text','.rel.text'):
  assert bindings.payload(elf,section)==bindings.payload(bound,section)
 assert bindings.relocations(elf)==bindings.relocations(bound)
 old=digest(obj);obj.write_bytes(buf)
 record['retained_absolute_reference']={'symbol':n,'raw_trimmed_object_sha256':old,'code_and_relocations_unchanged':True,'metadata_byte_offset':off+12}
 record['trimmed_object_sha256']=digest(obj)
 return record
