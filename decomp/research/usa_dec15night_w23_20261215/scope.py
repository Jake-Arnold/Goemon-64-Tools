"""Exact Wave 2–3 replay inputs."""
from pathlib import Path
from decomp import batch_registry as reg
from decomp.paired_replay import file_pin, require
REGION='usa'
NS='usa_dec15night_w23_20261215'
BASE='6c79bd15c40783b1a241ef7fe2d8fc7bec5569d6'
HERE=Path(__file__).resolve().parent
def pinned(n,d):
    f=HERE/n
    file_pin(f,d)
    return reg.read(f)
PINS=pinned('pins.json','50b54c18149eaeac42bd600c9ea5e1d342900b9671b4fb7405773511c007633d')
GUARDS=pinned('guards.json','0e4cb00d69cd3807addcbf41eccf83f0eb469816bd9b54c21e40646d819a513a')
def rows(region,image):
    require(region==REGION,'wrong region')
    root=HERE.parents[1]
    entry=next(b for b in reg.load_registry(root)['batches'] if b['id']==b['namespace']==NS)
    return reg.batch_rows(entry,region,root,image)
def check_guards(region,obs):
    require(region==REGION and sorted([g['object'],g['symbol'],g['undefined_size']] for g in obs)==GUARDS,
            'unreviewed symbol type restoration')
