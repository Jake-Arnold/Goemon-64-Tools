"""Keep exact case labels in two reconstructed, otherwise intact mixed owners."""
from collections import Counter
import json,subprocess,struct
from pathlib import Path
from decomp.probe import Elf32
from decomp.paired_replay import digest
from decomp.research.sweep511_20261213 import bindings
records=json.loads(Path(__file__).with_name('held-mixed-continued-labels-reviewed.json').read_text())
assert len(records)==27
def readelf(path,flag,names):
 return [q for line in subprocess.check_output(['readelf',flag,str(path)],text=True).splitlines()
         if (q:=line.split()) and q[-1] in names]
def symbols(p,names):
 return Counter(tuple(q[1:6]+q[7:8]) for q in readelf(p,'-Ws',names))
def relocs(p,names):
 return Counter((int(q[0],16),q[2],int(q[3],16),q[-1]) for q in readelf(p,'-rW',names))
def linked_check(p,prior):
 assert symbols(p,records)==symbols(prior,records)
 assert relocs(p,records)==relocs(prior,records)
def restore(trial,parent,stock,path,obj):
 names={n:d[1:] for n,d in records.items() if d[0]==path}
 if not names:return None
 prior_obj=parent/'build/usa'/(path+'.o')
 expected=Counter((f'{va:08x}','0','FUNC','GLOBAL','DEFAULT',n) for n,(va,off,sites) in names.items())
 assert symbols(trial.prior,names)==expected
 assert symbols(stock/'build/usa/mnsg.elf',names)==Counter((x[0],x[1],'NOTYPE',*x[3:]) for x in expected.elements())
 assert relocs(trial.prior,names)==Counter((p,'R_MIPS_32',a,n) for n,(a,off,ss) in names.items() for p in ss)
 a,b=(Elf32(x.read_bytes()) for x in (prior_obj,obj))
 sym_idx=b.names.index(".symtab")
 tab=b.sections[sym_idx]
 assert tab[9]==16 and tab[1]==2
 str_idx=tab[6]
 symbytes=bytearray(b.payload(sym_idx))
 strings=bytearray(b.payload(str_idx))
 for n,(va,off,sites) in names.items():
  for site in sites:
   romoff=site-0x80000400+0x1000
   assert int.from_bytes(trial.rom[romoff:romoff+4],'big')==va
  c=[sym for sym in a.symbols if sym.name==n]
  assert len(c)==1 and not any(sym.name==n for sym in b.symbols)
  assert (c[0].value,c[0].size,c[0].kind,c[0].section)==(off,0,2,a.names.index('.text'))
  at=len(strings)
  strings.extend(n.encode('ascii')+b'\0')
  symbytes.extend(struct.pack('>IIIBBH',at,off,0,0x12,0,b.names.index('.text')))
 raw=bytearray(b.data)
 table_at=struct.unpack_from('>I',raw,32)[0]
 for section,contents in ((str_idx,strings),(sym_idx,symbytes)):
  while len(raw)%4:raw.append(0)
  struct.pack_into('>II',raw,table_at+section*40+16,len(raw),len(contents))
  raw.extend(contents)
 tmp=obj.with_suffix('.retained-continued.o')
 tmp.write_bytes(raw)
 c=Elf32(tmp.read_bytes())
 assert all(bindings.payload(b,n)==bindings.payload(c,n) for n in ('.text','.rel.text'))
 assert bindings.relocations(b)==bindings.relocations(c)
 assert all(c.payload(i)==b.payload(i) for i in range(len(b.sections)) if i not in (sym_idx,str_idx))
 assert len(c.symbols)==len(b.symbols)+len(names)
 assert c.symbols[:len(b.symbols)]==b.symbols
 for n,(va,off,sites) in names.items():
  rows=[sym for sym in c.symbols if sym.name==n]
  assert len(rows)==1 and (rows[0].value,rows[0].size,rows[0].kind,rows[0].section)==(off,0,2,c.names.index('.text'))
 result=dict(before=digest(obj),after=digest(tmp),labels=names)
 tmp.replace(obj)
 return result
