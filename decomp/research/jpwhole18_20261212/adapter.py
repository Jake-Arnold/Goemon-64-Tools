"""JP18 pre-activation boundary. No local or remote write actions.

The historical #383 receipt authenticates one object set. The separate
relative-presentation replay has a different object set. Neither the two
matching ELFs nor the matching retail images alone resolve that distinction.
"""
from __future__ import annotations

import argparse
import json
from pathlib import Path

from decomp import batch_registry as reg
from decomp.research.jpfile23_pak_20261212 import scope as pak
from . import parent_review as review, scope as s

PUBLISHED = "d4bb01023a1042450d6a26cc9a7af2bc82af4fc51152d732ce75e08a4d3dca14"
RELATIVE = "0e73290b64f24304246deaf6d7360a91203b7372736c4d5efd43bdfc2f08e6d2"
PLAN = "e516dd3a9fc4bbf55705b26351d42ff8f89eb6646de686b54ba4c43c02ab3e78"
HOLD = "use the pinned paired offline runner; generic activation is disabled"


def preflight(root=reg.ROOT):
    s.need(__debug__, "Python assertions required")
    s.need(pak.ACTIVE == PUBLISHED != RELATIVE and pak.PLAN == PLAN, "published baseline")
    s.need((PUBLISHED, RELATIVE) == (review.V1, review.V2), "comparator contract")
    review.static_checks(review.file(root / pak.t.PROOF))
    s.predecessor(root)
    s.proposed(root)
    return dict(status="SOURCE_CHECKS_ONLY", native="NOT_RUN", registration=False,
                region=s.REGION, pending=18, original_bytes=3640, owners=13, named_sites=182,
                usa_promotions=0, unresolved_usa_counterparts=17, block=HOLD)


def reserve(batch_id, namespace, manifest, region, rows=None):
    """Recognize renamed, mixed and partial submissions before staging."""
    if s.identified(batch_id, namespace, manifest):
        return True
    if rows is None and manifest.is_file():
        rows = json.loads(manifest.read_bytes())
    return s.overlaps(rows, region)


def cli(args, root):
    folder = root / args.research_dir
    matched = s.identified(args.batch_id, args.namespace, folder) or any(
        reserve(args.batch_id, args.namespace, folder / (r + "-candidates.json"), r)
        for r in (s.REGION, "usa")
    )
    if matched:
        s.need(not args.activate, "JP18 activation disabled")
        s.need(__debug__ and args.namespace == args.batch_id == s.NS
               and args.research_dir == s.DIRECTORY and args.base_commit == s.BASE
               and args.jp_snapshot and args.jp_pristine and not args.usa_snapshot
               and not args.usa_pristine and args.jobs == 1, "wrong or partial trial")
        raise ValueError("JP18: " + HOLD)


def run(region, checkout, pristine, manifest, work, namespace, base_commit, prior, uv, jobs):
    # This is deliberately not a shim for generic native staging. Until the
    # alternate edge is reviewed it must fail before reading private inputs.
    s.need(__debug__ and namespace == s.NS and region == s.REGION and jobs == 1
           and base_commit == s.BASE and prior == s.HEAD["elf_sha256"]
           and Path(manifest).absolute() == manifest.resolve()
           == reg.ROOT / s.DIRECTORY / "japan_0-candidates.json", "wrong native entry")
    raise ValueError("JP18: " + HOLD)


def registration(batch, region, rows, proof=None, root=reg.ROOT):
    if not (s.identified(batch["id"], batch["namespace"], Path(batch["research_dir"]))
            or s.overlaps(rows, region)):
        return
    if proof is None or batch.get(region, {}).get("proof") is None:
        raise ValueError("JP18: registration disabled for unverified trials")
    from . import public_receipt
    public_receipt.check(batch, region, rows, proof, root)


def review_parents(left, right, root=reg.ROOT):
    """Review only the already-installed parents. Never trust a supplied report."""
    preflight(root)
    archive = root / pak.t.PROOF
    predecessor = reg.named_relocation_head(reg.load_registry(root), s.REGION, before_batch=pak.t.NS)
    archived = review.static_checks(review.file(archive))
    pak.check(root, s.REGION, reg.batch_rows(pak.entry(), s.REGION, root),
              pak.entry(), archived, predecessor)
    report = review.compare(archive, left, right)
    for base in (left, right):
        observed = json.loads(review.file(base / pak.t.NS / "observed.json"))
        review.differences(archived, observed)
        reg.ordinary_relocation_fields(observed, predecessor)
    return dict(report, block=HOLD, acceptance=False)


def main():
    parser = argparse.ArgumentParser(description=__doc__, allow_abbrev=False)
    parser.add_argument("--review-parents", nargs=2, type=Path, metavar=("LEFT", "RIGHT"))
    args = parser.parse_args()
    result = review_parents(*args.review_parents) if args.review_parents else preflight()
    print(json.dumps(result, sort_keys=True))


if __name__ == "__main__":
    main()
