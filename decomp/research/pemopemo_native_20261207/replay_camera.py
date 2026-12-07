#!/usr/bin/env python3
"""Source-only, original-address isolated IDO replay; never modifies ROMs."""
import argparse, hashlib, pathlib, subprocess, tempfile, os, re, difflib
P=pathlib.Path(__file__).resolve().parent
FLAGS='-c -G 0 -non_shared -Xfullwarn -Xcpluscomm -Iinclude -Ilibultra/include -Ilibultra/include/PR -Isrc -I. -Wab,-r4300_mul -woff 649,838,712 -D_LANGUAGE_C -D_FINALROM -DF3DEX_GBI -D__sgi -DNDEBUG -O2 -mips2'.split()
REGIONS={'usa':('6ea0ed71032ce08fc2745f412d84936382197494',0x72A050,0x08000AB0,0x72AA14,0x08001474,'D_801FC60C',0x801FC60C,'func_08000AB0_72A050'), 'japan':('6f8745fecc3a5e7d4918c7a73353eb0726116ded',0x72E42C,0x08000A6C,0x72EDF4,0x08001434,'D_8020151C',0x8020151C,'func_08000A6C_72E42C')}

def run(*args,cwd=None):return subprocess.check_output([str(a) for a in args],cwd=cwd,text=True)
def sym(p,name):return next(l.split() for l in run('readelf','-sW',p).splitlines() if l.split() and l.split()[-1]==name)
def native(root,ledger,c,o):
    assert ledger.read_text().startswith('# IDO 5.3')
    run(root/'tools/ido-5.3/cc',*FLAGS,'-o',o,c,cwd=root)
def compare_pair(root,ledger,rom,region,work):
    sha,off,vma,po,pv,glob,addr,name=REGIONS[region]
    assert len(rom)==33554432 and hashlib.sha1(rom).hexdigest()==sha
    script=work/(region+'.ld');script.write_text(f'SECTIONS {{ .text {vma:#x} : SUBALIGN(4) {{ *(.text) }} .rodata {pv:#x} : SUBALIGN(4) {{ *(.rodata) }} /DISCARD/ : {{ *(.reginfo) *(.MIPS.abiflags) *(.options) *(.mdebug) }} }}')
    for suff in ('camera','pool_negative','text_negative'):
        src=P/(region+'_'+('camera' if suff=='text_negative' else suff)+'.c')
        if suff=='text_negative':
            new=work/(region+'_text_negative.c');new.write_text(src.read_text().replace('FIELD(p,s32,0x10)--;', 'FIELD(p,s32,0x10) -= 2;'));src=new
        o=work/(region+'_'+suff+'.o');elf=o.with_suffix('.elf');native(root,ledger,src,o)
        run('mips-linux-gnu-ld','-T',script,f'--defsym={glob}={addr:#x}','-e',name,o,'-o',elf)
        row=sym(elf,name); assert int(row[1],16)==vma and int(row[2])==236 and row[3]=='FUNC'
        text=work/'text.bin';pool=work/'pool.bin';run('mips-linux-gnu-objcopy','--only-section=.text','-O','binary',elf,text);run('mips-linux-gnu-objcopy','--only-section=.rodata','-O','binary',elf,pool)
        te=text.read_bytes()[:236]==rom[off:off+236];pe=pool.read_bytes()[:4]==rom[po:po+4]
        print(region,suff,'text exact',te,'pool exact',pe,'source SHA256',hashlib.sha256(src.read_bytes()).hexdigest())
        assert (te and pe) if suff=='camera' else not(te and pe)
        if suff=='camera':
            rel=run('readelf','-rW',o); print(rel)
            assert 'R_MIPS_HI16' in rel and 'R_MIPS_LO16' in rel and glob in rel and '.rodata' in rel

def main():
    ap=argparse.ArgumentParser();ap.add_argument('--upstream',required=True,type=pathlib.Path);ap.add_argument('--ledger',required=True,type=pathlib.Path);ap.add_argument('--usa',required=True,type=pathlib.Path);ap.add_argument('--japan',required=True,type=pathlib.Path);a=ap.parse_args();root=a.upstream.resolve();ledger=a.ledger.resolve();assert run('git','rev-parse','HEAD',cwd=root).strip()=='7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee';assert hashlib.sha256((root/'tools/ido-5.3/cc').read_bytes()).hexdigest()=='76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0'
    with tempfile.TemporaryDirectory(prefix='pemo-native-') as w:
        for r,p in [('usa',a.usa),('japan',a.japan)]:compare_pair(root,ledger,p.read_bytes(),r,pathlib.Path(w))
    print('ISOLATED research only: complete original unit/ROM/semantic relocation gate not run')
if __name__=='__main__':main()
