"""Two Japan-0 transition owners. Only the runner's disposable checkout is writable."""
from __future__ import annotations

from contextlib import contextmanager, ExitStack
import hashlib
import json
import os
import re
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


def preflight(co, stock, *, prepared=False):
    for path in (co, stock):
        s.require(subprocess.check_output(["git", "-C", str(path), "rev-parse", "HEAD"],
                                          text=True).strip() == REV, "upstream drift")
    for rel, digest in ((ELF, s.PRIOR), (ELF.with_suffix(".z64"), s.EXPANDED), (LD, s.OLD_PLAN),
                        (SYMS, "13a09d5984096d9ca561f915239f5c15ad9c4430fa10272865fc05488a0943ac"),
                        (FUNCS, "f6fbb2c24be262812a4a171cc406935629d35158ab573d0736c6176054d91658")):
        path = co / rel
        s.require(path.resolve() == path and s.sha(path) == digest, "wrong #379 input: " + str(rel))
    for rel in (s.DIRECTORY, s.SOURCE_DIR):
        target = co / rel
        s.require(target.resolve() == target and not target.is_symlink() and
                  (target.is_dir() if prepared else not target.exists()),
                  "unexpected existing output")
    for rel, digest in (("tools/ido-5.3/cc", registry.native.stage.COMPILER_SHA),
                        ("src/main_2BE0.c", "c0f685e616246f4d9520aba0e876651ee0cbbebb5488e929b28672e82b3c26ac"),
                        ("tools/rommy.py", "dfe522a4bdbf239d0ccf6a054492ba3eb9c5bf9f5cf6e1bc2f02b064eada6326"),
                        ("config/japan_0/rommy.yaml", "412d6957a48c144e81d9578937cea5a49a8517f3a5576c74ca2c554daaa29a25"),
                        ("config/japan_0/baserom.decompressed.z64", s.EXPANDED),
                        ("config/japan_0/baserom.z64", s.RETAIL)):
        s.require(s.sha(stock / rel) == digest, "wrong stock input: " + rel)
    for directory, digest in (("include", "986a2f5203f2283d41e2ca51977eeca15fa30db93dad41924861c6a023e73890"),
                              ("libultra/include", "f8fdbfe4c03801896e7fb9557ce0da1210dae524afeab9a0e179e199b1883503"),
                              ("tools/ido-5.3", "7c744feaffbf40e9107f0dd3f013d54952dc0e07835dcbed1b9586deeba739ff")):
        for root in ((stock,) if directory.startswith("tools/") else (stock, co)):
            files = [str(p.relative_to(root)) for p in (root / directory).rglob("*")
                     if p.is_file() and (root == stock and directory.startswith("tools/") or
                                         p.suffix in (".h", ".inc"))]
            s.require(fingerprint(root, files) == digest, "headers or IDO drift")


def fingerprint(root, names):
    serial = {}
    for name in set(names):
        p = root / name
        s.require(p.resolve() == p and p.is_file() and p.is_relative_to(root), "aliased input")
        serial[name] = s.sha(p)
    return hashlib.sha256(s.canonical(serial).encode()).hexdigest()


def inputs(script):
    paths = re.findall(r"(?<![\w./+*-])build/japan_0/[A-Za-z0-9_./+-]+\.o(?=\s*\()", script)
    s.require(len(paths) == len(re.findall(r"\.o\b", script)) and
              all(".." not in Path(p).parts for p in paths), "unparsed selector")
    return paths


def active(co):
    paths = inputs((co / LD).read_text())
    s.require(len(paths) == 8100 and len(set(paths)) == 7540, "predecessor selectors")
    s.require(fingerprint(co, paths) == "122e34b29454a7f8f754f231da4d0cbdc8ef308603af8e7fae65268b20c646a3",
              "active predecessor objects")
    return paths


def cli(args, reg):
    s.require(__debug__ and args.namespace == args.batch_id == s.NS and
              args.research_dir == "research/" + s.NS and args.base_commit == s.BASE and
              args.date_tag == "20261211" and args.jp_snapshot and args.jp_pristine and
              not args.usa_snapshot and not args.usa_pristine and
              not any(s.NS in (b["id"], b["namespace"]) for b in reg["batches"]) and
              not (registry.ROOT / s.PROOF).exists() and not (registry.ROOT / s.PROOF).is_symlink(),
              "new Japan-only batch and exact publication base required")
    for rel, digest in (("COMPILER_QUIRKS.md", s.LEDGER),
                        ("batches/registry.json", "bf61478f1188b9a9efb27d518522b53375ad7051450a10fff5c250110c53db70"),
                        ("regions/japan_0.json", "8eda2a50d4b89f6fcd76f40e6fa5222e322b3e88163031617d845f099a7b1e32")):
        s.require(s.sha(registry.ROOT / rel) == digest, "wrong admission base: " + rel)
    separate(args.jp_snapshot, args.jp_pristine, args.work)
    s.require(registry.proven_named_relocation_head(s.REGION) == s.HEAD, "not #379 lineage")
    s.check_rows(registry.ROOT, registry.batch_rows(s.entry(), s.REGION))
    preflight(args.jp_snapshot.resolve(), args.jp_pristine.resolve())
    # Reserve a genuinely empty directory before the generic runner sees any paths.
    args.work.mkdir(mode=0o700)


