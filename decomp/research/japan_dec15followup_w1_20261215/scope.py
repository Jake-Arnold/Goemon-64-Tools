"""Exact Follow-up Wave 1 replay inputs."""
from pathlib import Path
from decomp import batch_registry as reg
from decomp.paired_replay import file_pin, require
REGION='japan_0'
NS='japan_dec15followup_w1_20261215'
BASE='f608a8255bbc081a8417cd4d37eff9079d7b29d5'
HERE=Path(__file__).resolve().parent
def pinned(n,d):
    f=HERE/n
    file_pin(f,d)
    return reg.read(f)
PINS=pinned('pins.json','2dbd3de93fce317509f041df00f7c32c77909c669f3c09c0b9f742a4ee7a431e')
GUARDS=pinned('guards.json','37517e5f3dc66819f61f5a7bb8ace1921282415f10551d2defa5c3eb0985b570')
def rows(region,image):
    require(region==REGION,'wrong region')
    root=HERE.parents[1]
    entry=next(b for b in reg.load_registry(root)['batches'] if b['id']==b['namespace']==NS)
    return reg.batch_rows(entry,region,root,image)
def check_guards(region,obs):
    require(region==REGION and sorted([g['object'],g['symbol'],g['undefined_size']] for g in obs)==GUARDS,
            'unreviewed symbol type restoration')
