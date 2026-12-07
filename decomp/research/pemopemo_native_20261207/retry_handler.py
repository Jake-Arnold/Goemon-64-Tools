#!/usr/bin/env python3
"""Replay the five original-address USA Pemo Pemo dispatcher hypotheses."""
import argparse, difflib, hashlib, json, pathlib, re, subprocess, tempfile

P=pathlib.Path(__file__).resolve().parent
E=json.loads((P/'retry_evidence.json').read_text())

def main():
    p=argparse.ArgumentParser()
    for key in ('upstream','rom','ledger'):
        p.add_argument('--'+key,required=True,type=pathlib.Path)
    a=p.parse_args()
    root=a.upstream.resolve()
    def run(*cmd):
        return subprocess.check_output([str(x) for x in cmd],cwd=root,text=True,stderr=subprocess.STDOUT)
    assert run('git','rev-parse','HEAD').strip()==E['upstream_commit']
    cc=root/'tools/ido-5.3/cc'
    assert hashlib.sha256(cc.read_bytes()).hexdigest()==E['compiler_sha256']
    rom=a.rom.read_bytes()
    assert len(rom)==33554432 and hashlib.sha1(rom).hexdigest()==E['rom_sha1']
    orig=rom[0x729630:0x729630+2592]
    def words(b):
        return [b[i:i+4] for i in range(0,len(b),4)]
    with tempfile.TemporaryDirectory(prefix='pemo-dispatcher-') as t:
        w=pathlib.Path(t)
        ld=w/'handler.ld'
        ld.write_text('SECTIONS { .text 0x08000090 : SUBALIGN(4) { *(.text) } .rodata 0x08001430 : SUBALIGN(4) { *(.rodata) } /DISCARD/ : { *(.reginfo) *(.MIPS.abiflags) *(.options) *(.mdebug) } }')
        for d in E['attempts']:
            ledger=a.ledger.read_text()
            assert 'stack frame' in ledger and 'IDO 5.3' in ledger
            c=P/d['source']
            assert hashlib.sha256(c.read_bytes()).hexdigest()==d['source_sha256']
            o=w/'native.o'; elf=w/'native.elf'; raw=w/'native.bin'
            run(cc,*E['flags'].split(),'-o',o,c)
            defs=[]
            for line in run('readelf','-sW',o).splitlines():
                x=line.split()
                if len(x)==8 and x[6]=='UND':
                    m=re.match(r'(?:D_|func_)([0-9A-Fa-f]+)',x[7])
                    assert m,x[7]
                    defs.append('--defsym='+x[7]+'=0x'+m[1])
            run('mips-linux-gnu-ld','-T',ld,'-e',E['original_function'],*defs,o,'-o',elf)
            row=next(l.split() for l in run('readelf','-sW',elf).splitlines() if l.split() and l.split()[-1]==E['original_function'])
            assert int(row[1],16)==0x08000090 and row[3]=='FUNC'
            size=int(row[2])
            run('mips-linux-gnu-objcopy','--only-section=.text','-O','binary',elf,raw)
            b=raw.read_bytes()[:size]; x,y=words(orig),words(b)
            first=next((i for i,(u,v) in enumerate(zip(x,y)) if u!=v),min(len(x),len(y)))
            pos=sum(u==v for u,v in zip(x,y))
            aligned=sum(m.size for m in difflib.SequenceMatcher(None,x,y,autojunk=False).get_matching_blocks())
            assert size==d['size'] and first*4==d['exact_prefix_bytes'] and pos==d['positional_words'] and aligned==d['aligned_words']
            assert x[first].hex()==d['original_first'] and y[first].hex()==d['candidate_first']
            assert 65536-(int.from_bytes(b[:4],'big')&65535)==d['stack_frame']
            assert b!=orig
            print(d['name'],size,'bytes',first*4,'byte prefix',pos,'positional',aligned,'aligned; FAILED_NATIVE')
    print('No complete native match; no unit, ROM, relocation or promotion proof claimed.')

if __name__=='__main__':
    main()
