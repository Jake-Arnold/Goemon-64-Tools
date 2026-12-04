"""Read-only local trace of selector-4 attack list and callback table. No asset bytes emitted."""
import argparse
from hashlib import sha1
import json
from pathlib import Path
import struct

REG = {'usa':'6ea0ed71032ce08fc2745f412d84936382197494',
       'japan_0':'6f8745fecc3a5e7d4918c7a73353eb0726116ded'}

CFGS={
 'usa':(0x5F6840,0x801CB460,0x6272C4,0x627708,0x639E44,0x628468,
        [(0x6273B4,0x639DC0),(0x6274D0,0x639DEC),(0x6275EC,0x639E18)]),
 'japan_0':(0x5FB610,0x801D0B90,0x62C094,0x62C4D8,0x63EC14,0x62D238,
            [(0x62C184,0x63EB90),(0x62C2A0,0x63EBBC),(0x62C3BC,0x63EBE8)]),
}
def build(r, im):
 if len(im) != 32*1024*1024 or sha1(im).hexdigest() != REG[r]:
  raise ValueError('Wrong original expanded ROM for '+r)
 base,va,router,dispatch,dispatch_table,phase,plans=CFGS[r]
 u32=lambda p:struct.unpack_from('>I',im,p)[0]
 rom=lambda v: v-va+base
 vma=lambda o: o-base+va
 jal=lambda dest:0x0C000000|((vma(dest)>>2)&0x03ffffff)
 decode_jal=lambda w:rom(0x80000000|((w&0x03ffffff)<<2))
 assert all(any(w==jal(fn)for w in struct.unpack_from('>60I',im,router))for fn,*_ in plans)
 # Each list case has its own table entry; read its actual JMP block, not its assembly print order.
 out=[]
 for band,(fn,ptr) in zip(('enemy_hp >= 1501','1001 <= enemy_hp <= 1500','enemy_hp <= 1000'),plans):
  slots=[]
  for idx,v in enumerate(struct.unpack_from('>11I',im,ptr)):
   start=rom(v); event=None; wait=None; call=None
   for off in range(start,start+24,4):
    w=u32(off)
    if w>>16==0x2405:event=w&0xffff
    if w>>16==0x2406:wait=w&0xffff
    if w==jal(dispatch):call=off
    if call is not None and wait is not None and event is not None:break
   assert fn<=start<fn+0x11c and call is not None and 1<=event<=6 and wait>0, (r,idx,event,wait,call)
   slots.append(dict(slot=idx,action_id=event,requested_wait=wait,jal_rom=call))
  out.append(dict(hp_band=band,list_rom=fn,table_rom=ptr,slots=slots))
 case4=rom(u32(dispatch_table+4*4)); lo=u32(case4+8)&0xffff
 target=((u32(case4)&0xffff)<<16)+(lo if lo<0x8000 else lo-0x10000)
 assert u32(case4)>>16==0x3c05 and u32(case4+8)>>16==0x24a5 and rom(target)==phase
 assert u32(case4+4)>>26==3 and decode_jal(u32(case4+4))!=phase
 return dict(region=r,expanded_sha1=REG[r],router_rom=router,dispatcher_rom=dispatch,dispatcher_table_rom=dispatch_table,
             action4_registration_rom=case4+4,action4_callback_vma=target,action4_callback_rom=phase,phase_plans=out)
if __name__=='__main__':
 if not __debug__: raise RuntimeError('Replay requires enabled assertions')
 cli=argparse.ArgumentParser(description=__doc__)
 cli.add_argument('--usa',type=Path,required=True)
 cli.add_argument('--japan',type=Path,required=True)
 a=cli.parse_args()
 v=[build(r,f.read_bytes()) for r,f in zip(CFGS,(a.usa,a.japan))]
 seq=lambda t:[[(s['action_id'],s['requested_wait']) for s in p['slots']] for p in t['phase_plans']]
 assert seq(v[0])==seq(v[1])
 assert [[s for s,(n,w) in enumerate(p) if n==4] for p in seq(v[0])]==[[],[],[0,4,6]]
 print(json.dumps(v,indent=2))
