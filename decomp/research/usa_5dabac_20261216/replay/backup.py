"""Private self-contained USA 5DABAC successor pack and fresh cold restore."""
from argparse import ArgumentParser
import io
import json
import os
from pathlib import Path
import shutil
import subprocess
import tarfile

from scoped import cmd, digest, need, pin
from whole import (MANIFEST, OBJ, OWNER, PLAN, RETAIL, SRC, USA_ELF,
                   USA_EXPANDED, link, selectors)

BASE_COMMIT='88f1e11416287fc563242ff89c267e342cf2e0ab'
BASE_TREE='5d10ff85ed03a1a4799d95920970390d9e794663'
NEW_ELF='2ea6f102b573c9e7b67ec46a95a6328ed5be2ba4339b8f3705fc69c5df187528'
NEW_INPUTS='e1a0fdd9fddef3c5b03a95b633049ec048501e7274a8cd4a08b0025e6c062fe7'

def unpack(arc, q, manifest):
    q.mkdir(mode=0o700)
    files=manifest['files']; seen=set()
    with subprocess.Popen(['zstd','-dc','--',str(arc)],stdout=subprocess.PIPE,
                          stdin=subprocess.DEVNULL) as z:
        with tarfile.open(mode='r|',fileobj=z.stdout) as t:
            for r in t:
                need(r.isfile() and r.name not in seen and r.name in files.keys()|{'STANDALONE-MANIFEST.json'},
                     'unexpected checkpoint archive file')
                p=Path(r.name); need(p.as_posix()==r.name and not p.is_absolute() and '..' not in p.parts,'unsafe path')
                expected=files.get(r.name)
                need(expected is None and r.size<10_000_000 or
                     expected is not None and r.size==expected['size'] and r.size<100_000_000,
                     'unexpected checkpoint archive size')
                seen.add(r.name)
                dest=q/p;dest.parent.mkdir(parents=True,exist_ok=True)
                with dest.open('xb') as f, t.extractfile(r) as data:
                    shutil.copyfileobj(data,f)
                if expected is not None:
                    pin(dest,expected['sha256'])
                else:
                    need(json.loads(dest.read_bytes())==manifest,'checkpoint manifest differs')
        need(z.wait(timeout=30)==0,'archive did not restore')
    need(seen==files.keys()|{'STANDALONE-MANIFEST.json'},'incomplete checkpoint archive')

def pack(path,sources,manifest):
    payload=(json.dumps(manifest,sort_keys=True,indent=2)+'\n').encode()
    with path.open('xb') as out, subprocess.Popen(['zstd','-5','-T1','-q','-c'],
            stdin=subprocess.PIPE,stdout=out) as z:
        with tarfile.open(fileobj=z.stdin,mode='w|') as t:
            for k in ['STANDALONE-MANIFEST.json']+sorted(sources):
                info=tarfile.TarInfo(k); info.mode=0o600
                if k=='STANDALONE-MANIFEST.json':
                    data=io.BytesIO(payload)
                    info.size=len(payload)
                else:
                    path=sources[k]
                    info.size=path.stat().st_size
                    data=path.open('rb')
                with data:
                    t.addfile(info,data)
        z.stdin.close()
        need(z.wait(timeout=30)==0,'compression failed')
    return payload

