"""One-time approved Japan #413 restore inside published #414, not a general recovery mode."""
from __future__ import annotations
from concurrent.futures import ThreadPoolExecutor
import argparse
import hashlib
import json
import os
from pathlib import Path, PurePosixPath
import re
import shutil
import stat
import subprocess
import sys
import tarfile
from zipfile import ZipFile

from decomp import batch_registry as reg
from decomp.native251_promotion import restore_undefined_type
from decomp.usa_opening_new2_promotion import stable_globals
from decomp.research.jpwhole18_20261212.link_replay import _BIN

from propose_jp413_recovery import (
    BASE_BUNDLE, BASE_MANIFEST, DIGESTS, EXACT_OVERLAY, GUARD_RECEIPT, LINKS,
    OVERLAY_MANIFEST, PUBLISHED_DELTA, REPLAY_RECEIPT, digest, expected_inputs,
    metadata, need, verified, verify_root,
)

HERE=Path(__file__).resolve().parent
LIVE='3a583209ab152d9fca1f2e60f44ff37e6ae8067c'
ROUTE='ONE_TIME_JAPAN_413_EXACT_PARENT_ON_414'
LIVE_SOURCE_ARCHIVE='6f7c8c127c0b4c2ec9ff8ce647850fee8e3c428aed58b63acbb6bc86e2e5ede5'
BASE_REVIEW='39a89e9cb79b8c510910c2d33e48d0e3adb57dba684d696148562fcf8b78565b'
LIVE_IMPACT='c90f96b379a6f0022c11963c74dbbadcba1b982dc442f9bd3453b6af8c7a3f52'
LIVE_JP='57a26c9e7fb9ad586861496836750a2194a0ca2c990973226fb7d147df3e13df'
UNMATCHED='abcea3492db95396fdd6f8a723b358a1cdce222b5d822b586268d8d94c8ec1e4'
HIST_GUARD='build/japan_0/src/wave194/func_80020634_21234.c.o'
OLD_OBJECTS_FINGERPRINT='e03d42d0b6b47fa63d86b1d17dd077e6b000bd396737b7a21932ee72826847f8'
JP_BEFORE={'elf_sha256':DIGESTS['elf'],'count':80636,'sha':'7215348e396453937a2266a7becc4d9f63153eb0db0ae69a9d471249f5219766'}
SHA=lambda b:hashlib.sha256(b).hexdigest()
CANDIDATE_BASE_MEMBERS=(
    'decomp/regions/japan_0.json','decomp/batches/registry.json','decomp/manifest.json',
    'decomp/results/combined.json','decomp/results/inventory.json','decomp/COMPILER_QUIRKS.md',
)

def put(p,b):
    p.parent.mkdir(mode=0o700, parents=True, exist_ok=True)
    with p.open('xb') as f:
        f.write(b)

def save(p,d):
    put(p,(json.dumps(d,sort_keys=True,indent=2)+'\n').encode())

def archive_name(n):
    q=PurePosixPath(n)
    need(not q.is_absolute() and '..' not in q.parts and str(q)==n and q.parts, 'invalid private member')
    return q

def validate_extracted(folder, expected_count):
    file_paths={p.relative_to(folder).as_posix() for p in folder.rglob('*') if p.is_file()}
    need(len(file_paths)==expected_count and 'SHA256SUMS' in file_paths,'private archive member cardinality')
    manifest={}
    for line in (folder/'SHA256SUMS').read_text().splitlines():
        h,k=line.split('  ',1)
        archive_name(k)
        need(re.fullmatch(r'[a-f0-9]{64}',h) and k not in manifest,'invalid duplicate private checksum')
        manifest[k]=h
    need(set(manifest)==file_paths-{'SHA256SUMS'},'private member checksums incomplete')
    for k,h in manifest.items():
        verified(folder/k,h)

def extract(base_pack, overlay_pack, work):
    base=work/'base'; add=work/'addendum'
    base.mkdir(mode=0o700); add.mkdir(mode=0o700)
    with subprocess.Popen(['zstd','-d','-c','--',str(verified(base_pack,BASE_BUNDLE))],
                          stdout=subprocess.PIPE,stderr=subprocess.PIPE) as proc:
        with tarfile.open(fileobj=proc.stdout,mode='r|') as tar:
            seen=set(); total=0
            for m in tar:
                n=str(archive_name(m.name))
                need(m.isfile() and n not in seen and 0<=m.size<=12_000_000,'unsafe base archive member')
                seen.add(n); total+=m.size
                need(len(seen)<=8436 and total<=55_635_857,'base unpack budget')
                data=tar.extractfile(m).read()
                need(len(data)==m.size,'truncated base member')
                put(base/n,data)
        need(proc.wait(timeout=30)==0 and total==55_635_857,'base archive data extent')
    with ZipFile(verified(overlay_pack,EXACT_OVERLAY)) as z:
        seen=set(); total=0
        for m in z.infolist():
            n=str(archive_name(m.filename))
            need(not m.is_dir() and n not in seen and stat.S_ISREG(m.external_attr >> 16) and m.file_size<=100_000,
                 'unsafe overlay ZIP member')
            seen.add(n); total+=m.file_size
            need(len(seen)<=42 and total<=178_911,'overlay unpack budget')
            put(add/n,z.read(m))
        need(total==178_911,'overlay archive data extent')
    validate_extracted(base,8436); validate_extracted(add,42)
    return base,add

