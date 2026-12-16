"""Exact 16 December counterpart batch replay inputs."""
from pathlib import Path
from decomp import batch_registry as reg
from decomp.paired_replay import file_pin, require
REGION='usa'
NS='usa_dec16solo_20261216'
BASE='18e7334607364e8400ff9d452e8f32845064ee7f'
HERE=Path(__file__).resolve().parent
def pinned(n,d):
    f=HERE/n
    file_pin(f,d)
    return reg.read(f)
PINS=pinned('pins.json','42b1113bd671b09cd0145d444953c68b6a0ab11164dd8f1ab4a23b2502c26d77')
GUARDS=pinned('guards.json','37517e5f3dc66819f61f5a7bb8ace1921282415f10551d2defa5c3eb0985b570')
def rows(region,image):
    require(region==REGION,'wrong region')
    root=HERE.parents[1]
    entry=next(b for b in reg.load_registry(root)['batches'] if b['id']==b['namespace']==NS)
    return reg.batch_rows(entry,region,root,image)
def check_guards(region,obs):
    require(region==REGION and sorted([g['object'],g['symbol'],g['undefined_size']] for g in obs)==GUARDS,
            'unreviewed symbol type restoration')
SELECTOR=pinned('selector-proof.json', '7629647661f1929aef430ccb4797f450a017d8f689a2710f0b4c18bc8a75a33b')
