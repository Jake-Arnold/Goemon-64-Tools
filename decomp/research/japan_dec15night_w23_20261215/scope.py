"""Exact Wave 2–3 replay inputs."""
from pathlib import Path
from decomp import batch_registry as reg
from decomp.paired_replay import file_pin, require
REGION='japan_0'
NS='japan_dec15night_w23_20261215'
BASE='6c79bd15c40783b1a241ef7fe2d8fc7bec5569d6'
HERE=Path(__file__).resolve().parent
def pinned(n,d):
    f=HERE/n
    file_pin(f,d)
    return reg.read(f)
PINS=pinned('pins.json','0942048daa63c0a99b0d467102feffe993bf3df2c828a96b23814cbca5f9c841')
GUARDS=pinned('guards.json','419a9052399e86f8d4e076487e04d5e06cd16a460fd0342382b7453b27a65a31')
def rows(region,image):
    require(region==REGION,'wrong region')
    root=HERE.parents[1]
    entry=next(b for b in reg.load_registry(root)['batches'] if b['id']==b['namespace']==NS)
    return reg.batch_rows(entry,region,root,image)
def check_guards(region,obs):
    require(region==REGION and sorted([g['object'],g['symbol'],g['undefined_size']] for g in obs)==GUARDS,
            'unreviewed symbol type restoration')
