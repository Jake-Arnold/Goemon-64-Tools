"""One Japan-0 File 22 owner. Only the runner's disposable checkout is writable."""
from __future__ import annotations

from contextlib import contextmanager, ExitStack
import hashlib
import json
import os
from pathlib import Path
import shutil
import subprocess
import tempfile

from decomp import batch_registry as registry
from . import scope as s

ROOT = Path(__file__).resolve().parent
MANIFEST = ROOT / "japan_0-candidates.json"
ELF = Path("build/japan_0/mnsg.elf")
LD = Path(".splat/japan_0/mnsg.ld")
SYMS = LD.with_name("undefined_syms_auto.ld")
FUNCS = LD.with_name("undefined_funcs_auto.ld")
REV = "7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee"


def separate(co, stock, work):
    paths = [p.resolve() for p in (co, stock, work, registry.ROOT.parent)]
    s.require(not work.exists() and not work.is_symlink() and work.parent.is_dir() and
              not any(a.is_relative_to(b) or b.is_relative_to(a)
                      for i, a in enumerate(paths) for b in paths[i + 1:]),
              "need disjoint source, snapshot, pristine and new private output")


def preflight(co, stock):
    for path in (co, stock):
        s.require(subprocess.check_output(["git", "-C", str(path), "rev-parse", "HEAD"],
                                          text=True).strip() == REV, "upstream drift")
    for rel, digest in ((ELF, s.PRIOR), (ELF.with_suffix(".z64"), s.EXPANDED), (LD, s.OLD_PLAN),
                        (SYMS, "13a09d5984096d9ca561f915239f5c15ad9c4430fa10272865fc05488a0943ac"),
                        (FUNCS, "f6fbb2c24be262812a4a171cc406935629d35158ab573d0736c6176054d91658"),
                        (s.TEXT, s.OWNER_OBJ), (s.TEXT + ".encoded.s", s.ASSEMBLY),
                        ("asm/japan_0/" + s.OWNER, s.ASSEMBLY)):
        path = co / rel
        s.require(path.resolve() == path and s.sha(path) == digest, "wrong #378 input: " + str(rel))
    target = co / s.DIRECTORY
    s.require(target.resolve() == target and not target.is_symlink() and not target.exists(),
              "unexpected existing output")
    for rel, digest in (("tools/ido-5.3/cc", registry.native.stage.COMPILER_SHA),
                        ("include/macro.inc", "2e7bfb76784497ba386933c61b4e5466736a5fb0b61b7b422df2ce8084486021"),
                        ("libultra/include/PR/gbi.h", "3caf0d5d4400e6026600aa779b97a4f107334ee8b6c64c793cd908807f673952"),
                        ("config/japan_0/baserom.decompressed.z64", s.EXPANDED),
                        ("config/japan_0/baserom.z64", s.RETAIL)):
        s.require(s.sha(stock / rel) == digest, "wrong stock input: " + rel)


def cli(args, reg):
    s.require(__debug__ and args.namespace == args.batch_id == s.NS and
              args.research_dir == "research/" + s.NS and args.base_commit == s.BASE and
              args.date_tag == "20261211" and args.jp_snapshot and args.jp_pristine and
              not args.usa_snapshot and not args.usa_pristine and
              not any(s.NS in (b["id"], b["namespace"]) for b in reg["batches"]) and
              not (registry.ROOT / s.PROOF).exists() and not (registry.ROOT / s.PROOF).is_symlink(),
              "new Japan-only batch and exact publication base required")
    separate(args.jp_snapshot, args.jp_pristine, args.work)
    s.require(registry.proven_named_relocation_head(s.REGION) == s.HEAD, "not #378 lineage")
    s.check_rows(registry.ROOT, registry.batch_rows(s.entry(), s.REGION))
    preflight(args.jp_snapshot.resolve(), args.jp_pristine.resolve())
    # Reserve a genuinely empty directory before the generic runner sees any paths.
    args.work.mkdir(mode=0o700)


