"""Seal and cold-restore the standalone private Japan pair. Never publish this archive."""
from __future__ import annotations
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import argparse, io, json, subprocess, sys, tarfile

PROJECT = Path(__file__).resolve().parents[3]
sys.path[:0] = [str(PROJECT), str(PROJECT / 'decomp/research/jp725d68_20261216')]
from decomp.paired_replay import inputs
from decomp.research.jpwhole18_20261212.link_replay import _BIN
from approved_parent import archive_name, put, run, save
from approved_trial import objcpy, repack
from propose_jp413_recovery import DIGESTS, LINKS, digest, need, selection, verified

LIVE = '53f3ee61844847ca4efb8313fa769ea616f95f88'
ELF = '56175de1e30bea3044a150c07dd0dde6bc21a87e2f8a95bd7a707417f2b3cd63'
PROOF = '75589b2bc8cd159972bd0544024b2e29c7c3eec8f231650ff8db7e315b12695d'
SELECTED = '60f04110f9a88e9b13e813e133b379bedbb18c231f7a2349b589ec6fdc6e886b'
PLAN = '4d7118da95c5243971c078d5b4dbb50bf88e1a5c1f6e48b544a5dad171c1db44'
SNAPSHOT = 'goemon-jp-sqrtf-selected-snapshot-v1'

def stage_logical_snapshot(trial):
    roots = [trial/('trial-'+n)/'root' for n in ('A','B')]
    pair = json.loads((trial/'paired.json').read_bytes())
    need(pair['base']==LIVE and pair['ids']==['5E029C','5E64A4'] and pair['roots']==2 and
         pair['report_sha256']==PROOF, 'wrong private trial')
    proof = json.loads(verified(trial/'trial-A/summary.json', PROOF).read_bytes())
    verified(trial/'trial-B/summary.json', PROOF)
    new = dict(selectors=8792, objects=8419, ld_sha256=PLAN, objects_sha256=SELECTED)
    need(proof['successor']==new and proof['full']['elf_sha256']==ELF, 'proof/manifest')
    for co in roots:
        need(inputs(co,'japan_0')==new, 'private input fingerprint drift')
        verified(co/'build/japan_0/mnsg.elf', ELF)
        verified(co/'build/japan_0/expanded.z64', DIGESTS['expanded'])
        verified(co/'build/japan_0/retail.z64', DIGESTS['retail'])
    gold=roots[0]
    sels=selection((gold/'.splat/japan_0/mnsg.ld').read_text())
    sel={n:digest(gold/n) for n in sorted(sels)}
    need(len(sels)==8419 and sels.total()==8792, 'wrong selection')
    files={n:gold/n for n in sel}
    for k in LINKS:
        f='.splat/japan_0/'+k;files[f]=gold/f
    files['rommy.yaml']=gold/'rommy.yaml'
    for pat in ('src/**/*.c','asm/**/*.s'):
        for src in gold.glob(pat):
            key=str(src.relative_to(gold))
            item=key.removesuffix('.s') if key=='asm/japan_0/jp725d68_abs_type.s' else key
            need('build/japan_0/'+item+'.o' in sel, 'unselected source')
            files[key]=src
    need(len(files)==8419+len(LINKS)+1+7, 'source coverage')
    for co in roots:
        need({str(p.relative_to(co)) for p in (co/'build/japan_0').rglob('*.o')}==set(sels),
             'stale active objects')
        for key,path in files.items():
            verified(co/key,digest(path))
    files['receipts/paired.json']=trial/'paired.json'
    files['receipts/full.json']=trial/'trial-A/summary.json'
    manifest=dict(format=SNAPSHOT,source_commit=LIVE,
        status='PRIVATE_FUTURE_BUILD_INPUTS_NOT_PUBLICATION',
        pure_selected=True,standalone_relink=True,contains_raw_ROM_linked_ELF_toolchain_or_keys=False,
        includes_private_compiled_game_data_objects=True,
        successor=new,selected_objects_sha256=sel,extra_untracked_link_command_inputs=[],
        accepted_historical_source_unchanged=True,predecessor_selected_inputs_exact=True,
        parent_elf_sha256=proof['predecessor'],parent_backup_sha256=proof['parent_archive'],
        ordinary_successor_elf_sha256=ELF,expanded_sha256=DIGESTS['expanded'],
        retail_sha256=DIGESTS['retail'],all_members_sha256={n:digest(f) for n,f in sorted(files.items())})
    return files, manifest

def seal(a,files,manifest):
    a.out.mkdir(mode=0o700)
    archive=a.out/'jp-sqrtf-successor-private-selected.tar.zst'
    meta=(json.dumps(manifest,sort_keys=True,indent=2)+'\n').encode()
    with archive.open('xb') as f:
        with subprocess.Popen(['zstd','-T1','-q','-10'],stdin=subprocess.PIPE,stdout=f) as p:
            with tarfile.open(fileobj=p.stdin,mode='w|',format=tarfile.USTAR_FORMAT) as tar:
                for n in sorted(files.keys()|{'manifest.json'}):
                    archive_name(n)
                    raw=meta if n=='manifest.json' else verified(files[n],manifest['all_members_sha256'][n]).read_bytes()
                    t=tarfile.TarInfo(n);t.mode=0o600;t.size=len(raw);t.mtime=0
                    tar.addfile(t,io.BytesIO(raw))
            p.stdin.close()
            need(p.wait(timeout=120)==0,'compressing backup failed')
    return archive,digest(archive)

