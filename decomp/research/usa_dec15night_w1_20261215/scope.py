"""Exact Wave 1 replay inputs."""
from pathlib import Path
from decomp import batch_registry as reg
from decomp.paired_replay import file_pin, require
REGION='usa'
NS='usa_dec15night_w1_20261215'
BASE='297cdad94b1f84be25437d962ac09dd4bfad70a7'
HERE=Path(__file__).resolve().parent
def pinned(n,d):
    f=HERE/n
    file_pin(f,d)
    return reg.read(f)
PINS=pinned('pins.json','a2db7f64b42b99c124786edd30662da5198769a08a1048cd4377dbd4da3c251d')
GUARDS=pinned('guards.json','c31e8c3986a2c8a34e9ebf2d70f5b32216e64d21f6906496e97a1697e03ef926')
def rows(region,image):
    require(region==REGION,'wrong region')
    root=HERE.parents[1]
    entry=next(b for b in reg.load_registry(root)['batches'] if b['id']==b['namespace']==NS)
    return reg.batch_rows(entry,region,root,image)
def check_guards(region,obs):
    require(region==REGION and sorted([g['object'],g['symbol'],g['undefined_size']] for g in obs)==GUARDS,
            'unreviewed symbol type restoration')
