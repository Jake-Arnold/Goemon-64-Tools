"""Exact 16 December targeted batch replay inputs."""
from pathlib import Path
from decomp import batch_registry as reg
from decomp.paired_replay import file_pin, require
REGION='usa'
NS='usa_dec16targeted_20261216'
BASE='9d21202efd18d1aab5689787c19d2b66ee925592'
HERE=Path(__file__).resolve().parent
def pinned(n,d):
    f=HERE/n
    file_pin(f,d)
    return reg.read(f)
PINS=pinned('pins.json','a81be3d0dd39c44318443f20a6bcfbc41ee69a49491a03e87758332312f2f056')
GUARDS=pinned('guards.json','37517e5f3dc66819f61f5a7bb8ace1921282415f10551d2defa5c3eb0985b570')
def rows(region,image):
    require(region==REGION,'wrong region')
    root=HERE.parents[1]
    entry=next(b for b in reg.load_registry(root)['batches'] if b['id']==b['namespace']==NS)
    return reg.batch_rows(entry,region,root,image)
def check_guards(region,obs):
    require(region==REGION and sorted([g['object'],g['symbol'],g['undefined_size']] for g in obs)==GUARDS,
            'unreviewed symbol type restoration')