def live_preflight(source_tar, commit_txt):
    need(commit_txt.read_text().strip()==LIVE,'this approval is not for that live ref')
    verified(source_tar,LIVE_SOURCE_ARCHIVE)
    verified(HERE/'rebase.json',LIVE_IMPACT);verified(HERE/'canonical-jp-validation.json',LIVE_JP)
    verified(HERE/'jp413-recovery-review.json',BASE_REVIEW)
    verified(HERE/'jp413-unmatched-historical-objects.tsv',UNMATCHED)
    with tarfile.open(source_tar, 'r:gz') as t:
        for name in CANDIDATE_BASE_MEMBERS:
            raw=t.extractfile('Goemon-64-Tools/'+name).read()
            need((reg.ROOT.parent/name).read_bytes()==raw,'checked-out canonical path differs from approved base '+name)
    need(reg.proven_named_relocation_head('japan_0')==JP_BEFORE, 'actual Japan registry changed')
    return {name:digest(reg.ROOT.parent/name) for name in CANDIDATE_BASE_MEMBERS}

def run(cmd,co,log,stdin=None):
    with log.open('xb') as f:
        subprocess.run(list(map(str,cmd)),cwd=co,stdout=f,stderr=subprocess.STDOUT,input=stdin,
                 env=os.environ|{'LC_ALL':'C','PYTHONDONTWRITEBYTECODE':'1'},timeout=360,check=True)

def verify_controls(base,add,replay,head,tool_dir,out):
    m,o=metadata(base,add)
    inp=expected_inputs(m,o)
    p4='/witness/original-four-abs-func.s'
    witness=verified(add/p4.lstrip('/'),o['witness_source_sha256']).read_bytes()
    historical=json.loads(verified(add/'receipts/historical-guard-relink.json',GUARD_RECEIPT).read_text())
    tools={k:verified((tool_dir/('mips-linux-gnu-'+k)).resolve(),v) for k,v in _BIN.items()}
    archived=verified(head,DIGESTS['elf']).read_bytes()
    g=stable_globals(head)
    def delta(neg,only,byte):
        now=neg.read_bytes()
        need(len(now)==len(archived) and now[:only]==archived[:only] and now[only+1:]==archived[only+1:]
             and now[only]==byte!=archived[only],'wrong historical negative byte')
    def one(n):
        root=replay/('replay-'+n)
        co=out/('control-'+n);co.mkdir(mode=0o700)
        shutil.copytree(root/'build',co/'build');shutil.copytree(root/'.splat',co/'.splat')
        put(co/'complete-witness.o',verified(root/'verified-witness.o',o['witness_object_sha256']).read_bytes())
        t=co/HIST_GUARD
        exact=verified(t,inp[HIST_GUARD]['replayed_sha256'][n]).read_bytes()
        raw=m['inputs'][HIST_GUARD]['roots'][n]
        old=verified(base/raw['path'],raw['sha256']).read_bytes()
        guards=sorted((r['symbol'],r['undefined_size']) for r in historical['AB'.index(n)]['guard_receipts']
                      if r['object']==HIST_GUARD)
        need(guards==[('D_3ADD2',4),('D_3ADE4',4)],'unreviewed historical control guard list')
        put(co/'wrong-size.o',old)
        try:restore_undefined_type(co/'wrong-size.o','D_3ADE4',5,g)
        except ValueError as x:need(str(x)=='Unexpected undefined C symbol D_3ADE4'
                                  and (co/'wrong-size.o').read_bytes()==old,'wrong failure on guard size')
        else:raise ValueError('wrong-size historical guard was accepted')
        def link(label,obj,at):
            q=co/(label+'.elf')
            sd='.splat/japan_0/'
            run([tools['ld'],'-T',sd+'mnsg.ld','-T',sd+'undefined_syms_auto.ld','-T',sd+'undefined_funcs_auto.ld',
                 '--no-check-sections','--emit-relocs','-o',q,obj],co,co/(label+'.log'))
            image=co/(label+'.z64')
            run([tools['objcopy'],'-O','binary','--pad-to=0x2000000','--gap-fill=0x00',q,image],
                co,co/(label+'-expanded.log'))
            verified(image,DIGESTS['expanded'])
            delta(q,at,0x11)
            h=digest(q)
            q.unlink();image.unlink()
            return h
        t.write_bytes(old);restore_undefined_type(t,'D_3ADD2',4,g)
        guard_bad=link('missing-D_3ADE4','complete-witness.o',95362796)
        t.write_bytes(exact)
        omit=b'\n'.join(line for line in witness.split(b'\n') if b'D_08001810_6DC0B0' not in line)
        need(witness.count(b'D_08001810_6DC0B0')==4 and not omit.count(b'D_08001810_6DC0B0'),
             'wrong original FUNC omission')
        run([tools['as'],'-EB','-mtune=vr4300','-march=vr4300','-mabi=32','-o','three.o','-'],
            co,co/'missing-FUNC-as.log',omit)
        func_bad=link('missing-original-FUNC','three.o',95471116)
        for key,row in inp.items():verified(co/key,row['replayed_sha256'][n])
        for key,h in LINKS.items():verified(co/'.splat/japan_0'/key,h)
        verified(co/'complete-witness.o',o['witness_object_sha256'])
        verified(root/'direct-link.elf',DIGESTS['elf'])
        return {'root':n,'wrong_size_rejected_without_write':True,'omitted_guard_caught_raw_offset':95362796,
            'missing_historical_func_caught_raw_offset':95471116,'no_guest_byte_changes_in_either_metadata_control':True,
            'missing_guard_elf_sha256':guard_bad,'missing_historical_func_elf_sha256':func_bad}
    with ThreadPoolExecutor(max_workers=2) as pool:
        return list(pool.map(one,('A','B')))

