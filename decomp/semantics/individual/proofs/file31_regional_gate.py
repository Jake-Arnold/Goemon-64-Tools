"""Check regional gate literals and actual branch sense in authenticated expanded ROMs.
Output location/threshold metadata and independent synthetic boundary vectors, not original bytes.
"""
import argparse
import hashlib
import json
import struct
from pathlib import Path
from ending_replay import CONFIG as AUTH, w, check

SITE = {
    'usa': (0x6C8210, 260, 0xF8, (0x34, 0x40, 0x60, 0x78), (0x48, 0x64, 0x7C, 0x9C)),
    'japan_0': (0x6CCC80, 180, 0xA8, (0x34,), (0x4C,)),
}
def packet(b, region):
    check(hashlib.sha1(b).hexdigest()==AUTH[region][0],'wrong expanded ROM')
    p,n,ex,lo,cmp=SITE[region]
    r=lambda k:w(b,p+k)
    def branch_target(k):
        return k+4+4*struct.unpack('>h',struct.pack('>H',r(k)&0xffff))[0]
    check(r(0x18)&0xfc1f003f==9 and r(0x1c)==0x2404016B and branch_target(0x20)==0x30,'bank read branch')
    check(r(0x20)>>26==4 and r(0x2c)>>26==40,'observed flag sets byte only')
    check(r(0x3c)&0xfc00ffff==0x8c000084,'target model pointer')
    values=[]
    for j,k in enumerate(lo):
        t=r(k)
        check(t>>16==0x3c01,'comparison constant not LUI')
        values.append(struct.unpack('>f',struct.pack('>I',(t&0xffff)<<16))[0])
        f=cmp[j]
        check(r(f)&0xffe0003f==0x46000000+(0x3c if j==0 else 0x3e),'comparison type drift')
        check(r(f+8)>>16==0x4502 and branch_target(f+8)==ex,'false jump must pass setup')
    check(tuple(values)==((50.0,28.0,-38.0,-143.0)if region=='usa'else(50.0,)),'threshold drift')
    component_loads=(0x44,0x58,0x90) if region=='usa' else (0x48,)
    check(all(r(i)>>26==49 for i in component_loads),'coordinate load shape')
    check(tuple(r(x)&0xffff for x in component_loads)==((0xc,0x10,8) if region=='usa' else (0xc,)), 'not Y/Z/X')
    return {
        'routine_rom': p, 'size': n, 'flag_index': 0x16b,
        'guard': ('Y > 50' if region=='japan_0' else 'Y > 50 and -38 <= Z <= 28 and X <= -143'),
        'false_target_rom': p+ex,
        'synthetic_boundary_tests': [
            {'xyz': case,'passes': case[1]>50 and (region=='japan_0' or -38<=case[2]<=28 and case[0]<=-143)}
            for case in ((0,60,0),(-143,60,-38),(-143,50,-38),(-143,60,28),(-142.875,60,-38),(-143,60,28.125))],
    }
if __name__=='__main__':
    p=argparse.ArgumentParser(description=__doc__);p.add_argument('--usa',type=Path,required=True);p.add_argument('--japan',type=Path,required=True)
    a=p.parse_args(); print(json.dumps({r:packet(f.read_bytes(),r) for r,f in (('usa',a.usa),('japan_0',a.japan))},indent=2))
