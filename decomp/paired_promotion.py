"""Replay both original-region snapshots twice before a single registry update."""

from __future__ import annotations

import argparse
import json
import shutil
import subprocess
import time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

from decomp import batch_registry as reg
from decomp.paired_replay import digest, file_pin, inputs, require, save, verify_inputs
from decomp.research.sweep511_20261213 import scope as sweep511

from decomp.research.cloud_sweep_20261213 import scope as cloud_sweep

from decomp.research.cloud_wave4_20261213 import scope as wave4

from decomp.research.combined_dec13_20261213 import scope as combined_dec13
from decomp.research.combined_held_diag_20261213 import scope as held_diag
from decomp.research.combined_held_mixed_20261213 import scope as held_mixed

from decomp.research.file43_usa_20261214 import scope as file43
from decomp.research.usa_f0e4_20261216 import scope as f0e4

PROFILES = {sweep511.NS: sweep511, cloud_sweep.NS: cloud_sweep, wave4.NS: wave4,
            combined_dec13.NS: combined_dec13, held_diag.NS: held_diag, held_mixed.NS: held_mixed, file43.NS: file43,
            f0e4.NS: f0e4}
PARENTS = (
    "manifest.json",
    "regions/japan_0.json",
    "batches/registry.json",
    "results/combined.json",
    "results/inventory.json",
)


def run_region(profile, r, parents, pristine, root, uv, jobs):
    entry = profile.entry()
    folder = root / r
    folder.mkdir()
    require(
        len(parents) == 2 and len({p.resolve() for p in parents}) == 2,
        "two independent parents required",
    )
    require(
        not (parents[0] / f"build/{r}/mnsg.elf").samefile(parents[1] / f"build/{r}/mnsg.elf"),
        "parent files are linked",
    )
    first = None
    for label, parent in zip(("A", "B"), parents, strict=True):
        started = time.monotonic()
        slot = folder / label
        co = slot / "checkout"
        require(
            not slot.is_relative_to(parent.resolve())
            and not slot.is_relative_to(pristine.resolve()),
            "work inside an input",
        )
        print(r, label, "verifying independent predecessor", flush=True)
        verify_inputs(parent.resolve(), pristine.resolve(), r, profile.PINS[r])
        shutil.copytree(parent, co, symlinks=True)
        report = reg.run_native_batch(entry, r, co, pristine, slot / "evidence", uv, jobs)
        require(
            report["status"] == "PASSED_G2_LOCAL"
            and report["candidate_elf_sha256"] == digest(co / f"build/{r}/mnsg.elf")
            and report["successor"] == inputs(co, r),
            "trial handoff drift",
        )
        verify_inputs(parent.resolve(), pristine.resolve(), r, profile.PINS[r])
        print(
            r,
            label,
            report["status"],
            report["staged"],
            "functions",
            round(time.monotonic() - started, 1),
            "seconds",
            flush=True,
        )
        if first is None:
            first = report
        else:
            differing = sorted(
                k for k in first.keys() | report.keys() if first.get(k) != report.get(k)
            )
            require(not differing, "independent trial differences " + str(differing))
    return first


def preflight(profile):
    require(__debug__, "enable Python assertions")
    root = reg.ROOT
    require(
        subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=root, text=True).strip()
        == profile.BASE,
        "wrong checked-out base",
    )
    require(
        not any(b["id"] == profile.NS for b in reg.load_registry()["batches"]), "already registered"
    )
    for r, p in profile.PINS.items():
        profile.rows(r)
        require(
            reg.proven_named_relocation_head(r)
            == dict(
                elf_sha256=p["elf_sha256"], count=p["named_relocations"], sha=p["named_sha256"]
            ),
            "unverified registry head",
        )
    return {f: digest(root / f) for f in PARENTS}


