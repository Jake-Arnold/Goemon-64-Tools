"""Seal or cold-restore the private selected-input snapshot for verified Japan 725D68."""
from __future__ import annotations
from collections import Counter
from concurrent.futures import ThreadPoolExecutor
import argparse
import hashlib
import io
import json
from pathlib import Path
import subprocess
import tarfile

from decomp.paired_replay import inputs
from decomp.research.jpwhole18_20261212.link_replay import _BIN

from approved_parent import HERE,LIVE,ROUTE,archive_name,put,run,save
from approved_trial import HIST_WITNESS,C_OBJ,TAIL,WITNESS,OWNER,objcpy,repack
from propose_jp413_recovery import DIGESTS,LINKS,digest,need,selection,verified
import witness

def stage_logical_snapshot(trial):
    proof=json.loads((trial/'summary-A.json').read_text())
    need(proof==json.loads((trial/'summary-B.json').read_text()) and
         proof['status']=='PASSED_G2_LOCAL' and proof['ownership_exact'] and proof['observed_new_ownership']==1
         and proof['base_commit']==LIVE and proof['jp725d68_one_time_parent']['approval_scope']==ROUTE
         and proof['jp725d68_one_time_parent']['historical_input_gate_passed'] is False,
         'this backup only seals the verified native pair')
    pair=json.loads((trial/'paired.json').read_text())
    need(pair['report_sha256']==digest(trial/'summary-A.json') and pair['independent_roots']==2,
         'independent pair provenance')
    roots=[trial/'full-candidate'/('trial-'+n)/'root' for n in ('A','B')]
    gold=roots[0]
    for co in roots:
        need(inputs(co,'japan_0')==proof['successor'],'successor inputs changed')
        verified(co/'build/japan_0/mnsg.elf',proof['candidate_elf_sha256'])
        verified(co/'build/japan_0/mnsg.z64',DIGESTS['expanded'])
        verified(co/'retail.z64',DIGESTS['retail'])
    sels=selection((gold/'.splat/japan_0/mnsg.ld').read_text())
    need(len(sels)==8418 and sels.total()==8791 and sels[HIST_WITNESS]==sels[C_OBJ]==sels[TAIL]==sels[witness.GUARD]==1,
         'bad future selector set')
    sel={n:digest(gold/n) for n in sorted(sels)}
    physical={str(p.relative_to(gold)) for p in (gold/'build/japan_0').rglob('*.o')}
    need(physical==sels.keys(),'pure successor includes stale/unknown object')
    for key,h in sel.items():verified(roots[1]/key,h)
    files={n:gold/n for n in sel}
    for k in LINKS:
        f='.splat/japan_0/'+k;files[f]=gold/f
    files['rommy.yaml']=gold/'rommy.yaml'
    # Only the new active source fragments, not an assertion that all old
    # historical raw sources were recovered. Keep this archive owner-only.
    raw=trial/'full-candidate/trial-A/native'
    scoped=json.loads((raw/'proof.json').read_text())
    retained=files['asm/japan_0/jp725d68_retained.s']=verified(raw/'tail.s',scoped['pins']['tail.s'])
    files['asm/japan_0/jp725d68_abs_type.s']=HERE/'jp725d68_abs_type.s'
    files['asm/japan_0/jp413-four-original-abs.s']=HERE/'jp413-original-four-symbols.s'
    files['src/jp725d68_20261216/'+OWNER+'.c']=HERE/'sources'/OWNER/'candidate.c'
    files['receipts/paired.json']=trial/'paired.json'
    manifest=dict(format='goemon-jp725d68-selected-snapshot-v1',source_commit=LIVE,
        status='PRIVATE_FUTURE_BUILD_INPUTS_NOT_PUBLICATION',
        pure_selected=True,standalone_relink=True,contains_raw_ROM_linked_ELF_toolchain_or_keys=False,
        includes_private_compiled_game_data_objects=True,
        successor=proof['successor'],selected_objects_sha256=sel,extra_untracked_link_command_inputs=[],
        accepted_historical_source_unchanged=True,archival_gate_historical_inputs_matched=False,
        historical_inputs_unmatched=2251,retained_new_active_source_sha256=digest(retained),
        ordinary_successor_elf_sha256=proof['candidate_elf_sha256'],expanded_sha256=DIGESTS['expanded'],
        retail_sha256=DIGESTS['retail'],all_members_sha256={n:digest(f) for n,f in sorted(files.items())})
    return files,manifest

def seal(a,files,manifest):
    a.out.mkdir(mode=0o700)
    archive=a.out/'jp725d68-successor-private-selected.tar.zst'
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
                    need(len(found)<=8430 and z<=80_000_000,'checkpoint unbounded')
                    b=tar.extractfile(m).read();need(len(b)==m.size,'truncated checkpoint')
                    put(co/n,b)
            need(p.wait(timeout=30)==0,'private checkpoint decompression')
        md=json.loads((co/'manifest.json').read_text())
        need(md['format']=='goemon-jp725d68-selected-snapshot-v1' and md['source_commit']==LIVE
             and md['historical_inputs_unmatched']==2251 and md['standalone_relink'] is True
             and md['contains_raw_ROM_linked_ELF_toolchain_or_keys'] is False
             and md['extra_untracked_link_command_inputs']==[] and md['archival_gate_historical_inputs_matched'] is False,
             'not the expected current private snapshot')
        need(found==md['all_members_sha256'].keys()|{'manifest.json'},'snapshot contains unreviewed files')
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
    f,m=stage_logical_snapshot(a.trial)
    a_path,sha=seal(a,f,m)
    cold(a,a_path,sha)

if __name__=='__main__':
    main()
