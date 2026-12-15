"""Exact Wave 1 replay inputs."""
from pathlib import Path
from decomp import batch_registry as reg
from decomp.paired_replay import file_pin, require
REGION='japan_0'
NS='japan_dec15night_w1_20261215'
BASE='297cdad94b1f84be25437d962ac09dd4bfad70a7'
HERE=Path(__file__).resolve().parent
def pinned(n,d):
    f=HERE/n
    file_pin(f,d)
    return reg.read(f)
PINS=pinned('pins.json','49dbda934fc2f494b5c241f4a018e2d4f3b9787d70b6a6e7d0ee3986bb024ca6')
GUARDS=pinned('guards.json','e830dcd594eb2691cf59c33478aecdf14d32c23feb2e3db575ee2e7683ab9758')
def rows(region,image):
    require(region==REGION,'wrong region')
    root=HERE.parents[1]
    entry=next(b for b in reg.load_registry(root)['batches'] if b['id']==b['namespace']==NS)
    return reg.batch_rows(entry,region,root,image)
def check_guards(region,obs):
    require(region==REGION and sorted([g['object'],g['symbol'],g['undefined_size']] for g in obs)==GUARDS,
            'unreviewed symbol type restoration')
