# Pinned replay for the Japan backlog promotion.
from hashlib import sha256
import json
from pathlib import Path
from decomp import batch_registry as reg

NS='japan_backlog_pool_20261215'
BASE='cf7d6ede43f7ce4bd4be3d1fb2788ab81361ea9c'
HERE=Path(__file__).resolve().parent
def read_pinned(name, expected):
    b=(HERE/name).read_bytes()
    if sha256(b).hexdigest()!=expected:
        raise ValueError('Japan batch data changed: '+name)
    return json.loads(b)
PINS=read_pinned('pins.json','2589ab98b5fde0dd122517607aa2ad8403ee51040fe30de38ef42f3d905763fe')
GUARDS=read_pinned('guards.json','54cdb9621358b7be477d9f9fa4610af6fb510f6cff2f1824f504dad48a7c1a17')

def rows(region, image):
    if region!='japan_0':
        raise ValueError('Japan backlog is Japan-0 only')
    candidate=next(b for b in reg.jp_batches(HERE.parents[1]) if b['id']==NS and b['namespace']==NS)
    return reg.batch_rows(candidate,region,HERE.parents[1],image)

def check_guards(region, guards):
    observed=sorted([g['object'],g['symbol'],g['undefined_size']] for g in guards)
    if region!='japan_0' or observed!=GUARDS:
        raise ValueError('Unreviewed Japan ABS metadata restoration')
