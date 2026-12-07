#!/usr/bin/env python3
"""Replay four native-exact Pemo callbacks against original regional ROMs and Splat ASM.
Only temporary private output; no ROMs, assembly or binaries are distributed.
"""
import argparse, hashlib, json, pathlib, re, subprocess, tempfile
P=pathlib.Path(__file__).resolve().parent
FLAGS='-c -G 0 -non_shared -Xfullwarn -Xcpluscomm -Iinclude -Ilibultra/include -Ilibultra/include/PR -Isrc -I. -Wab,-r4300_mul -woff 649,838,712 -D_LANGUAGE_C -D_FINALROM -DF3DEX_GBI -D__sgi -DNDEBUG -O2 -mips2'.split()
ROM_SHA={'usa':'6ea0ed71032ce08fc2745f412d84936382197494','jp':'6f8745fecc3a5e7d4918c7a73353eb0726116ded'}
CC_SHA='76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0'
UPSTREAM='7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee'
def run(*args,cwd=None):return subprocess.check_output([str(a) for a in args],cwd=cwd,text=True)
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def symbol(p,name):return next(l.split() for l in run('readelf','-sW',p).splitlines() if l.split() and l.split()[-1]==name)
def rels(p):
    s=run('readelf','-rW',p); sec=s.split("Relocation section '.rel.text'",1)[1].split('\nRelocation section ',1)[0]
    return sorted((int(m[1],16),m[2],m[3]) for m in re.finditer(r'^([0-9a-f]+)\s+[0-9a-f]+\s+(R_MIPS_\w+)\s+[0-9a-f]+\s+(\S+)',sec,re.M))
def raw(p):
    dst=p.with_suffix('.raw');run('mips-linux-gnu-objcopy','--only-section=.text','-O','binary',p,dst);return dst.read_bytes()
def compile(root,ledger,c,o,flags=FLAGS):
    assert ledger.read_text().startswith('# IDO 5.3')
    run(root/'tools/ido-5.3/cc',*flags,'-o',o,c,cwd=root)
def link(o,name,vma,w):
    script=w/'link.ld';script.write_text(f'SECTIONS {{ .text {vma:#x} : SUBALIGN(4) {{ *(.text) }} /DISCARD/ : {{ *(.reginfo) *(.MIPS.abiflags) *(.options) *(.mdebug) }} }}')
    defs=[]
    for l in run('readelf','-sW',o).splitlines():
        t=l.split()
        if len(t)==8 and t[6]=='UND':
            m=re.match(r'(?:D_|func_)([0-9A-Fa-f]+)',t[7]);assert m,t[7];defs.append('--defsym='+t[7]+'=0x'+m[1])
    elf=o.with_suffix('.elf');run('mips-linux-gnu-ld','-T',script,'-e',name,*defs,o,'-o',elf);r=symbol(elf,name);assert int(r[1],16)==vma and r[3]=='FUNC';return raw(elf)[:int(r[2])]
def main():
    ap=argparse.ArgumentParser();ap.add_argument('--ledger',required=True,type=pathlib.Path)
    for r in ('usa','jp'):
        for n in ('upstream','rom','asm'):ap.add_argument('--'+r+'-'+n,required=True,type=pathlib.Path)
    a=ap.parse_args();ledger=a.ledger.resolve();data=json.loads((P/'proof.json').read_text())
    with tempfile.TemporaryDirectory(prefix='pemo-lifetime-') as wd:
        w=pathlib.Path(wd)
        for r in ('usa','jp'):
            root=getattr(a,r+'_upstream').resolve();rom=getattr(a,r+'_rom').read_bytes();asm=getattr(a,r+'_asm').read_text();assert len(rom)==33554432 and hashlib.sha1(rom).hexdigest()==ROM_SHA[r]
            assert run('git','rev-parse','HEAD',cwd=root).strip()==UPSTREAM;assert sha(root/'tools/ido-5.3/cc')==CC_SHA
            for d in [x for x in data if x['region']==r]:
                name=d['name'];n=d['bytes'];off=int(d['rom_offset'],16);vma=int(d['vma'],16);expected=rom[off:off+n];assert hashlib.sha256(expected).hexdigest()==d['original_sha256'];c=P/'candidates'/d['source'];assert sha(c)==d['source_sha256']
                o=w/'native.o';compile(root,ledger,c,o);generated=link(o,name,vma,w);assert generated==expected
                m=re.search(r'^nonmatching '+name+r',.*?^endlabel '+name+r'\s*$',asm,re.M|re.S);assert m,name
                ref=w/'ref.s';ref.write_text(asm[:asm.index('nonmatching ')]+m.group(0)+'\n');ro=w/'ref.o';run('mips-linux-gnu-as','-EB','-mtune=vr4300','-march=vr4300','-mabi=32','-I',root/'include','-o',ro,ref)
                assert raw(ro)[:n]==raw(o)[:n];assert rels(ro)==rels(o)==sorted((int(x['offset'],16),x['type'],x['symbol']) for x in d['relocations']);assert link(ro,name,vma,w)==expected
                control=P/'controls'/(c.stem+'_negative.c');no=w/'negative.o';compile(root,ledger,control,no);assert link(no,name,vma,w)!=expected
                print(name,n,'PASS: bytes, extent, named .rel.text, raw addends, independent reference link and negative control')
    print('ISOLATED_EXACT only; full-unit, G2, strict inventory, hosted candidate CI and publication NOT_RUN')
if __name__=='__main__':main()
