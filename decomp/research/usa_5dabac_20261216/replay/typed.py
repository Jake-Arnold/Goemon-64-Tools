"""Narrow caller ABI alignment. Sources live solely in a new private tree."""
from argparse import ArgumentParser
from hashlib import sha256
import json
from pathlib import Path
import re

from scoped import U, digest, need, pin, STAMP, DONOR

CALLERS = {
    'func_8021F5B0_5DAA80': 'usa_backlog_pool_20261215',
    'func_8021FCA4_5DB174': 'cloud_wave4_20261213',
}
HEADER = f'''#ifndef GOEMON_USA_5DABAC_ABI_H
#define GOEMON_USA_5DABAC_ABI_H

typedef struct GoemonRotationVec3 {{
    float x, y, z;
}} GoemonRotationVec3;

void {U}(unsigned short angle, const GoemonRotationVec3 *origin,
    const GoemonRotationVec3 *axis, GoemonRotationVec3 *point);

#endif
'''
INCLUDE = '#include "goemon_5dabac_abi.h"'
SIGNATURE = f'void {U}(u16 angle, f32 *origin, f32 *axis, f32 *p)'
NEW_SIGNATURE = f'void {U}(u16 angle, const GoemonRotationVec3 *origin, const GoemonRotationVec3 *axis, GoemonRotationVec3 *p)'

def one(text, old, new, n=1):
    need(text.count(old)==n, 'Unreviewed source drift: ' + old)
    return text.replace(old,new)

def target(text):
    text=one(text,SIGNATURE,NEW_SIGNATURE)
    text=INCLUDE+'\n'+text
    return re.sub(r'\b(axis|origin|p)\[([012])\]',lambda s:s[1]+'->'+'xyz'[int(s[2])],text)

def caller(text,n):
    if n.endswith('5DAA80'):
        text=one(text,
            f's32 {U}(u16, s32 *, s32, f32 *);\ntypedef struct {{f32 v[3];}} Vec;',
            f'{INCLUDE}\ntypedef GoemonRotationVec3 Vec;')
        text=one(text,
            'u16 arg1, s32 *arg2, s32 arg3)',
            'u16 arg1, const Vec *arg2, const Vec *arg3)')
        text=one(text,'f32 xyz[3], normal[3];','Vec xyz, normal;')
        text=one(text,'arg2, arg3, &xyz[0]','arg2, arg3, &xyz')
        text=one(text,'(s32 *)&init, arg3, &normal[0]','&init, arg3, &normal')
        text=re.sub(r'\b(xyz|normal)\[([012])\]',lambda s:s[1]+'.'+'xyz'[int(s[2])],text)
        return text
    if n.endswith('5DB174'):
        text=one(text,'typedef struct { f32 x, y, z; } Vec;',f'{INCLUDE}\ntypedef GoemonRotationVec3 Vec;')
        return one(text,f'extern void {U}(u16, Vec *, Vec *, Vec *);\n','\n')
    raise ValueError(n)

def main():
    p=ArgumentParser(description=__doc__)
    for k in ('project','usa','scoped','work'):
        p.add_argument('--'+k,type=Path,required=True)
    a=p.parse_args()
    w=a.work; w.mkdir(mode=0o700)
    reg=json.loads((a.project/'decomp/batches/registry.json').read_bytes())['batches']
    m=json.loads((a.usa/'STANDALONE-MANIFEST.json').read_bytes())
    s=json.loads((a.scoped/'receipt.json').read_bytes())
    (w/'goemon_5dabac_abi.h').write_text(HEADER)
    for key, raw in ((x['source'],x['source_sha256']) for x in s['native']):
        (w/key).write_text(target(pin(a.scoped/key,raw).read_text()))
    out=[]
    for n,bid in CALLERS.items():
        a0=next(x for x in reg if x['id']==bid)
        d=a.project/'decomp'/a0['research_dir']
        row=next(x for x in json.loads((d/'usa-candidates.json').read_bytes()) if x['name']==n)
        report=a.project/'decomp'/a0['usa']['proof']
        ev=next(x for x in json.loads(report.read_bytes())['native'] if x['name']==n)
        src=f'src/{bid}/{n}.c'
        dest='build/usa/'+src+'.o'
        need(m['active_objects'][dest]==ev['trimmed_object_sha256'] and row['flags']==ev['flags'],
             'Installed object differs from historical authenticated projection')
        old=pin(a.usa/src, row['source_sha256']).read_text()
        new=caller(old,n)
        (w/(n+'.c')).write_text(new)
        bad=pin(d/row['negative_source'],row['negative_sha256']).read_text()
        (w/(n+'_negative.c')).write_text(caller(bad,n))
        out.append({'source':src,'owner':dest,'source_revision_sha256':sha256(new.encode()).hexdigest(),
                    'compiler_ledger_outcome':'NO_NEW_COMPILER_FINDING','historical':ev})
    (w/'typed-provenance.json').write_text(json.dumps(out,indent=2,sort_keys=True)+'\n')

if __name__=='__main__':
    main()