def main():
    p=argparse.ArgumentParser(description=__doc__,allow_abbrev=False)
    p.add_argument('--approved-scope', choices=[ROUTE], required=True)
    for k in ('live-source','live-commit','base-pack','overlay-pack','published-delta','prior-jp-elf',
              'mips-bin','python38','rommy','lzkn64','pyyaml','work'):
        p.add_argument('--'+k, type=Path,required=True)
    args=p.parse_args()
    a=argparse.Namespace(**{k:(v.resolve() if isinstance(v,Path) else v) for k,v in vars(args).items()})
    before=live_preflight(a.live_source,a.live_commit)
    need(not a.work.exists() and not a.work.is_relative_to(reg.ROOT.parent),'fresh private work outside source')
    a.work.mkdir(mode=0o700)
    b,o=extract(a.base_pack,a.overlay_pack,a.work)
    co=a.work/'replays'
    run([sys.executable,'-B',HERE/'replay_jp413_exact_link_addendum.py',b,o,OVERLAY_MANIFEST,
         co,a.mips_bin,a.python38,a.rommy,a.lzkn64,a.pyyaml],a.work,a.work/'replay.log')
    proof=a.work/'verified-review'
    run([sys.executable,'-B',HERE/'propose_jp413_recovery.py','--base-dir',b,'--overlay-dir',o,
         '--base-pack',a.base_pack,'--overlay-pack',a.overlay_pack,'--own-archive',a.published_delta,
         '--replay-dir',co,'--out',proof],a.work,a.work/'review.log')
    verified(proof/'proposal-evidence.json',BASE_REVIEW)
    verified(proof/'unmatched-historical-objects.tsv',UNMATCHED)
    c=verify_controls(b,o,co,a.prior_jp_elf,a.mips_bin,a.work)
    need(c[0]|{'root':'B'}==c[1],'historical controls differ between fresh roots')
    need(live_preflight(a.live_source,a.live_commit)==before,'scope moved during approved check')
    receipt={'status':'APPROVED_EXACT_RECOVERED_PARENT_USED_ONCE',
        'scope':ROUTE,'exact_parent_elf':DIGESTS['elf'],'live_source_commit':LIVE,
        'official_historical_objects_sha256':OLD_OBJECTS_FINGERPRINT,'historical_manifest_replaced':False,
        'historical_raw_archive_gate_passed':False,'historical_raw_archive_exact':6164,'historical_raw_archive_unmatched':2251,
        'historical_unmatched_list_sha256':UNMATCHED,'private_pack_sha256':[BASE_BUNDLE,EXACT_OVERLAY],
        'cold_manifest_sha256':[BASE_MANIFEST,OVERLAY_MANIFEST],
        'cold_exact_outputs_receipt_sha256':digest(co/'exact-link-cold-replay-receipt.json'),
        'unchanged_linker_scripts':LINKS,'extra_witness_sha256':'12e2ca4332ee054745a68702a0d53d27eed0d240fd5e2acb271507751290e06d',
        'extra_witness_in_old_catalog':False,'extra_witness_guest_payload_bytes':0,
        'controls':c,'preflight_documents_sha256':before,
        'all_candidate_gates_retained':True,'normalize_other_parents_permitted':False}
    save(a.work/'one-time-approved-parent.json',receipt)
    print('Verified narrow approved Japan build parent:',digest(a.work/'one-time-approved-parent.json'))

if __name__=='__main__':
    main()
