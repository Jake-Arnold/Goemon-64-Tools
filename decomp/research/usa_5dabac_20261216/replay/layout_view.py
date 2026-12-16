"""Final ABI variant, using compatible opaque pointers at each existing caller."""
from argparse import ArgumentParser
from hashlib import sha256
import json
from pathlib import Path
import re

from scoped import U, digest, need, pin
from typed import CALLERS, SIGNATURE, one

ABI = f'void {U}(u16, const void *, const void *, void *)'
TARGET_SIGNATURE = f'void {U}(u16 angle, const void *origin, const void *axis, void *p)'
READ = '#define COORD(ptr, i) (*(const f32 *)((const unsigned char *)(ptr) + (i)*sizeof(f32)))'
WRITE = '#define POINT_COORD(ptr, i) (*(f32 *)((unsigned char *)(ptr) + (i)*sizeof(f32)))'

def target(text):
    text=one(text,SIGNATURE,TARGET_SIGNATURE)
    text=one(text,'typedef float f32;',f'typedef float f32;\n{READ}\n{WRITE}')
    return re.sub(r'\b(axis|origin|p)\[([012])\]',
                  lambda s: ('POINT_COORD' if s[1]=='p' else 'COORD')+'('+s[1]+', '+s[2]+')',
                  text)

def caller(text,n):
    if n.endswith('5DAA80'):
        text=one(text,
            f's32 {U}(u16, s32 *, s32, f32 *);',ABI+';')
        text=one(text,'arg2, arg3, &xyz[0]','arg2, (const void *)(u32)arg3, &xyz')
        return one(text,'(s32 *)&init, arg3, &normal[0]','&init, (const void *)(u32)arg3, &normal')
    if n.endswith('5DB174'):
        return one(text,f'extern void {U}(u16, Vec *, Vec *, Vec *);','extern '+ABI+';')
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
             'Installed caller object differs from historical authenticated projection')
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
