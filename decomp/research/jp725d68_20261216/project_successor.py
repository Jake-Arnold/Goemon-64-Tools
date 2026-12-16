"""Install reviewed proof only into this local draft; no remote or approval mutation."""
import argparse
import json
from pathlib import Path

from decomp import batch_registry as reg
from decomp.research.jp725d68_20261216 import scope
from approved_parent import HERE,LIVE,ROUTE,live_preflight,put
from propose_jp413_recovery import digest,need,verified

PROOF='results/japan_0_jp725d68_20261216_g2_20261216.json'
INVENTORY='results/japan_0_jp725d68_20261216_inventory_20261216.json'

def wire(data):
    return (json.dumps(data,indent=2)+'\n').encode()

def main():
    p=argparse.ArgumentParser(description=__doc__,allow_abbrev=False)
    for k in ('live-source','live-commit','parent','trial','backup'):
        p.add_argument('--'+k,type=Path,required=True)
    a=argparse.Namespace(**{key:value.resolve() for key,value in vars(p.parse_args()).items()})
    old=live_preflight(a.live_source,a.live_commit)
    original=reg.load_registry()
    before=reg.expected_totals('japan_0')
    need(before==(6196,976596,1180) and not any(b['id']==scope.NS for b in original['batches']),
         'only project the supported, exact verified predecessor')
    r=reg.ROOT
    trial_a=a.trial/'summary-A.json'
    trial_b=a.trial/'summary-B.json'
    need(trial_a.read_bytes()==trial_b.read_bytes(),'independent proof changed')
    proof=json.loads(trial_a.read_bytes())
    pair=json.loads((a.trial/'paired.json').read_bytes())
    need(pair['report_sha256']==digest(trial_a) and pair['publication'] is False and
         proof['candidate_elf_sha256']==scope.CANDIDATE_ELF and proof['base_commit']==LIVE,
         'stale or invalid independent exact proof')
    need(not any((r/q).exists() for q in (PROOF, INVENTORY)), 'no historical result may be overwritten')
    batch=dict(id=scope.NS,namespace=scope.NS,base_commit=scope.BASE,research_dir=scope.DIRECTORY)
    cfg=dict(added=1,bytes=628,manifest_sha256=digest(HERE/'japan_0-candidates.json'),
             prior_elf_sha256=scope.HEAD['elf_sha256'],elf_sha256=scope.CANDIDATE_ELF,
             proof=PROOF,inventory=INVENTORY,proof_sha256=pair['report_sha256'],guarded_abs=[],
             backup_restore_receipt_sha256=digest(a.backup/'backup-receipt.json'))
    backup=reg.read(a.backup/'backup-receipt.json')
    verified(a.backup/'jp725d68-successor-private-selected.tar.zst',backup['archive_sha256'])
    cfg.update(reg.ordinary_relocation_fields(proof,scope.HEAD))
    batch['japan_0']=cfg
    predecessor=reg.read(r/'regions/japan_0.json')
    preserved={r/reg.REGISTRY_PATH:(r/reg.REGISTRY_PATH).read_bytes(),
               r/'regions/japan_0.json':(r/'regions/japan_0.json').read_bytes()}
    new={
        HERE/'approved-parent-attestation.json':verified(a.parent/'one-time-approved-parent.json',scope.PARENT_APPROVAL).read_bytes(),
        HERE/'parent-same-layout.json':(a.trial/'same-approved-inputs/parent-same-layout.json').read_bytes(),
        HERE/'paired.json':(a.trial/'paired.json').read_bytes(),
        HERE/'successor-backup-receipt.json':(a.backup/'backup-receipt.json').read_bytes(),
        r/PROOF:trial_a.read_bytes(),
        r/INVENTORY:wire(proof['strict_inventory']),
    }
    need(not any(p.exists() for p in new), 'one-time local projection already exists')
    installed=[]
    try:
        for dest,b in new.items():
            put(dest,b);installed.append(dest)
        # Only append. Every existing historic row retains its exact JSON values
        # after JSON reserialization, and all referenced old files stay untouched.
        original['batches'].append(batch)
        (r/reg.REGISTRY_PATH).write_bytes(wire(original))
        predecessor[reg.JP_KEY]=reg.jp_head()
        (r/'regions/japan_0.json').write_bytes(wire(predecessor))
        need(reg.validate_jp()['status']=='PASS' and reg.expected_totals('japan_0')==(6197,977224,1179),
             'new ordinary registry status or count')
        prior=reg.proven_named_relocation_head('japan_0')
        need(prior==scope.HEAD|{'elf_sha256':scope.CANDIDATE_ELF},
             'new named relocation head does not preserve all rows')
        usa=reg.audit_usa(r,reg.read(r/'manifest.json'),reg.read(r/'results/combined.json'),reg.read(r/'results/inventory.json'))
        need(usa['status']=='PASS' and reg.expected_totals('usa')==(6007,910508,1356) and
             all(digest(r.parent/k)==h for k,h in old.items() if k not in
                 {'decomp/batches/registry.json','decomp/regions/japan_0.json'}),'unrelated USA or published file changed')
    except Exception:
        for p,b in preserved.items():p.write_bytes(b)
        for p in installed:p.unlink()
        raise
    print('Draft only: validated an ordinary +1 Japan-0 native C/628 B; no remote change.')

if __name__=='__main__':
    main()