def splice(plan, prefix, body, with_tail):
    anchor = s.TEXT + "(.text);"
    s.require(plan.count(anchor) == plan.count(s.TEXT) == 1, "ambiguous owner")
    lines = [f"{prefix}(.text);", f"{body}(.text);"]
    if not with_tail:
        lines.append(". += 12;")
    return plan.replace(anchor, "\n        ".join(lines))


def durable(plan):
    data = splice(plan, s.DIRECTORY / "prefix.o", s.DIRECTORY / "candidate.o", False).encode()
    s.require(hashlib.sha256(data).hexdigest() == s.PLAN, "unexpected relative linker")
    return data


@contextmanager
def replaced(path, source, expected):
    """Never write through the old inode; restore the prior entry on a later failure."""
    with tempfile.TemporaryDirectory(dir=path.parent, prefix=".tile332-") as d:
        saved, new = Path(d) / "before", Path(d) / "after"
        os.link(path, saved, follow_symlinks=False)
        shutil.copyfile(source, new)
        s.require(not path.is_symlink() and saved.samefile(path) and s.sha(saved) == expected,
                  "input changed during installation")
        os.replace(new, path)
        try:
            yield
        except BaseException:
            os.replace(saved, path)
            raise


def install(co, work, link, prove):
    """The installed linker uses two scoped relative paths, no search overlay."""
    dest = co / s.DIRECTORY
    script = work / "relative.ld"
    script.write_bytes(durable((co / LD).read_text()))
    with ExitStack() as undo:
        dest.mkdir(mode=0o700)
        undo.callback(dest.rmdir)
        for tag in ("prefix", "candidate"):
            path = dest / (tag + ".o")
            with path.open("xb") as out:
                undo.callback(path.unlink)
                with (work / path.name).open("rb") as src:
                    shutil.copyfileobj(src, out)
            s.require(s.sha(path) == s.OBJECTS[tag], "staged object drift")
        relative = link(script, "candidate")
        s.require(s.sha(relative) == s.ELVES["candidate"], "relative ELF drift")
        with replaced(co / LD, script, s.OLD_PLAN):
            installed = link(LD, "installed")
            s.require(s.sha(installed) == s.sha(relative), "installed ELF drift")
            with replaced(co / ELF, installed, s.PRIOR):
                s.require(s.sha(co / LD) == s.PLAN and s.sha(co / ELF) == s.ELVES["candidate"] and
                          all(s.sha(dest / (t + ".o")) == s.OBJECTS[t] for t in ("prefix", "candidate")),
                          "installed object or plan drift")
                proof = prove(relative, installed)
                with (work / "summary.json").open("x") as f:
                    json.dump(proof, f, indent=2, allow_nan=False)
                    f.write("\n")
        undo.pop_all()
    return proof


def run(region, checkout, pristine, manifest, work, base_commit, prior, uv, jobs):
    s.require(__debug__ and (region, base_commit, prior) == (s.REGION, s.BASE, s.PRIOR)
              and Path(manifest).resolve() == MANIFEST, "wrong native entry")
    co, stock, w = (Path(p).resolve() for p in (checkout, pristine, work))
    separate(co, stock, Path(work))
    preflight(co, stock)
    s.require(all((co / p).stat().st_nlink == 1 for p in (ELF, LD)),
              "copy predecessor ELF and linker; no hard links")
    rows = registry.batch_rows(s.entry(), region, rom=(co / ELF.with_suffix(".z64")).read_bytes())
    s.check_rows(registry.ROOT, rows)
    # Historical replays use the predecessor of this exact ID, not the current tip.
    reg = registry.load_registry()
    s.require(registry.named_relocation_head(reg, region, before_batch=s.NS) == s.HEAD and
              s.sha(registry.ROOT / s.PREVIOUS_PATH) == s.PREVIOUS_PROOF, "wrong registry lineage")
    from . import proof
    w.mkdir(mode=0o700)
    try:
        return proof.verify(co, stock, w, rows[0], reg)
    except BaseException:
        (w / "FAILED").touch(exist_ok=False)
        raise