def paired(profile, args):
    root = args.work.resolve()
    require(
        root == args.work.absolute()
        and not root.is_relative_to(reg.ROOT.parent)
        and not any(ch in str(root) for ch in " :\t\n"),
        "use a fresh absolute private folder without spaces",
    )
    root.mkdir(mode=0o700, parents=True, exist_ok=False)
    before = preflight(profile)
    save(root / "base.json", before)
    jobs = args.jobs
    require(1 <= jobs <= 32, "jobs out of range")
    settings = {"usa": (args.usa, args.usa_pristine), "japan_0": (args.jp, args.jp_pristine)}
    with ThreadPoolExecutor(max_workers=2) as pool:
        running = {
            r: pool.submit(run_region, profile, r, *settings[r], root, args.uv, jobs)
            for r in profile.PINS
        }
        reports = {r: t.result() for r, t in running.items()}
    require(before == preflight(profile), "canonical state changed during paired trial")
    summary = {
        r: dict(
            count=p["staged"],
            elf=p["candidate_elf_sha256"],
            objects=p["successor"]["objects_sha256"],
            report=digest(root / r / "A/evidence/summary.json"),
        )
        for r, p in reports.items()
    }
    save(root / "paired.json", dict(namespace=profile.NS, base=profile.BASE, regions=summary))
    print("Paired verification complete", json.dumps(summary, sort_keys=True), flush=True)
    return reports


def render(root, profile, reports):
    """Make all evidence and canonical documents on a private rehearsal tree."""
    registry = reg.load_registry(root)
    entry = profile.entry()
    for r, proof in reports.items():
        date = "20261216" if profile is f0e4 else "20261213"
        path = f"results/{r}_{profile.NS}_g2_{date}.json"
        inventory = f"results/{r}_{profile.NS}_inventory_{date}.json"
        require(
            not (root / path).exists() and not (root / inventory).exists(), "occupied proof name"
        )
        save(root / path, proof)
        save(root / inventory, proof["strict_inventory"])
        cfg = entry[r]
        cfg.update(
            proof=path,
            inventory=inventory,
            proof_sha256=digest(root / path),
            elf_sha256=proof["candidate_elf_sha256"],
            guarded_abs=sorted(
                [g["object"], g["symbol"]] for g in proof["guarded_abs_restorations"]
            ),
        )
        cfg.update(reg.ordinary_relocation_fields(proof, reg.named_relocation_head(registry, r)))
    registry["batches"].append(entry)

    def write(path, data):
        (root / path).write_text(json.dumps(data, indent=2) + "\n")

    write(reg.REGISTRY_PATH, registry)
    if "usa" in reports:
        m = reg.frozen_usa("manifest", root)
        m[reg.KEY] = {"format": reg.FORMAT, "batches": [b["id"] for b in reg.usa_batches(root)]}
        write("manifest.json", m)
        combined, inv = reg.usa_documents(root)
        (root / "results/combined.json").write_text(
            json.dumps(combined, separators=(",", ":")) + "\n"
        )
        write("results/inventory.json", inv)
        result = reg.audit_usa(root, m, combined, inv)
        require(result["status"] == "PASS", str(result))
    if "japan_0" in reports:
        m = reg.read(root / "results/japan_0_3019_before_registry.json")
        m[reg.JP_KEY] = reg.jp_head(root)
        write("regions/japan_0.json", m)
        require(reg.validate_jp(root)["status"] == "PASS", "Japan integrity")
    return [entry[r][k] for r in reports for k in ("proof", "inventory")] + list(PARENTS)


