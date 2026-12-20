"""Dispatch each Wave 4 replay against its explicitly restored private set."""
import json
import os
from pathlib import Path, PurePosixPath
import re
import shutil
import subprocess
import sys

from decomp import paired_replay as p
from . import scope

FIELDS = {"usa": {"source", "delta", "labels", "switch", "python"},
          "japan_0": {"delta", "python"}}
ENV = {"usa": "GOEMON_WAVE4_USA_INPUTS", "japan_0": "GOEMON_WAVE4_JAPAN_INPUTS"}


def load_private_inputs(path, region):
    scope.require(path is not None, ENV[region] + " is required")
    config = Path(path)
    scope.require(config.is_file() and config.is_absolute(), "expected an absolute private input manifest")
    values = json.loads(config.read_text())
    scope.require(isinstance(values, dict) and values.keys() == FIELDS[region], "unexpected private input fields")
    scope.require(all(isinstance(v, str) and Path(v).is_absolute() for v in values.values()),
                  "private input paths must be absolute")
    return values


def run(batch, region, co, pristine, work, uv, jobs):
    del uv, jobs
    from decomp import batch_registry as registry

    scope.require(region in FIELDS, "unrecognized region")
    cfg = load_private_inputs(os.environ.get(ENV[region]), region)
    root = registry.ROOT
    proof = registry.read(root / batch[region]["proof"])
    rows = registry.batch_rows(batch, region, root)
    scope.validate(root, batch, region, rows, proof)
    co, pristine, work = (Path(x).resolve() for x in (co, pristine, work))
    scope.require(co != pristine and not work.is_relative_to(co) and not work.is_relative_to(pristine),
                  "replay work must be separate from both parents")
    work.mkdir(mode=0o700, parents=True, exist_ok=False)
    stage = work / "scoped"
    elf = co / f"build/{region}/mnsg.elf"
    p.file_pin(elf, proof["prior_elf_sha256"])
    parent = p.inputs(co, region)
    mode = "usa" if region == "usa" else "japan"
    argv = [sys.executable, "-m", f"decomp.research.{scope.NS}.replay_{mode}_whole",
            "--parent", str(co), "--output", str(stage), "--stock", str(pristine)]
    if region == "usa":
        argv += ["--parent-elf", str(elf)]
    for key in sorted(cfg):
        argv += ["--" + key, cfg[key]]
    env = dict(os.environ)
    env["PYTHONPATH"] = str(root) + (os.pathsep + env["PYTHONPATH"] if env.get("PYTHONPATH") else "")
    with (work/"scoped-replay.log").open("xb") as log:
        subprocess.run(argv, env=env, stdout=log, stderr=subprocess.STDOUT,
                       stdin=subprocess.DEVNULL, check=True, timeout=1200)
    replay = json.loads((stage/"native-replay-receipt.json").read_text())
    cold = registry.read(root / scope.DIRECTORY / (region+"-cold-restore.json"))
    expected = {
        "positive": proof["candidate_elf_sha256"], "expanded": proof["expanded_sha256"],
        "retail": proof["retail_sha256"], "typed": cold["typed_count"],
        "named": cold["semantic_named_count"],
    }
    if region == "usa":
        expected["negative_controls"] = cold["first_root_full_negative_checks"]
    else:
        expected["binding_negative_sites"] = registry.read(
            root / scope.DIRECTORY / "japan-replay/proof/binding-negative.json")["changed_only"]
        expected["negative_first_bytes"] = {x["name"]: x["negative_first_byte"] for x in proof["native"]}
    scope.require(replay == expected, "fresh scoped receipt differs from registered whole-ROM proof")
    p.file_pin(elf, proof["prior_elf_sha256"])
    scope.require(p.inputs(co, region) == parent and p.inputs(stage, region) == proof["successor"],
                  "parent changed or selected successor differs")
    labels = tuple(f".splat/{region}/{n}" for n in ("mnsg.ld","undefined_syms_auto.ld","undefined_funcs_auto.ld"))
    names = sorted(set(re.findall(rf"(build/{region}/[A-Za-z0-9_./+-]+\.o)\(", (stage/labels[0]).read_text())))
    scope.require(len(names) == proof["successor"]["objects"], "unexpected object inventory")
    elf_rel = f"build/{region}/mnsg.elf"
    for name in (*names, *labels, elf_rel):
        scope.require(".." not in PurePosixPath(name).parts, "unexpected path traversal")
        src = (stage/name if name != elf_rel else stage/"verified.elf").resolve()
        dest = (co/name).resolve()
        scope.require(src.is_relative_to(stage) and dest.is_relative_to(co), "link path escapes its tree")
        if dest.exists() and p.digest(dest) == p.digest(src):
            continue
        dest.parent.mkdir(parents=True, exist_ok=True)
        staging = dest.with_name(dest.name + ".wave4-install")
        with staging.open("xb") as out, src.open("rb") as inp:
            shutil.copyfileobj(inp, out)
        os.replace(staging, dest)
    p.file_pin(elf, proof["candidate_elf_sha256"])
    scope.require(p.inputs(co, region) == proof["successor"], "installed successor differs")
    return proof
