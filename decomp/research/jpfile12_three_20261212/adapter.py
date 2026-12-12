"""Private replay for the exact #381 Japan-0 successor. No alternate inputs."""
from pathlib import Path

from decomp import batch_registry as registry
from decomp.research.jp_transition_20261211 import adapter as previous
from decomp.research.jpfile12_pair_20261212 import scope as pair
from . import scope as s, targets as t

ROOT = Path(__file__).resolve().parent
MANIFEST = ROOT / "japan_0-candidates.json"


def cli(args, reg):
    proof = registry.ROOT / t.PROOF
    s.need(__debug__ and args.namespace == args.batch_id == t.NS
           and args.research_dir == "research/" + t.NS and args.base_commit == t.BASE
           and args.date_tag == "20261212" and args.jp_snapshot and args.jp_pristine
           and not args.usa_snapshot and not args.usa_pristine
           and not any(t.NS in (b["id"], b["namespace"]) for b in reg["batches"])
           and not proof.exists() and not proof.is_symlink(), "wrong admission or duplicate batch")
    for rel, digest in (("COMPILER_QUIRKS.md", pair.LEDGER),
                        ("batches/registry.json", "9229f4a9429aa501308d9e498949f88e5be1384916dbcf5eccebfbffe21c83f5"),
                        ("regions/japan_0.json", "c848e2bfb766f50780985ddd2c5d097e78981b7b5de5ad1193722f5922537325")):
        s.pin(registry.ROOT / rel, digest)
    previous.separate(args.jp_snapshot, args.jp_pristine, args.work)
    s.need(registry.proven_named_relocation_head(t.REGION) == t.HEAD, "not #381 lineage")
    s.check_rows(registry.ROOT, registry.batch_rows(s.entry(), t.REGION))
    s.pin(args.jp_snapshot.resolve() / previous.ELF, pair.CANDIDATE)
    s.pin(args.jp_snapshot.resolve() / previous.LD, pair.PLAN)
    s.pin(args.jp_pristine.resolve() / "config/japan_0/baserom.z64", t.trans.RETAIL)
    args.work.mkdir(mode=0o700)


def outputs(checkout):
    paths = [f"src/{t.NS}", f"build/japan_0/src/{t.NS}", f"build/japan_0/{t.NS}-stage.json"]
    for suffix in ("000_000.s", "001_tail.s"):
        fragment = f"asm/japan_0/{t.NS}_{suffix}"
        paths += [fragment, f"build/japan_0/{fragment}.o"]
    for rel in paths:
        path = checkout / rel
        s.need(path.resolve() == path and not path.exists() and not path.is_symlink(),
               "pre-existing or aliased output: " + rel)


def run(region, checkout, pristine, manifest, work, base_commit, prior, uv, jobs):
    s.need(__debug__ and (region, base_commit, prior) == (t.REGION, t.BASE, pair.CANDIDATE)
           and Path(manifest).absolute() == Path(manifest).resolve() == MANIFEST, "wrong native entry")
    co, stock, evidence = (Path(p).resolve() for p in (checkout, pristine, work))
    previous.separate(co, stock, Path(work))
    s.need(Path(work).absolute() == evidence and Path(checkout).absolute() == co, "aliased trial output")
    refs = co.parent / "trial"
    previous.separate(co, stock, refs)
    s.need(evidence == refs or (not evidence.is_relative_to(refs) and
                                not refs.is_relative_to(evidence)), "overlapping output")
    outputs(co)
    for target, dg in ((previous.ELF, pair.CANDIDATE), (previous.LD, pair.PLAN)):
        s.pin(co / target, dg)
        s.need((co / target).stat().st_nlink == 1, "hardlinked plan or ELF")
    s.need(registry.named_relocation_head(registry.load_registry(), region,
                                          before_batch=t.NS) == t.HEAD, "wrong predecessor")
    rows = registry.batch_rows(s.entry(), region, rom=(co / previous.ELF.with_suffix(".z64")).read_bytes())
    s.check_rows(registry.ROOT, rows)
    from . import proof
    evidence.mkdir(mode=0o700)
    if refs != evidence:
        refs.mkdir(mode=0o700)
    plan = co / previous.LD
    original = plan.read_bytes()
    try:
        result = proof.verify(co, stock, refs, evidence, rows)
        s.pin(plan, s.PLAN)
        s.pin(co / previous.ELF, s.CANDIDATE)
        s.need(previous.fingerprint(co, previous.inputs(plan.read_text())) == s.ACTIVE, "installed inputs")
        return result
    except BaseException:
        # Never reuse a checkout whose staging or final checks failed.
        if plan.resolve() == plan and plan.is_file() and plan.stat().st_nlink == 1:
            plan.write_bytes(original)
        (evidence / "FAILED").touch(exist_ok=False)
        raise
