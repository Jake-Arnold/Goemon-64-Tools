"""Exact 16 December targeted batch replay inputs."""
from pathlib import Path
from decomp import batch_registry as reg
from decomp.paired_replay import file_pin, require
REGION='japan_0'
NS='japan_dec16targeted_20261216'
BASE='9d21202efd18d1aab5689787c19d2b66ee925592'
HERE=Path(__file__).resolve().parent
def pinned(n,d):
    f=HERE/n
    file_pin(f,d)
    return reg.read(f)
PINS=pinned('pins.json','ada252b1931a5439b0db915246afe90f51d64022149ba3ed3d78654587912c0f')
GUARDS=pinned('guards.json','37517e5f3dc66819f61f5a7bb8ace1921282415f10551d2defa5c3eb0985b570')
def rows(region,image):
    require(region==REGION,'wrong region')
    root=HERE.parents[1]
    entry=next(b for b in reg.load_registry(root)['batches'] if b['id']==b['namespace']==NS)
    return reg.batch_rows(entry,region,root,image)
def check_guards(region,obs):
    require(region==REGION and sorted([g['object'],g['symbol'],g['undefined_size']] for g in obs)==GUARDS,
            'unreviewed symbol type restoration')