def main():
    from decomp import paired_replay as pair
    from decomp.research.jpwhole18_20261212.link_replay import _BIN
    p=ArgumentParser(description=__doc__)
    for k in ('project','parent-manifest','whole-a','whole-b','stock','expanded','retail',
              'python38','rommy','lzkn64','pyyaml','out'):
        p.add_argument('--'+k,type=Path,required=True)
    a=p.parse_args()
    for n,h in _BIN.items():
        pin(Path(shutil.which('mips-linux-gnu-'+n)).resolve(),h)
    commit=subprocess.check_output(['git','rev-parse','HEAD','HEAD^{tree}'],cwd=a.project,text=True).split()
    need(commit==[BASE_COMMIT,BASE_TREE],'recovery context not exact merged #415')
    r=a.whole_a/'receipt.json'
    need(r.read_bytes()==(a.whole_b/'receipt.json').read_bytes(),'cold paired evidence disagrees')
    proof=json.loads(r.read_bytes())
    need(proof['prior_elf_sha256']==USA_ELF and proof['candidate_elf_sha256']==NEW_ELF and
         proof['successor']['objects_sha256']==NEW_INPUTS,'wrong paired result')
    w=a.out;w.mkdir(mode=0o700)
    co=a.whole_b/'co'
    prior=json.loads(pin(a.parent_manifest,MANIFEST).read_bytes())
    files=prior['files']
    selected=prior['active_objects']
    need(set(selectors((co/PLAN).read_text()))==selected.keys()-{OWNER}|{OBJ},'successor path set mismatch')
    need(pair.inputs(co,'usa')==proof['successor'],'selected input fingerprint changed')
    changes={PLAN:proof['successor']['ld_sha256'],'build/usa/mnsg.elf':NEW_ELF,
        SRC:proof['native'][0]['source_sha256'],OBJ:proof['native'][0]['trimmed_sha256'],
        **{x['source']:x['sha256_revised'] for x in proof['source_revisions']}}
    source_paths={}
    all_digests={}
    for k in sorted(files.keys()-{OWNER}|changes.keys()):
        path=a.whole_b/'native.elf' if k=='build/usa/mnsg.elf' else co/k
        expected=changes[k] if k in changes else files[k]['sha256']
        source_paths[k]=pin(path,expected)
        all_digests[k]={'sha256':expected,'size':path.stat().st_size}
    active={x:selected[x] for x in selected if x!=OWNER}; active[OBJ]=changes[OBJ]
    need(len(active)==7399 and all(all_digests[k]['sha256']==v for k,v in active.items()),
         'backup selected file index mismatch')
    archive=w/'USA-5DABAC-private-standalone-successor.tar.zst'
    report={
        'format':'goemon-usa-5dabac-private-standalone-v1','status':'PAIRED_RESEARCH_NOT_PUBLISHED',
        'repo_commit':BASE_COMMIT,'repo_tree':BASE_TREE,'published_usa_elf_parent':USA_ELF,
        'candidate_elf':NEW_ELF,'original_expanded_sha256':USA_EXPANDED,'original_retail_sha256':RETAIL,
        'paired_report_sha256':digest(r),'active_objects':active,'files':all_digests,
        'successor':proof['successor'],'source_revisions':proof['source_revisions'],
    }
    print('Packing standalone private successor...',flush=True)
    md=pack(archive,source_paths,report)
    (w/'STANDALONE-MANIFEST.json').write_bytes(md)
    print('Restoring the archive in a new empty path...',flush=True)
    cold=w/'cold'
    unpack(archive,cold,report)
    need(pair.inputs(cold,'usa')==proof['successor'],'cold object/selectors differ')
    for x in report['source_revisions']:
        pin(cold/x['source'],x['sha256_revised'])
        pin(cold/('build/usa/'+x['source']+'.o'),x['trimmed_sha256'])
    pin(cold/SRC,changes[SRC])
    print('Independently linking restored inputs...',flush=True)
    elf,expanded,details=link(a,cold,w,'relinked')
    pin(elf,NEW_ELF)
    pin(expanded,USA_EXPANDED)
    need(expanded.read_bytes()==pin(a.expanded,USA_EXPANDED).read_bytes(),'cold restored expanded ROM differs')
    ret=w/'relinked-retail.z64'
    env=dict(os.environ,PYTHONPATH=f'{a.lzkn64}:{a.pyyaml}',LC_ALL='C',PYTHONDONTWRITEBYTECODE='1')
    cmd([a.python38,'-B',a.rommy,'compress','--input',expanded,'--output',ret,
        '--manifest',cold/'config/usa/rommy.yaml','--pad','--verify'],cold,w/'retail.log',env)
    pin(ret,RETAIL)
    need(ret.read_bytes()==pin(a.retail,RETAIL).read_bytes(),'cold restored retail ROM differs')
    pair.save(w/'restore-receipt.json',{
        'archive_sha256':digest(archive),'manifest_sha256':digest(w/'STANDALONE-MANIFEST.json'),
        'relinked_elf_sha256':digest(elf),'expanded_sha256':USA_EXPANDED,'retail_sha256':RETAIL,
        'parent_commit':BASE_COMMIT,'selector_objects':len(active),'verified_files':len(all_digests),
        'inherited_label_annotations':details['inherited_count'],'archive_uses_no_earlier_backup_layers':True,
        'publication':False,'upload':False,
    })
    print('PASS: fresh cold standalone archive exact ELF and both original ROMs',flush=True)
if __name__=='__main__':
    main()
