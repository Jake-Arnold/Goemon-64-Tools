"""Optional, private original-ROM verification. Produces counts, never redistributes bytes.
python replay_original.py USA-expanded.z64 JP-expanded.z64 [directory containing the two reviewed JSON files]
"""
import hashlib,json,sys,struct
from pathlib import Path
DEFS=[('usa','6ea0ed71032ce08fc2745f412d84936382197494',0x5bfaa0,0x587370,0x801cb460),('japan_0','6f8745fecc3a5e7d4918c7a73353eb0726116ded',0x5c4a50,0x58cb60,0x801d0b90)]
def check(files,d):
 rows=sum([json.loads((d/f).read_text()) for f in ('movement_records.json','original_only.json')],[]); counts=[0,0,0,0]
 for (reg,dig,table,root,base),p in zip(DEFS,files):
  b=Path(p).read_bytes();assert len(b)==32*1024*1024 and hashlib.sha1(b).hexdigest()==dig
  rr=[r for r in rows if r['region']==reg]
  for r in rr:
   off=r['rom_offset'];vma=r['vma'];size=r['size']
   assert off-root+base==vma and r['name']==f'func_{vma:08X}_{off:X}'
   assert hashlib.sha256(b[off:off+size]).hexdigest()==r['original_sha256'];counts[0]+=1
   ev=r['action_table_evidence']
   if ev:
    address=table+4*ev['entry'];assert address==ev['rom_offset'] and struct.unpack_from('>I',b,address)[0]==vma;counts[1]+=1
   cp=next(s for s in rows if s['name']==r['independent_original_counterpart'] and s['region']!=r['region']);assert cp['independent_original_counterpart']==r['name'] and cp['alias']==r['alias'];counts[2]+=1
  # Decoded constants checked from each independently identified original sequence.
  if reg=='usa': c0,c1,c2=0x5c6e40,0x5c70cc,0x5c7094
  else:c0,c1,c2=0x5cbdc8,0x5cc024,0x5cbfec
  assert b[c0:c0+12]==struct.pack('>III',0x3f75c290,0x4019999a,0x40333333)
  assert struct.unpack_from('>fd',b,c1)==(0.8666665554046631,1e-05)
  assert struct.unpack_from('>ffff',b,c2)==tuple(struct.unpack('>f',struct.pack('>f',x))[0] for x in (.8,.4,1.6,.8))
  counts[3]+=9
 return counts
if __name__=='__main__':print('PASS: original function hashes, installed action entries, reciprocal original IDs, constants checked:',check(sys.argv[1:3],Path(sys.argv[3]) if len(sys.argv)>3 else Path(__file__).parent))
