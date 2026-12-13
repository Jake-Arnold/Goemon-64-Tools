from pathlib import Path
import subprocess
from decomp.probe import Elf32
from decomp.paired_replay import digest
from decomp.research.sweep511_20261213 import bindings
from collections import Counter

def case_globals(elf):
 return Counter(tuple(q[1:8]) for line in subprocess.check_output(['readelf','-Ws',str(elf)],text=True).splitlines() if len(q:=line.split())==8 and q[-1] in LABELS)
LABELS={
 ".L08003878_6EC9C8":0x08003878,
 ".L08003894_6EC9E4":0x08003894,
 ".L080038B0_6ECA00":0x080038B0,
 ".L080038CC_6ECA1C":0x080038CC,
 ".L080038E8_6ECA38":0x080038E8,
}
def append(trial, r, row, record, stock):
 assert r=='usa' and row['name']=='func_08003818_6EC968'
 assert row['vma']==0x08003818 and row['rom_offset']==0x6EC968 and row['original_bytes']==0x120
 prior=case_globals(trial.prior);stockglobals=case_globals(stock/'build/usa/mnsg.elf')
 args=[]
 for n,a in LABELS.items():
  for img,kind in ((prior,'FUNC'),(stockglobals,'NOTYPE')):
   assert sum(v for k,v in img.items() if k[:5]==(f'{a:08x}','0',kind,'GLOBAL','DEFAULT') and k[-1]==n)==1
  rtl=trial.rom[0x6EE928:0x6EE928+20]
  assert a in [int.from_bytes(rtl[j:j+4],'big') for j in range(0,len(rtl),4)]
  assert 0<a-row['vma']<row['original_bytes'] and (a&3)==0
  args+=['--add-symbol',f'{n}=.text:{a-row["vma"]:#x},global,function']
 obj=trial.co/'build/usa'/(row['staged_path']+'.o')
 prior_hash=digest(obj);assert prior_hash==record['trimmed_object_sha256']
 before=Elf32(obj.read_bytes())
 assert not any(s.name in LABELS for s in before.symbols)
 temp=obj.with_suffix('.audited.o')
 subprocess.run(['mips-linux-gnu-objcopy',*args,str(obj),str(temp)],check=True)
 after=Elf32(temp.read_bytes())
 for s in ('.text','.rel.text'):
  assert bindings.payload(before,s)==bindings.payload(after,s),s
 assert bindings.relocations(before)==bindings.relocations(after)
 for n,a in LABELS.items():
  matches=[s for s in after.symbols if s.name==n]
  assert len(matches)==1
  s=matches[0];assert (s.value,s.size,s.kind,s.section)==(a-row['vma'],0,2,after.names.index('.text'))
 temp.replace(obj)
 record['trimmed_object_sha256']=digest(obj)
 record['retained_zero_size_table_symbols']={'source_sha256':prior_hash,'symbols':LABELS,'code_and_relocations_unchanged':True}
 return record