@contextmanager
def replaced(path, source, expected, *, consume=False):
    """Never write through the old inode; restore the prior entry on a later failure."""
    with tempfile.TemporaryDirectory(dir=path.parent, prefix=".transition-") as d:
        saved, new = Path(d) / "before", Path(d) / "after"
        shutil.copyfile(path, saved)
        if consume and source.stat().st_dev == path.stat().st_dev:
            new = source
        else:
            shutil.copyfile(source, new)
        s.require(not path.is_symlink() and s.sha(path) == s.sha(saved) == expected,
                  "input changed during installation")
        os.replace(new, path)
        try:
            yield
        except BaseException:
            os.replace(saved, path)
            raise


def install(co, work, link, prove, pins):
    """Leave only four relative objects. Failed validation restores the original plan and ELF."""
    directory = co / s.DIRECTORY
    keep = {"3AF4.named.o": pins["objects"]["3AF4.named.o"]}
    keep.update({s.short(n)+".candidate.o": pins["guards"][n]["raw"]["after"] for n in s.NAMES})
    script = work / "candidate.ld"
    s.require(s.sha(script) == s.PLAN and s.sha(co / LD) == s.OLD_PLAN, "wrong candidate script")
    active(co)
    for obj in directory.iterdir():
        if obj.name not in keep:
            obj.rename(work / obj.name)
    s.require({p.name: s.sha(p) for p in directory.iterdir()} == keep, "installed objects")
    with replaced(co / LD, script, s.OLD_PLAN):
        installed = link("installed")
        s.require(s.sha(installed) == s.CANDIDATE, "installed ELF drift")
        with replaced(co / ELF, installed, s.PRIOR, consume=True):
            s.require(s.sha(co / LD) == s.PLAN and s.sha(co / ELF) == s.CANDIDATE and
                      {p.name: s.sha(p) for p in directory.iterdir()} == keep, "installed path drift")
            proof = prove(co / ELF)
            with (work / "summary.json").open("x") as f:
                json.dump(proof, f, indent=2, allow_nan=False)
                f.write("\n")
    return proof


def new_directory(path):
    path.mkdir(mode=0o700)
    return path


def run(region, checkout, pristine, manifest, work, base_commit, prior, uv, jobs):
    s.require(__debug__ and (region, base_commit, prior) == (s.REGION, s.BASE, s.PRIOR)
              and Path(manifest).resolve() == MANIFEST, "wrong native entry")
    co, stock, w = (Path(p).resolve() for p in (checkout, pristine, work))
    separate(co, stock, Path(work))
    preflight(co, stock)
    s.require(all((co / p).stat().st_nlink == 1 for p in (ELF, LD)),
              "copy predecessor ELF and linker; no hard links")
    rows = registry.batch_rows(s.entry(), region, rom=(co / ELF.with_suffix(".z64")).read_bytes())
    pins = s.check_rows(registry.ROOT, rows)
    # Historical replays use the predecessor of this exact ID, not the current tip.
    reg = registry.load_registry()
    s.require(registry.named_relocation_head(reg, region, before_batch=s.NS) == s.HEAD and
              s.sha(registry.ROOT / s.PREVIOUS_PATH) == s.PREVIOUS_PROOF, "wrong registry lineage")
    from . import proof
    w.mkdir(mode=0o700)
    try:
        order = active(co)
        s.require(all((co / name).stat().st_nlink == 1 for name in set(order)), "hardlinked inputs")
        with ExitStack() as undo:
            undo.callback(shutil.rmtree, new_directory(co / s.DIRECTORY))
            with ExitStack() as cleanup:
                cleanup.callback(shutil.rmtree, new_directory(co / s.SOURCE_DIR))
                result = proof.verify(co, stock, w, rows, reg, pins, order)
            undo.pop_all()
        return result
    except BaseException:
        (w / "FAILED").touch(exist_ok=False)
        raise
