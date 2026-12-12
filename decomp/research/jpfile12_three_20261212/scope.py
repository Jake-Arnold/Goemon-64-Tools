"""Narrow evidence restrictions in addition to the ordinary no-delta G2 gates."""
from decomp import batch_registry as registry
from decomp.research.jpfile12_pair_20261212.scope import fingerprint, need, pin
from . import targets as t

CANDIDATE = "b78fed50bd0bea088809e78592ea02d0ebaba33064bb6dd1b9e0cdad6a55d598"
PLAN = "e81a943c3e396a58564435443623a3a986782f15550fbf1756513b204db94689"
ACTIVE = "1a8de1c2151123e9a9764b9e24835c9ed39b1d491e20a9e9e2caebfc1c484891"
FIRST = "11dd0f59edf37d3666f3595b46de8a5c02ba3edd7ce2d966708af81637c7548b"
DETAILS = "4ad939328ad56d322c640e082bfa9c4b989b7beb88d742fe1b3acd3144a3ea39"


def entry():
    return t.batch(CANDIDATE)


def check_rows(root, rows):
    folder = root / "research" / t.NS
    manifest = folder / "japan_0-candidates.json"
    pin(manifest, t.MANIFEST)
    other = folder / "usa-candidates.json"
    need(not other.exists() and not other.is_symlink(), "Japan only")
    need(fingerprint(rows) == fingerprint(registry.read(manifest)), "manifest rows")
    t.originals(root, rows)


def check(root, region, rows, batch, proof, head):
    need(region == t.REGION and fingerprint(batch) == fingerprint(entry()), "fixed Japan batch")
    need(fingerprint(head) == fingerprint(t.HEAD), "wrong #381 named predecessor")
    check_rows(root, rows)
    registry.ordinary_relocation_fields(proof, t.HEAD)
    need(proof.get("guarded_abs_restorations") == [], "unexpected ABS guard")
    details = proof.get("file12_three", {})
    need(fingerprint(details) == DETAILS, "owners, controls, named edges or links changed")
    need(fingerprint(proof) == FIRST, "native result or inventory changed")
