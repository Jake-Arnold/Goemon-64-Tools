"""Replay source-only acquisition-message proof against privately supplied exact expanded originals.

Use from a Goemon checkout, with decomp.text_tokens available. Only checksums and
references are recorded; it never emits game bytecode, token streams or dialogue.
"""
import argparse,csv,hashlib,json,struct
from pathlib import Path

REG={
 'usa':('USA','6ea0ed71032ce08fc2745f412d84936382197494',0x785A0,0x79208,0x8003D310,(0x6F3AF8,0x6F3B2C,0x6F3B60),('Silver Key','Gold Key','Diamond Key')),
 'japan_0':('Japan','6f8745fecc3a5e7d4918c7a73353eb0726116ded',0x7DFD0,0x7EC38,0x8003CF80,(0x6F81A8,0x6F81DC,0x6F8210),('銀（ギン）のカギ','金（きん）のカギ','ダイヤのカギ')),
}
BATTERY={'usa':(0x726E3C,'Battery'),'japan_0':(0x72B25C,'２ごうデンチ')}
def check(b,msg):
 if not b:raise ValueError(msg)
def u(rom,p):return struct.unpack_from('>I',rom,p)[0]
def hashes(b):return hashlib.sha256(b).hexdigest()
def replay(reg,rom,inventory,codec,hashguard=True):
 col,sha,p,f,vm,sites,names=REG[reg]
 check(not hashguard or (len(rom)==33554432 and hashlib.sha1(rom).hexdigest()==sha),'wrong original ROM')
 info=inventory['file_93']
 base=int(info[col+' expanded ROM offset'],0)
 size=int(info[col+' expanded bytes'])
 script=rom[base:base+size]; out=[]
 starts=[]
 for n,(site,name)in enumerate([*zip(sites,names),BATTERY[reg]]):
  event=0x6D+n if n<3 else 0x81
  load=site-8 if n<3 else site-12
  arg=site+4 if n<3 else site-4
  check(u(rom,load)==0x3C190000|((vm+0x8000)>>16),'wrong launcher address high word')
  check(u(rom,load+4)==0x27390000|(vm&65535),'wrong launcher address low word')
  check(u(rom,site)==0x0320f809 and u(rom,arg)==0x24040000+event,'wrong JALR or literal event')
  resource=struct.unpack_from('>h',rom,f+2*event)[0];ptr=u(rom,p+4*event)
  check(resource==93 and ptr>>24==8 and ptr%4==0,'invalid original VM entry')
  start=ptr&0xFFFFFF; starts.append(start)
  references=[];pc=start; count=0
  # The identifying text lies in the straight-line prefix before branch/choice.
  while pc+8<=size and count<20:
   op=u(script,pc); nwords={0x8004:4,0x800B:2,0x8010:2}.get(op)
   check(nwords and pc+4*nwords<=size,'unsupported prefix opcode before identifying text')
   if op==0x8004:check(u(script,pc+8)==0x8009,'expected literal assignment')
   if op==0x8010:
    operand=u(script,pc+4); text_start=operand&0xffffff
    check(operand>>24==8 and text_start%2==0 and text_start<start,'out of range text')
    tokens=[]
    stop=text_start
    while stop+2<=start and len(tokens)<192:
     val=struct.unpack_from('>h',script,stop)[0];stop+=2
     if val==-1:break
     tokens.append(val)
    else:raise ValueError('no text terminator')
    check(codec.roundtrip_original(reg,tokens),'lossy original token decoding')
    references.append((pc,text_start,stop))
    if name in codec.decode_tokens(reg,tokens):
     out.append(dict(variant=n,role=('silver','gold','diamond','sasuke_battery_no_2')[n],event=event,resource=resource,native_call_rom_offset=site,
       script_start=start,first_named_text_command=pc,script_prefix_sha256=hashes(script[start:pc+8]),
       text_range=[text_start,stop],text_sha256=hashes(script[text_start:stop]),text_references_in_prefix=len(references)))
     break
   pc+=4*nwords;count+=1
  else:raise ValueError('missing identifying text')
 check(starts==sorted(set(starts)) and len(out)==4,'missing distinct key variants')
 return dict(original_expanded_sha1=sha,resource_expanded_rom_offset=base,roles=out)
def main():
 p=argparse.ArgumentParser(description=__doc__);p.add_argument('--usa',required=True,type=Path);p.add_argument('--japan',required=True,type=Path);p.add_argument('--inventory',required=True,type=Path);p.add_argument('--test',action='store_true');a=p.parse_args()
 from decomp import text_tokens as codec
 with a.inventory.open(newline='') as f:inv={r['File']:r for r in csv.DictReader(f)}
 results={}
 for reg,pa in (('usa',a.usa),('japan_0',a.japan)):
  raw=pa.read_bytes();results[reg]=replay(reg,raw,inv,codec)
  if a.test:
   _,_,p,f,_,sites,_=REG[reg]
   for off in (sites[0]+7,f+2*0x6e+1,p+4*0x6f,BATTERY[reg][0]-1):
    changed=bytearray(raw);changed[off]^=1
    try:replay(reg,changed,inv,codec,hashguard=False)
    except ValueError:pass
    else:raise AssertionError('negative did not fail')
 print(json.dumps(results,indent=2))
if __name__=='__main__':main()