def cold(a,archive,h):
    root=a.out/'cold';root.mkdir(mode=0o700)
    tools={name:verified((a.mips_bin/('mips-linux-gnu-'+name)).resolve(),sha) for name,sha in _BIN.items()}
    for p,h0 in (
        (a.python38,'c70efda0ee43d9a0014ee570cad3abb4f46b0c11f6ea88f7c467a91faafd4f62'),
        (a.rommy,'dfe522a4bdbf239d0ccf6a054492ba3eb9c5bf9f5cf6e1bc2f02b064eada6326'),
        (a.lzkn64/'lzkn64/lzkn64.cpython-38-x86_64-linux-gnu.so','810239a2f69ee9c66fb32b61878be5810b1f33f5fa670a5db31ab3168a8cd933'),
        (a.pyyaml/'yaml/__init__.py','b19dfcc333d6a75dfd73073901164507252f271b41d3b5f7d85510033a0547a7')):
        verified(p,h0)
    def one(label):
        co=root/label;co.mkdir(mode=0o700)
        with subprocess.Popen(['zstd','-d','-c','--',str(verified(archive,h))],
                               stdout=subprocess.PIPE,stderr=subprocess.PIPE) as p:
            with tarfile.open(fileobj=p.stdout,mode='r|') as tar:
                found=set();z=0
                for m in tar:
                    n=str(archive_name(m.name))
                    need(m.isfile() and n not in found and 0<=m.size<=12_000_000,'unsafe checkpoint member')
                    found.add(n);z+=m.size
                    need(len(found)<=8433 and z<=80_000_000,'checkpoint unbounded')
                    b=tar.extractfile(m).read();need(len(b)==m.size,'truncated checkpoint')
                    put(co/n,b)
            need(p.wait(timeout=30)==0,'private checkpoint decompression')
        md=json.loads((co/'manifest.json').read_text())
        need(md['format']==SNAPSHOT and md['source_commit']==LIVE
             and md['predecessor_selected_inputs_exact'] is True and md['standalone_relink'] is True
             and md['contains_raw_ROM_linked_ELF_toolchain_or_keys'] is False
             and md['extra_untracked_link_command_inputs']==[] and md['ordinary_successor_elf_sha256']==ELF and md['successor']==dict(selectors=8792,objects=8419,ld_sha256=PLAN,objects_sha256=SELECTED),
             'not the expected current private snapshot')
        need(len(found)==8433 and found==md['all_members_sha256'].keys()|{'manifest.json'},'snapshot contains unreviewed files')
        for path,hx in md['all_members_sha256'].items():verified(co/path,hx)
        for path,hx in md['selected_objects_sha256'].items():verified(co/path,hx)
        need(inputs(co,'japan_0')==md['successor'],'ordinary restored selector fingerprint')
        s='.splat/japan_0/'
        elf=co/'standalone.elf';exp=co/'expanded.z64';ret=co/'retail.z64'
        run([tools['ld'],'-T',s+'mnsg.ld','-T',s+'undefined_syms_auto.ld','-T',s+'undefined_funcs_auto.ld',
             '--no-check-sections','--emit-relocs','-o',elf],co,co/'ld.log')
        objcpy(tools['objcopy'],co,elf,exp,co/'objcopy.log')
        repack(a,co,exp,ret,co/'retail.log')
        verified(elf,md['ordinary_successor_elf_sha256']);verified(exp,DIGESTS['expanded']);verified(ret,DIGESTS['retail'])
        for name,recorded in md['all_members_sha256'].items():verified(co/name,recorded)
        return dict(root=label,members=len(found),active_objects=len(md['selected_objects_sha256']),
              successor=md['successor'],elf_sha256=digest(elf),expanded_sha256=digest(exp),retail_sha256=digest(ret),
              ordinary_link_from_cold_backup=True,no_extra_arguments=True)
    with ThreadPoolExecutor(max_workers=2) as pool:
        records=list(pool.map(one,('A','B')))
    need(records[0]|{'root':'B'}==records[1],'standalone cold restores diverge')
    save(a.out/'backup-receipt.json',dict(status='COLD_RESTORED_TWICE_NOT_PUBLISHED',
        archive_sha256=h,archive_bytes=archive.stat().st_size,restores=records,private_encryption_and_upload_pending=True))
    print('Private successor cold-restored twice:',h,'receipt:',digest(a.out/'backup-receipt.json'))

def main():
    p=argparse.ArgumentParser(description=__doc__,allow_abbrev=False)
    for x in ('trial','out','mips-bin','python38','rommy','lzkn64','pyyaml'):
        p.add_argument('--'+x,type=Path,required=True)
    a=argparse.Namespace(**{k:v.resolve() for k,v in vars(p.parse_args()).items()})
    need(__debug__, 'do not disable assertions')
    f,m=stage_logical_snapshot(a.trial)
    a_path,sha=seal(a,f,m)
    cold(a,a_path,sha)

if __name__=='__main__':
    main()