def activate(profile, work, reports):
    """No changes on a failed proof. Compare A, B and the outputs before installing."""
    root = reg.ROOT
    file_pin(work / "paired.json", profile.PAIRED_SHA)
    file_pin(profile.HERE / "paired.json", profile.PAIRED_SHA)
    paired_result = reg.read(work / "paired.json")
    before = reg.read(work / "base.json")
    require(before == preflight(profile), "predecessor drift")
    require(reports.keys() == profile.PINS.keys(), "incomplete profile")
    for r, d in reports.items():
        for label in ("A", "B"):
            slot = work / r / label
            co = slot / "checkout"
            file = slot / "evidence/summary.json"
            file_pin(file, paired_result["regions"][r]["report"])
            require(
                reg.read(file) == d
                and reg.read(slot / "evidence/inventory.json") == d["strict_inventory"],
                "trial result drift",
            )
            require(inputs(co, r) == d["successor"], "successor object drift")
            file_pin(co / f"build/{r}/mnsg.elf", d["candidate_elf_sha256"])
            file_pin(co / f"build/{r}/mnsg.z64", d["expanded_sha256"])
            file_pin(slot / "evidence/retail.z64", d["retail_sha256"])
            file_pin(root / "COMPILER_QUIRKS.md", d["ledger_sha256"])
            if profile is f0e4:
                from decomp.research.usa_f0e4_20261216.adapter import verify_successor
                verify_successor(co, d)
    import tempfile

    rehearsal = Path(tempfile.mkdtemp(prefix="projection-", dir=work)) / "decomp"
    shutil.copytree(root, rehearsal, symlinks=True, ignore=shutil.ignore_patterns("__pycache__"))
    files = render(rehearsal, profile, reports)
    require(
        before == {f: digest(root / f) for f in PARENTS}, "changed state during local projection"
    )
    backup = rehearsal.parent / "before"
    backup.mkdir()
    installed = []
    try:
        for f in files:
            dst = root / f
            if f in before:
                file_pin(dst, before[f])
                (backup / f).parent.mkdir(parents=True, exist_ok=True)
                shutil.copyfile(dst, backup / f)
            else:
                require(not dst.exists(), "proof already present")
            pending = dst.with_suffix(".pending")
            with pending.open("xb") as stream:
                stream.write((rehearsal / f).read_bytes())
            pending.replace(dst)
            installed.append(f)
        for f in files:
            require(digest(root / f) == digest(rehearsal / f), "installation drift")
        for r in reports:
            require(
                reg.proven_named_relocation_head(r)["elf_sha256"]
                == reports[r]["candidate_elf_sha256"],
                "registered successor disagreement",
            )
    except BaseException:
        for f in reversed(installed):
            if f in before:
                shutil.copyfile(backup / f, root / f)
            else:
                (root / f).unlink()
        raise
    save(work / "installed.json", {f: digest(root / f) for f in files})
    print("Installed local evidence", {r: reg.expected_totals(r) for r in reports}, flush=True)


def main():
    parser = argparse.ArgumentParser(description=__doc__, allow_abbrev=False)
    parser.add_argument("--batch", required=True, choices=sorted(PROFILES))
    parser.add_argument("--work", required=True, type=Path)
    parser.add_argument("--usa", nargs=2, type=Path, required=True)
    parser.add_argument("--jp", nargs=2, type=Path, required=True)
    parser.add_argument("--usa-pristine", type=Path, required=True)
    parser.add_argument("--jp-pristine", type=Path, required=True)
    parser.add_argument("--jobs", type=int, default=5, help="parallel unit jobs per region")
    parser.add_argument("--uv", default="uv")
    parser.add_argument(
        "--activate",
        action="store_true",
        help="Project both passing trials into the local registry",
    )
    parser.add_argument(
        "--resume-verified",
        action="store_true",
        help="Reauthenticate the exact reviewed pair before local installation",
    )
    args = parser.parse_args()
    profile = PROFILES[args.batch]
    if args.resume_verified:
        require(args.activate, "--resume-verified requires --activate")
        file_pin(args.work / "paired.json", profile.PAIRED_SHA)
        reports = {}
        for r, parents, original in (
            ("usa", args.usa, args.usa_pristine),
            ("japan_0", args.jp, args.jp_pristine),
        ):
            if r not in profile.PINS:
                continue
            require(
                not (parents[0] / f"build/{r}/mnsg.elf").samefile(
                    parents[1] / f"build/{r}/mnsg.elf"
                ),
                "parent files are linked",
            )
            for base in parents:
                verify_inputs(base.resolve(), original.resolve(), r, profile.PINS[r])
            reports[r] = reg.read(args.work / r / "A/evidence/summary.json")
    else:
        reports = paired(profile, args)
    if args.activate:
        activate(profile, args.work, reports)


if __name__ == "__main__":
    main()
