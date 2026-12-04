"""Validate the two File 70 departure tracks using privately supplied original ROMs.

Emits only addresses, metadata and checksums, never script, assets or dialogue.
"""
import argparse,csv,hashlib,json,struct
from pathlib import Path

REG={
 'usa':('USA','6ea0ed71032ce08fc2745f412d84936382197494',0x785A0,0x79208,0x8003D388,((0x72E9D8,0x72E9C8,0x72E5DC,0x72E508,0x037C,'America'),(0x72F1C0,0x72F1B0,0x72EDB4,0x72E584,0x0B54,'France')),'Impact'),
 'japan_0':('Japan','6f8745fecc3a5e7d4918c7a73353eb0726116ded',0x7DFD0,0x7EC38,0x8003CFF8,((0x732BD8,0x732BC8,0x7327DC,0x732708,0x037C,'ア、メ〜リカ'),(0x7333BC,0x7333AC,0x732FB0,0x732784,0x0B50,'おフラ〜ンス')),'インパクト'),
}
def check(b,msg):
 if not b:raise ValueError(msg)
def u(rom,p):return struct.unpack_from('>I',rom,p)[0]
def d(blob):return hashlib.sha256(blob).hexdigest()
def replay(reg,rom,inventory,codec,guard=True):
 col,sha,p,f,vm,calls,speaker=REG[reg]
 check(not guard or (len(rom)==33554432 and hashlib.sha1(rom).hexdigest()==sha),'wrong expanded original')
 out=[]
 for i,(site,operand,body,install,vma,term) in enumerate(calls):
  event=(0x1D4,0x1F4)[i]; resource=(101,102)[i]
  check(u(rom,install)==0x3C040800 and u(rom,install+8)==0x24840000+vma,'wrong selected callback')
  check((u(rom,install+4)&0xfc00003f)==9,'wrong scheduling call')
  check(u(rom,operand)==0x24040000+event and u(rom,site)==0x0320f809 and u(rom,site+4)==0x24050001,'wrong event call or recipient')
  check(u(rom,site-8)==0x3C190000|((vm+0x8000)>>16) and u(rom,site-4)==0x27390000|(vm&65535),'wrong VM launcher')
  check(struct.unpack_from('>h',rom,f+event*2)[0]==resource,'wrong regional resource')
  ptr=u(rom,p+event*4);check(ptr>>24==8 and ptr%4==0,'bad event pointer');start=ptr&0xffffff
  r=inventory['file_'+str(resource)];base=int(r[col+' expanded ROM offset'],0);end=base+int(r[col+' expanded bytes'])
  script=rom[base:end];pc=start;texts=0;says=False
  for _ in range(24):
   op=u(script,pc)
   if op==0x8004:
    check(u(script,pc+8)==0x8009,'not literal setup');pc+=16;continue
   check(op==0x8010,'unexpected op before location')
   ref=u(script,pc+4)
   off=ref&0xffffff
   check(ref>>24==8 and off%2==0 and off<start,'invalid text reference')
   ts=[];end_text=off
   while end_text+2<=start and len(ts)<192:
    word=struct.unpack_from('>h',script,end_text)[0];end_text+=2
    if word==-1:break
    ts.append(word)
   else:raise ValueError('unterminated original text')
   check(codec.roundtrip_original(reg,ts),'original token round-trip failed')
   decoded=codec.decode_tokens(reg,ts); texts+=1;says=says or speaker in decoded
   if term in decoded:
    check(says,'speaker absent before location')
    out.append(dict(selected_mode=(1,0)[i],destination=('America','France')[i],native_callback_rom_offset=body,native_install_rom_offset=install,native_event_call_rom_offset=site,event=event,resource=resource,relative_script_entry=start,prefix_sha256=d(script[start:pc+8]),text_refs_through_identification=texts,location_text_sha256=d(script[off:end_text])))
    break
   pc+=8
  else:raise ValueError('expected destination did not appear')
 return dict(original_expanded_sha1=sha,departures=out)
def main():
 p=argparse.ArgumentParser(description=__doc__);p.add_argument('--usa',required=True,type=Path);p.add_argument('--japan',required=True,type=Path);p.add_argument('--inventory',required=True,type=Path);p.add_argument('--test',action='store_true');a=p.parse_args()
 from decomp import text_tokens as codec
 with a.inventory.open(newline='') as f:inv={r['File']:r for r in csv.DictReader(f)}
 out={}
 for reg,pa in (('usa',a.usa),('japan_0',a.japan)):
  raw=pa.read_bytes();out[reg]=replay(reg,raw,inv,codec)
  if a.test:
   *_,calls,_=REG[reg]
   for pos in (calls[0][0]+7,calls[1][3]+11,calls[0][1]+3):
    mutated=bytearray(raw); mutated[pos]^=1
    try:replay(reg,mutated,inv,codec,False)
    except ValueError:pass
    else:raise AssertionError('mutant incorrectly accepted')
 print(json.dumps(out,indent=2))
if __name__=='__main__':main()
