"""Narrow evidence restrictions in addition to the ordinary no-delta G2 gates."""
from decomp import batch_registry as registry
from decomp.research.jpfile12_pair_20261212.scope import fingerprint, need, pin
from . import targets as t

CANDIDATE = "476e6dba02ec326374c08114385a206ba4eccaf876e6ec41183a0593de257c69"
PLAN = "e516dd3a9fc4bbf55705b26351d42ff8f89eb6646de686b54ba4c43c02ab3e78"
ACTIVE = "d4bb01023a1042450d6a26cc9a7af2bc82af4fc51152d732ce75e08a4d3dca14"
FIRST = "871ecc4eabe67744d0aded6144b17f03ed67b1d4662c572f0e433dcb8c604a82"
DETAILS = "aebe917ceadad6e290c088ac443ba3d8d8cc1095f86b03c1d29b835d9959e9ae"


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
    # Only the historical ledger prefix belongs to this batch. Future rules may append.
    history = (root / "COMPILER_QUIRKS.md").read_bytes()
    need(t.h(history[:127282]) == t.LEDGER, "compiler history changed")


def check(root, region, rows, batch, proof, head):
    need(region == t.REGION and fingerprint(batch) == fingerprint(entry()), "fixed Japan batch")
    need(fingerprint(head) == fingerprint(t.HEAD), "wrong #382 named predecessor")
    check_rows(root, rows)
    registry.ordinary_relocation_fields(proof, t.HEAD)
    need(proof.get("guarded_abs_restorations") == [], "unexpected ABS guard")
    details = proof.get("file23_pak", {})
    need(fingerprint(details) == DETAILS, "owners, controls, named edges or links changed")
    need(fingerprint(proof) == FIRST, "native result or inventory changed")
