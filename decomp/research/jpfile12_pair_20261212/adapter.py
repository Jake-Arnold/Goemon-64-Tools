"""Admission and replay for the two fixed, ordinary Japan File 12 owners."""
from pathlib import Path

from decomp import batch_registry as registry
from decomp.research.jp_transition_20261211 import adapter as previous
from . import scope as s

ROOT = Path(__file__).resolve().parent
MANIFEST = ROOT / "japan_0-candidates.json"


def cli(args, reg):
    proof = registry.ROOT / s.PROOF
    s.need(__debug__ and args.namespace == args.batch_id == s.NS
           and args.research_dir == "research/" + s.NS and args.base_commit == s.BASE
           and args.date_tag == "20261212" and args.jp_snapshot and args.jp_pristine
           and not args.usa_snapshot and not args.usa_pristine
           and not any(s.NS in (b["id"], b["namespace"]) for b in reg["batches"])
           and not proof.exists() and not proof.is_symlink(), "wrong admission or duplicate batch")
    for rel, digest in (("COMPILER_QUIRKS.md", s.LEDGER),
                        ("batches/registry.json", "f7c8ba7d0004683f18975c71b07cc3f32041fe9a28135f0ab843aa70719d6c10"),
                        ("regions/japan_0.json", "14106963323611f232a6bd72e20bf3949f1a24cdce822d11749fdad2c5aded38")):
        s.pin(registry.ROOT / rel, digest)
    previous.separate(args.jp_snapshot, args.jp_pristine, args.work)
    s.need(registry.proven_named_relocation_head(s.REGION) == s.HEAD, "not #380 lineage")
    s.rows_and_origins(registry.ROOT, registry.batch_rows(s.entry(), s.REGION))
    s.pin(args.jp_snapshot.resolve() / previous.ELF, s.HEAD["elf_sha256"])
    s.pin(args.jp_pristine.resolve() / "config/japan_0/baserom.z64", s.previous.RETAIL)
    args.work.mkdir(mode=0o700)


def outputs(checkout):
    paths = [f"src/{s.NS}", f"build/japan_0/src/{s.NS}", f"build/japan_0/{s.NS}-stage.json"]
    for suffix in ("001_000.s", "001_tail.s"):
        fragment = f"asm/japan_0/{s.NS}_{suffix}"
        paths += [fragment, f"build/japan_0/{fragment}.o"]
    for rel in paths:
        path = checkout / rel
        s.need(path.resolve() == path and not path.exists() and not path.is_symlink(),
               "pre-existing or aliased output: " + rel)


def run(region, checkout, pristine, manifest, work, base_commit, prior, uv, jobs):
    s.need(__debug__ and (region, base_commit, prior) == (s.REGION, s.BASE, s.HEAD["elf_sha256"])
           and Path(manifest).absolute() == Path(manifest).resolve() == MANIFEST, "wrong native entry")
    co, stock, evidence = (Path(p).resolve() for p in (checkout, pristine, work))
    previous.separate(co, stock, Path(work))
    s.need(Path(work).absolute() == evidence, "aliased trial output")
    # Reference selectors are relative (../trial). Never reuse another trial's directory.
    refs = co.parent / "trial"
    previous.separate(co, stock, refs)
    s.need(evidence == refs or (not evidence.is_relative_to(refs) and
                                not refs.is_relative_to(evidence)), "overlapping output")
    outputs(co)
    for target, dg in ((previous.ELF, s.HEAD["elf_sha256"]), (previous.LD, s.previous.PLAN)):
        s.pin(co / target, dg)
        s.need((co / target).stat().st_nlink == 1, "hardlinked plan or ELF")
    s.need(registry.named_relocation_head(registry.load_registry(), region,
                                          before_batch=s.NS) == s.HEAD, "wrong predecessor")
    rows = registry.batch_rows(s.entry(), region, rom=(co / previous.ELF.with_suffix(".z64")).read_bytes())
    origins = s.rows_and_origins(registry.ROOT, rows)
    from . import proof
    evidence.mkdir(mode=0o700)
    if refs != evidence:
        refs.mkdir(mode=0o700)
    plan = co / previous.LD
    original = plan.read_bytes()
    try:
        return proof.verify(co, stock, refs, evidence, rows, origins)
    except BaseException:
        # Never count/reuse a checkout whose staging or final checks failed.
        if plan.resolve() == plan and plan.is_file() and plan.stat().st_nlink == 1:
            plan.write_bytes(original)
        (evidence / "FAILED").touch(exist_ok=False)
        raise
