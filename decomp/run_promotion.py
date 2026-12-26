#!/usr/bin/env python3
"""Standalone zero-LLM native G2 batch verifier and promoter CLI.

Runs completely outside any LLM conversation loop: executes native IDO 5.3
compilation + negative controls + full 32 MiB/16 MiB ROM link + ELF/relocation/
global/inventory checks on copies of verified regional snapshots, optionally
activates the batch into decomp/batches/registry.json, and emits a compact JSON
receipt (~20 lines) to stdout.
"""
from __future__ import annotations

import argparse
import hashlib
import json
from pathlib import Path
import re
import shutil
import subprocess
import sys
import traceback

from decomp import batch_registry as regmod
from decomp.research.neighbor6_20261205.sdk_scope import sdk_o3_allowed
from decomp.research.neighbor7_20261205.sdk_scope import sdk_o3_audio_allowed
from decomp.research.neighbor8_20261205.sdk_scope import sdk_o0_callback_allowed
from decomp.research.emptycallbacks16_20261208.sdk_scope import sdk_donor_o0_allowed
from decomp.research.neighbor4_20261205.flags_scope import (
    USA_MIXED_OWNERS, sdk_flags_allowed, with_original_o32_flags,
)
from decomp import native251_promotion as native
from decomp import usa_short72_promotion as short72
from decomp.consolidated_batch_promotion import (
    FLAGS,
    cright,
    cross,
    exact,
    glitch,
    inventory,
    jp55,
    opening,
    probe,
    splice,
    stage,
)
from decomp.research.wave194_20261125.prefix_stage import stage_with_prefix

sys.path.insert(0, str(Path(stage.ROOT) / "research" / "promo367_20261125"))
from finish367 import finish  # noqa: E402

ALLOWED_SDK_FLAGS = (
    [("-O1" if flag == "-O2" else flag) for flag in FLAGS],
    FLAGS + ["-g3"],
)


def _sha(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def _write_json(path: Path, payload: dict) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps(payload, indent=2) + "\n")


def _run(args: list, cwd: Path, log: Path) -> None:
    with log.open("w") as f:
        subprocess.run([str(x) for x in args], cwd=cwd, stdout=f, stderr=subprocess.STDOUT, check=True)


def run_single_region_trial(
    *,
    region: str,
    checkout: Path,
    pristine: Path,
    manifest_path: Path,
    work: Path,
    namespace: str,
    base_commit: str,
    expected_prior_elf: str,
    uv: str,
    jobs: int,
) -> dict:
    if namespace == "dec26_main_pair":
        raise ValueError("Use the registered, scoped dec26_main_pair native replay")
    if namespace == "dec25_file32_pilot":
        raise ValueError("Use the registered, scoped dec25_file32_pilot native replay")
    if namespace == "dec25_file67_pilot":
        raise ValueError("Use the registered, scoped dec25_file67_pilot native replay")
    if namespace == "dec25_file72_pilot":
        raise ValueError("Use the registered, scoped dec25_file72_pilot native replay")
    if namespace == "dec25_file43_pilot":
        raise ValueError("Use the registered, scoped dec25_file43_pilot native replay")
    from decomp.research.jpwhole18_20261212 import adapter as jp18
    if jp18.reserve(None, namespace, manifest_path, region):
        return jp18.run(region, checkout, pristine, manifest_path, work, namespace,
                        base_commit, expected_prior_elf, uv, jobs)
    if namespace == "japan_backlog_pool_20261215":
        from decomp.paired_replay import Trial
        from decomp.research.japan_backlog_pool_20261215 import scope
        return Trial(scope, region, checkout, pristine, manifest_path, work,
                     base_commit, expected_prior_elf, uv, jobs).prove()
    if namespace == "file43_usa_20261214":
        from decomp.paired_replay import Trial
        from decomp.research.file43_usa_20261214 import scope
        return Trial(scope, region, checkout, pristine, manifest_path, work,
                     base_commit, expected_prior_elf, uv, jobs).prove()
    if namespace == "jp725d68_20261216":
        raise ValueError("JP725D68 requires the exact reviewed paired replay; see decomp/research/jp725d68_20261216/README.md")
    if namespace == "usa_5dabac_20261216":
        raise ValueError("USA 5DABAC requires the exact reviewed two-root replay and caller source revisions; see decomp/research/usa_5dabac_20261216/README.md")
    if namespace == "usa_f0e4_20261216":
        from decomp.research.usa_f0e4_20261216 import adapter
        return adapter.run(region, checkout, pristine, manifest_path, work,
                           base_commit, expected_prior_elf, uv, jobs)
    if namespace == "combined_held_mixed_20261213":
        from decomp.research.combined_held_mixed_20261213 import replay
        return replay.run(region, checkout, pristine, manifest_path, work,
                          base_commit, expected_prior_elf, uv, jobs)
    if namespace == "combined_held_diag_20261213":
        from decomp.research.combined_held_diag_20261213 import replay
        return replay.run(region, checkout, pristine, manifest_path, work,
                          base_commit, expected_prior_elf, uv, jobs)
    if namespace == "combined_dec13_20261213":
        from decomp.paired_replay import Trial
        from decomp.research.combined_dec13_20261213 import scope
        return Trial(scope, region, checkout, pristine, manifest_path, work,
                     base_commit, expected_prior_elf, uv, jobs).prove()
    if namespace == "cloud_wave4_20261213":
        from decomp.paired_replay import Trial
        from decomp.research.cloud_wave4_20261213 import scope
        return Trial(scope, region, checkout, pristine, manifest_path, work,
                     base_commit, expected_prior_elf, uv, jobs).prove()
    if namespace == "cloud_sweep_20261213":
        from decomp.paired_replay import Trial
        from decomp.research.cloud_sweep_20261213 import scope
        return Trial(scope, region, checkout, pristine, manifest_path, work,
                     base_commit, expected_prior_elf, uv, jobs).prove()
    if namespace == "sweep511_20261213":
        from decomp.paired_replay import Trial
        from decomp.research.sweep511_20261213 import scope
        return Trial(scope, region, checkout, pristine, manifest_path, work,
                     base_commit, expected_prior_elf, uv, jobs).prove()
    if namespace == "warp276six_20261210":
        from decomp.research.warp276six_20261210 import adapter
        return adapter.run(region, checkout, pristine, manifest_path, work, base_commit, expected_prior_elf, uv, jobs)
    if namespace == "warp_literal_pools_20261205":
        from decomp.research.warp_literal_pools_20261205 import adapter
        return adapter.run(region, checkout, pristine, manifest_path, work, base_commit, expected_prior_elf, uv, jobs)
    if namespace == "jpfile23_pak_20261212":
        from decomp.research.jpfile23_pak_20261212 import adapter
        return adapter.run(region, checkout, pristine, manifest_path, work, base_commit, expected_prior_elf, uv, jobs)
    if namespace == "jpfile12_three_20261212":
        from decomp.research.jpfile12_three_20261212 import adapter
        return adapter.run(region, checkout, pristine, manifest_path, work, base_commit, expected_prior_elf, uv, jobs)
    if namespace == "jpfile12_pair_20261212":
        from decomp.research.jpfile12_pair_20261212 import adapter
        return adapter.run(region, checkout, pristine, manifest_path, work, base_commit, expected_prior_elf, uv, jobs)
    if namespace == "jp_transition_20261211":
        from decomp.research.jp_transition_20261211 import adapter
        return adapter.run(region, checkout, pristine, manifest_path, work, base_commit, expected_prior_elf, uv, jobs)
    if namespace == "usatile332_20261212":
        from decomp.research.usatile332_20261212 import adapter
        return adapter.run(region, checkout, pristine, manifest_path, work, base_commit, expected_prior_elf, uv, jobs)
    if namespace == "usa_dec15night_w1_20261215":
        from decomp.paired_replay import Trial
        from decomp.research.usa_dec15night_w1_20261215 import scope
        return Trial(scope, region, checkout, pristine, manifest_path, work,
                     base_commit, expected_prior_elf, uv, jobs).prove()
    if namespace == "japan_dec15night_w1_20261215":
        from decomp.research.japan_dec15night_w1_20261215 import adapter
        return adapter.run(region, checkout, pristine, manifest_path, work,
                           base_commit, expected_prior_elf, uv, jobs)
    if namespace == "usa_dec15night_w23_20261215":
        from decomp.paired_replay import Trial
        from decomp.research.usa_dec15night_w23_20261215 import scope
        return Trial(scope, region, checkout, pristine, manifest_path, work,
                     base_commit, expected_prior_elf, uv, jobs).prove()
    if namespace == "japan_dec15night_w23_20261215":
        from decomp.research.japan_dec15night_w23_20261215 import adapter
        return adapter.run(region, checkout, pristine, manifest_path, work,
                           base_commit, expected_prior_elf, uv, jobs)
    if namespace == "japan_dec15followup_w1_20261215":
        from decomp.research.japan_dec15followup_w1_20261215 import adapter
        return adapter.run(region, checkout, pristine, manifest_path, work,
                           base_commit, expected_prior_elf, uv, jobs)
    if namespace == "japan_dec15followup_w2_20261215":
        from decomp.research.japan_dec15followup_w2_20261215 import adapter
        return adapter.run(region, checkout, pristine, manifest_path, work,
                           base_commit, expected_prior_elf, uv, jobs)
    if namespace == "usa_dec15followup_w3_20261215":
        from decomp.paired_replay import Trial
        from decomp.research.usa_dec15followup_w3_20261215 import scope
        return Trial(scope, region, checkout, pristine, manifest_path, work,
                     base_commit, expected_prior_elf, uv, jobs).prove()
    if namespace == "japan_dec15followup_w3_20261215":
        from decomp.research.japan_dec15followup_w3_20261215 import adapter
        return adapter.run(region, checkout, pristine, manifest_path, work,
                           base_commit, expected_prior_elf, uv, jobs)
    if namespace == "japan_dec16targeted_20261216":
        from decomp.research.japan_dec16targeted_20261216 import adapter
        return adapter.run(region, checkout, pristine, manifest_path, work,
                           base_commit, expected_prior_elf, uv, jobs)
    if namespace == "usa_dec16targeted_20261216":
        from decomp.paired_replay import Trial
        from decomp.research.usa_dec16targeted_20261216 import scope
        return Trial(scope, region, checkout, pristine, manifest_path, work,
                     base_commit, expected_prior_elf, uv, jobs).prove()
    if namespace == "japan_dec16solo_20261216":
        from decomp.research.japan_dec16solo_20261216 import adapter
        return adapter.run(region, checkout, pristine, manifest_path, work,
                           base_commit, expected_prior_elf, uv, jobs)
    if namespace == "usa_dec16solo_20261216":
        from decomp.research.usa_dec16solo_20261216 import adapter
        return adapter.run(region, checkout, pristine, manifest_path, work,
                           base_commit, expected_prior_elf, uv, jobs)
    if namespace == "usa_dec16counter_20261216":
        from decomp.research.usa_dec16counter_20261216 import adapter
        return adapter.run(region, checkout, pristine, manifest_path, work,
                           base_commit, expected_prior_elf, uv, jobs)
    if namespace == "japan_dec16counter_20261216":
        from decomp.research.japan_dec16counter_20261216 import adapter
        return adapter.run(region, checkout, pristine, manifest_path, work,
                           base_commit, expected_prior_elf, uv, jobs)
    if namespace == "jptilehelper_20261215":
        from decomp.research.jptilehelper_20261215 import adapter
        return adapter.run(region, checkout, pristine, manifest_path, work,
                           base_commit, expected_prior_elf, uv, jobs)
    if namespace == "jptile332_20261211":
        from decomp.research.jptile332_20261211 import adapter
        return adapter.run(region, checkout, pristine, manifest_path, work, base_commit, expected_prior_elf, uv, jobs)
    if namespace == "jpvm224_20261211":
        from decomp.research.jpvm224_20261211 import adapter
        return adapter.run(region, checkout, pristine, manifest_path, work, base_commit, expected_prior_elf, uv, jobs)
    if namespace == "jpdispatch192_20261210":
        from decomp.research.jpdispatch192_20261210 import adapter
        return adapter.run(region, checkout, pristine, manifest_path, work, base_commit, expected_prior_elf, uv, jobs)
    if namespace == "usa_file13_switch3_20261210":
        from decomp.research.usa_file13_switch3_20261210 import adapter
        return adapter.run(region, checkout, pristine, manifest_path, work, base_commit, expected_prior_elf, uv, jobs)
    if namespace == "cutscene17k_dual_ref":
        from decomp.research.cutscene17k_20261204 import adapter
        return adapter.run(region, checkout, pristine, manifest_path, work, base_commit, expected_prior_elf)

    return _run_trial_body(region=region, checkout=checkout, pristine=pristine,
                           manifest_path=manifest_path, work=work, namespace=namespace,
                           base_commit=base_commit, expected_prior_elf=expected_prior_elf,
                           uv=uv, jobs=jobs)


def _run_trial_body(
    *, region, checkout, pristine, manifest_path, work, namespace,
    base_commit, expected_prior_elf, uv, jobs,
    run_tool=None, finish_trial=None, stage_tools=None,
):
    """Internal trial body; the public dispatch and its admission checks stay above."""
    run_tool = _run if run_tool is None else run_tool
    finish_trial = finish if finish_trial is None else finish_trial
    stage_tools = stage if stage_tools is None else stage_tools
    if namespace == "wave1_files11_12_20261211":
        from decomp.research.wave1_files11_12_20261211 import scope as wave1
        wave1.check_inputs(region, base_commit, expected_prior_elf, manifest_path)

    neighbor233 = namespace == "neighbor200"
    neighbor233_mixed = neighbor233 and region == "usa"
    neighbor233_dual = neighbor233 and region == "japan_0"
    if neighbor233:
        from decomp.research.neighbor200_20261205 import jp_dual as pc16
        if base_commit != pc16.BASE or region not in ("usa", "japan_0"):
            raise ValueError("neighbor200 requires its exact published #343 base")
    if neighbor233_mixed:
        from decomp.research.neighbor200_20261205 import mixed as batch233

    neighbor91_mixed = namespace == "neighbor91" and region == "usa"
    if namespace == "neighbor91" and base_commit != "1e86204930fa1c4dcb590e9dc5cade7b1532fbe2":
        raise ValueError("neighbor91 requires its exact published #344 base")
    if neighbor91_mixed:
        from decomp.research.neighbor200_20261205 import mixed as batch233

    neighbor44_mixed = namespace == "neighbor44" and region == "usa"
    if neighbor44_mixed:
        from decomp.research.neighbor200_20261205 import mixed as batch233
        from decomp.research.neighbor5_20261205.scope import USA_MIXED_OWNERS_44
        from decomp.research.neighbor5_20261205 import us1952

    donor4 = namespace == "usadonor4_20261208"
    if donor4:
        from decomp.research.usadonor4_20261208 import adapter as donor

    co = checkout.resolve()
    base = pristine.resolve()
    w = work.resolve()
    w.mkdir(parents=True, exist_ok=True)

    manifest_bytes = manifest_path.read_bytes()
    manifest_sha = _sha(manifest_bytes)
    rows = json.loads(manifest_bytes.decode("utf-8"))
    if donor4:
        donor.validate_scope(region, rows, base_commit, expected_prior_elf)
    neighbor = namespace == "neighbor350"
    if neighbor:
        from decomp.research.neighbor350_20261205 import adapter as neighbor_adapter
        neighbor_adapter.scope(region, rows, base_commit)
    resolved_rows = [
        {**x, **{k: str((manifest_path.resolve().parent / x[k]).resolve()) for k in ("source", "negative_source")}}
        for x in rows
    ]

    bd = co / f"build/{region}"
    elf = bd / "mnsg.elf"
    prior = w / "prior.elf"
    rom = stage_tools.original(co, region)
    report = w / "summary.json"
    d: dict = {
        "region": region,
        "requested": len(resolved_rows),
        "status": "RESEARCH_ONLY",
        "stage": "preflight",
        "native": [],
        "blocked": [],
        "errors": [],
    }
    _write_json(report, d)

    try:
        assert _sha(elf.read_bytes()) == expected_prior_elf, "canonical predecessor ELF hash mismatch"
        assert (bd / "mnsg.z64").read_bytes() == rom and stage_tools.original(base, region) == rom, "canonical original ROM mismatch"
        assert subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=co, text=True).strip() == "7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee"
        assert _sha((co / "tools/ido-5.3/cc").read_bytes()) == stage_tools.COMPILER_SHA

        shutil.copyfile(elf, prior)
        oldtxt = subprocess.check_output(["readelf", "-Ws", str(prior)], text=True)
        _, oldmarkers = inventory.parse_inventory_symbols(oldtxt)
        targets = {x["name"] for x in resolved_rows}
        assert targets <= oldmarkers and len(targets) == len(resolved_rows), "canonical C collision or missing ASM marker"

        for x in resolved_rows:
            assert x["region"] == region
            assert x["flags"] == FLAGS or (x.get("nonstandard_sdk_flags") and (x["flags"] in ALLOWED_SDK_FLAGS or sdk_flags_allowed(namespace, namespace, region, x, FLAGS) or sdk_o3_allowed(namespace, namespace, region, x, FLAGS) or sdk_o3_audio_allowed(namespace, namespace, region, x, FLAGS) or sdk_o0_callback_allowed(namespace, namespace, region, x, FLAGS) or sdk_donor_o0_allowed(namespace, namespace, region, x, FLAGS)))
            assert _sha(Path(x["source"]).read_bytes()) == x["source_sha256"]
            assert _sha(Path(x["negative_source"]).read_bytes()) == x["negative_sha256"]
            assert _sha(rom[x["rom_offset"] : x["rom_offset"] + x["original_bytes"]]) == x["code_sha256"]

        ledger = Path(stage_tools.ROOT) / "COMPILER_QUIRKS.md"
        ledger.read_text()
        d["ledger_sha256"] = _sha(ledger.read_bytes())
        d["prior_elf_sha256"] = expected_prior_elf
        d["stage"] = "owner_integration"
        _write_json(report, d)

        from decomp import file_table_mixed3, return_zero_mixed1, texture_loader_mixed1
        adapters = {file_table_mixed3.NAMESPACE: (file_table_mixed3, "mixed_file_table"),
                    return_zero_mixed1.NAMESPACE: (return_zero_mixed1, "mixed_return_zero")}
        if region == "usa":
            adapters[texture_loader_mixed1.NAMESPACE] = (texture_loader_mixed1, "mixed_texture_loader")
        mixed = adapters.get(namespace)
        if neighbor and region == "japan_0":
            neighbor_adapter.original_entry(co, prior)
        staged_rows = ([x for x in resolved_rows if x["name"] not in neighbor_adapter.MIXED]
                       if neighbor and region == "usa" else resolved_rows)
        if neighbor233_mixed:
            staged_rows = [x for x in resolved_rows if x["name"] not in batch233.MIXED]
        if neighbor91_mixed:
            staged_rows = [x for x in resolved_rows if x["name"] not in USA_MIXED_OWNERS]
        if neighbor44_mixed:
            staged_rows = [x for x in resolved_rows if x["name"] not in USA_MIXED_OWNERS_44]
        if donor4:
            staged_rows = []
        doc = (mixed[0].staged(co, region, resolved_rows) if mixed else
               stage_with_prefix(co, region, candidates=staged_rows, namespace=namespace))
        d["blocked"] = doc["blocked"]
        d["staged"] = len(doc["functions"])
        d["fragments"] = len(doc["fragments"])
        d["parents"] = len(doc["parents"])
        _write_json(report, d)
        assert not doc["blocked"] and len(doc["functions"]) == len(staged_rows), "active ASM staging blocked"

        ld = (co / f".splat/{region}/mnsg.ld").read_text()
        d["stage"] = "native_objects"
        _write_json(report, d)
        if doc["fragments"]:
            stage_tools.runmake(co, region, ld, [f"build/{region}/{x['path']}.o" for x in doc["fragments"]], w / "make.log", uv, jobs)

        for f in doc["functions"]:
            n = f["name"]
            off = f["rom_offset"]
            z = f["original_bytes"]
            obj = bd / (f["staged_path"] + ".o")
            owner = base / f"asm/{region}" / f["owner"]
            rec: dict = {
                "name": n,
                "offset": off,
                "size": z,
                "source_sha256": f["source_sha256"],
                "outcome": "NO_NEW_COMPILER_FINDING",
                "prior_research_outcome": f["compiler_quirk_outcome"],
            }
            try:
                probe.get_original_splat_lines(owner, n, off, f["vma"], z, rom[off : off + z])
                raw = owner.read_text()
                ms = list(jp55.BLOCK.finditer(raw))
                matches = [m for m in ms if m["name"] == n]
                assert len(matches) == 1, "reference source boundary"
                m = matches[0]
                src = w / (n + ".ref.s")
                ref = w / (n + ".ref.o")
                header = raw[: ms[0].start()]
                header = header if ".include" in header else '.include "macro.inc"\n.set noat\n.set noreorder\n.set gp=64\n.section .text, "ax"\n'
                src.write_text(header + raw[m.start() : m.end()] + "\n")
                run_tool(["mips-linux-gnu-as", "-EB", "-mtune=vr4300", "-march=vr4300", "-mabi=32", "-Iinclude", "-I.", "-o", ref, src], co, w / (n + ".as.log"))

                inc = Path(stage_tools.ROOT).parent / f["include_dir"]
                assert inc.is_dir()
                obj.parent.mkdir(parents=True, exist_ok=True)
                bad = w / (n + ".negative.o")
                is_1952 = neighbor44_mixed and n == us1952.NAME
                if is_1952:
                    rec["fixed_asset_bindings"] = us1952.compile_checked(co, base, prior, w, f, inc, obj, ref, bad)
                else:
                    run_tool([co / "tools/ido-5.3/cc", *f["flags"], "-I" + str(inc), "-o", obj, co / f["staged_path"]], co, w / (n + ".compile.log"))
                rec["native_exact"] = exact(obj, ref, f)
                assert rec["native_exact"], "original object instructions, relocation or extent mismatch"
                glitch.check_nontext(obj)
                cross._trim_object(obj, z, rom[off : off + z])

                if not is_1952:
                    run_tool([co / "tools/ido-5.3/cc", *f["flags"], "-I" + str(inc), "-o", bad, Path(f["negative_source"])], co, w / (n + ".negative.log"))
                rec["negative_rejected"] = not exact(bad, ref, f)
                assert rec["negative_rejected"], "negative unexpectedly exact"

                if f.get("nonstandard_sdk_flags"):
                    default_o = w / (n + ".default.o")
                    run_tool([co / "tools/ido-5.3/cc", *FLAGS, "-I" + str(inc), "-o", default_o, co / f["staged_path"]], co, w / (n + ".default.log"))
                    rec["default_flags_rejected"] = not exact(default_o, ref, f)
                    assert rec["default_flags_rejected"], "default flags also exact; use standard flags"
                if sdk_flags_allowed(namespace, namespace, region, f, FLAGS):
                    native_bits = obj.read_bytes()
                    abi_bits = with_original_o32_flags(native_bits, ref.read_bytes())
                    assert native_bits[:36] == abi_bits[:36] and native_bits[40:] == abi_bits[40:]
                    obj.write_bytes(abi_bits)
                    assert exact(obj, ref, f), "scoped ABI header restoration changed native instructions or relocs"
                    rec["sdk_o32_abi"] = {
                        "before": "0x20000000", "original": "0x20001101", "after": "0x20001100",
                        "header_only": True, "native_bytes_and_relocations_unchanged": True,
                    }
                rec["flags"] = f["flags"]
            except (ValueError, AssertionError, KeyError, OSError, subprocess.CalledProcessError) as exc:
                rec["error"] = str(exc)
            d["native"].append(rec)
            _write_json(report, d)

        for f in doc["fragments"]:
            path = bd / (f["path"] + ".o")
            lo, hi = f["start"], f["end"]
            try:
                if f["suffix"] == ".text.archive61":
                    splice._trim_archive_asm(path, hi - lo)
                else:
                    cross._trim_object(path, hi - lo, rom[lo:hi])
            except (ValueError, AssertionError, KeyError) as exc:
                d["errors"].append({"fragment": f["path"], "error": str(exc)})
        _write_json(report, d)
        if d["errors"] or any("error" in x for x in d["native"]):
            raise ValueError("Native object or retained ASM fragment gate failed")

        if mixed:
            adapter, proof_key = mixed
            d[proof_key] = adapter.apply_owner(co, w, uv, jobs, doc)
            # Isolated probes are never linked. Only the unchanged active owner can provide ABS provenance.
            doc = {**doc, "functions": [{**f, "staged_path": adapter.OWNER} for f in doc["functions"]]}
        if neighbor and region == "usa":
            d["native"].extend(neighbor_adapter.mixed_usa(co, w, uv, jobs, resolved_rows, doc))
            d["staged"] = len(doc["functions"])
        if neighbor and region == "japan_0":
            obj, before = neighbor_adapter.retain_entry(co, w, uv, jobs, prior)
        if neighbor233_mixed:
            new_native, errors = batch233.apply(co, w, uv, jobs, resolved_rows, doc)
            assert not errors
            d["native"].extend(new_native)
            d["staged"] = len(doc["functions"])
        if neighbor91_mixed:
            new_native, errors = batch233.apply(co, w, uv, jobs, resolved_rows, doc, owners=USA_MIXED_OWNERS)
            assert not errors
            d["native"].extend(new_native)
            d["staged"] = len(doc["functions"])
        if neighbor44_mixed:
            new_native, errors = batch233.apply(co, w, uv, jobs, resolved_rows, doc, owners=USA_MIXED_OWNERS_44)
            assert not errors
            d["native"].extend(new_native)
            d["staged"] = len(doc["functions"])
        if donor4:
            d["native"].extend(donor.apply(co, w, uv, jobs, resolved_rows, doc))
            d["staged"] = len(doc["functions"])
        if neighbor233_dual:
            # Stock omission is a negative control; no other link failure is excused.
            try:
                finish_trial(region, co, base, w, uv, jobs, d, doc)
            except subprocess.CalledProcessError:
                link_log = (w / "link-retry.log").read_text()
                bad = set(re.findall(r"undefined reference to `([^']+)'", link_log))
                if d["stage"] != "combined_link" or bad != {row[3] for row in pc16.SCOPE.values()}:
                    raise
            else:
                raise ValueError("expected original-label omission to fail")
            local = pc16.prove(co, base, w / "dual_reference", prior, report, manifest_path, uv)
            d = pc16.canonical(local)
        else:
            if donor4:
                finish_trial(region, co, base, w, uv, jobs, d, doc, inline_extra=donor.restore_label)
            elif namespace == "wave1_files11_12_20261211" and region == "usa":
                finish_trial(region, co, base, w, uv, jobs, d, doc,
                       inline_extra=wave1.inherit, guarded_before_link=wave1.before_link)
            elif namespace == "ghostentrance2_20261210" and region == "usa":
                from decomp.research.ghostentrance2_20261210 import inherited as ghost
                ghost.check_inputs(manifest_path, base_commit, expected_prior_elf)
                finish_trial(region, co, base, w, uv, jobs, d, doc, inline_extra=ghost.restore)
            elif namespace == "c11c_20261210" and region == "usa":
                from decomp.research.c11c_20261210 import inherited_label as c11c
                if base_commit != c11c.BASE or expected_prior_elf != c11c.ELF:
                    raise ValueError("Wrong C11C base")
                finish_trial(region, co, base, w, uv, jobs, d, doc, inline_extra=c11c.restore)
            elif namespace == "gfxcallback2_20261210" and region == "usa":
                from decomp.research.gfxcallback2_20261210 import inherited_label as callers
                callers.scope(region,resolved_rows,base_commit,expected_prior_elf)
                finish_trial(region,co,base,w,uv,jobs,d,doc,inline_extra=callers.restore)
            elif namespace == "gfxcall4_20261210" and region == "usa":
                from decomp.research.gfxcall4_20261210 import inherited_label as callers
                callers.scope(region,resolved_rows,base_commit,expected_prior_elf)
                finish_trial(region,co,base,w,uv,jobs,d,doc,inline_extra=callers.restore)
            elif namespace == "gfx6_20261210" and region == "usa":
                from decomp.research.gfx6_20261210 import inherited_label as gfx
                gfx.scope(region,resolved_rows,base_commit,expected_prior_elf)
                finish_trial(region, co, base, w, uv, jobs, d, doc, inline_extra=gfx.restore)
            elif namespace == "file59pair_20261209" and region == "usa":
                from decomp.research.file59pair_20261209 import inherited_label as file59
                file59.scope(resolved_rows, base_commit, expected_prior_elf)
                finish_trial(region, co, base, w, uv, jobs, d, doc, inline_extra=file59.restore)
            elif namespace == "pemo_callbacks_20261209" and region == "usa":
                from decomp.research.pemo_callbacks_20261209 import inherited_label as pemo
                pemo.scope(resolved_rows, base_commit, expected_prior_elf)
                finish_trial(region, co, base, w, uv, jobs, d, doc, inline_extra=pemo.restore)
            elif namespace == "file22dispatch_20261209" and region == "usa":
                from decomp.research.file22dispatch_20261209 import inherited_label as file22
                if base_commit != file22.BASE:
                    raise ValueError("Wrong USA File 22 base")
                finish_trial(region, co, base, w, uv, jobs, d, doc, inline_extra=file22.restore)
            elif namespace == "usactor1_20261209" and region == "usa":
                from decomp.research.usactor1_20261209 import inline_label as us_actor
                if base_commit != us_actor.BASE: raise ValueError("Wrong USA actor base")
                finish_trial(region, co, base, w, uv, jobs, d, doc, inline_extra=us_actor.restore)
            elif namespace == "neighbor122" and region == "usa":
                from decomp.research.neighbor6_20261205.inline_label import restore_usa_label
                finish_trial(region, co, base, w, uv, jobs, d, doc, inline_extra=restore_usa_label)
            elif namespace == "neighbor34" and region == "usa":
                from decomp.research.neighbor7_20261205.inherited_label import restore_inherited_usa_label
                finish_trial(region, co, base, w, uv, jobs, d, doc, inline_extra=restore_inherited_usa_label)
            elif namespace == "neighbor26" and region == "usa":
                from decomp.research.neighbor8_20261205.inherited_label import restore_published_label
                finish_trial(region, co, base, w, uv, jobs, d, doc, inline_extra=restore_published_label)
            elif namespace == "emptycallbacks16_20261208" and region == "usa":
                from decomp.research.emptycallbacks16_20261208.inherited_label import restore_inherited_label
                finish_trial(region, co, base, w, uv, jobs, d, doc, inline_extra=restore_inherited_label)
            elif namespace == "usaactors30" and region == "usa":
                from decomp.research.usaactors30_20261208.inherited_label import restore_inherited_label
                finish_trial(region, co, base, w, uv, jobs, d, doc, inline_extra=restore_inherited_label)
            elif namespace == "usascene10" and region == "usa":
                from decomp.research.usascene10_20261208.inherited_label import restore_inherited_label
                finish_trial(region, co, base, w, uv, jobs, d, doc, inline_extra=restore_inherited_label)
            elif namespace == "warpdec8b" and region == "usa":
                from decomp.research.warpdec8b_20261208.inherited_label import restore_next_label
                finish_trial(region, co, base, w, uv, jobs, d, doc, inline_extra=restore_next_label)
            elif namespace == "warpdec8a" and region == "usa":
                from decomp.research.warpdec8a_20261208.inherited_label import restore_inherited_label
                finish_trial(region, co, base, w, uv, jobs, d, doc, inline_extra=restore_inherited_label)
            elif namespace == "stock145" and region == "usa":
                from decomp.research.stock145_20261206.inherited_label import restore_stock145_label
                finish_trial(region, co, base, w, uv, jobs, d, doc, inline_extra=restore_stock145_label)
            else:
                finish_trial(region, co, base, w, uv, jobs, d, doc)
        if neighbor and region == "japan_0":
            assert _sha(obj.read_bytes()) == before
            assert neighbor_adapter.ORIGINAL_ENTRY in opening.stable_globals(elf)
            d["inline_entry_witness"] = dict(name=neighbor_adapter.SYMBOL, owner=neighbor_adapter.OWNER,
               vma=neighbor_adapter.VMA, extent=0, original_type="FUNC", original_without_anchor_type="NOTYPE",
               native_object_unchanged=True, zero_allocated_payload_and_relocations=True)
        d.update(
            base_commit=base_commit,
            source_manifest_sha256=manifest_sha,
            compiler_sha256=_sha((co / "tools/ido-5.3/cc").read_bytes()),
            expanded_bytes=33554432,
        )
        _write_json(report, d)
        return d
    except Exception as exc:
        d["errors"].append({"stage": d["stage"], "error": str(exc)})
        _write_json(report, d)
        traceback.print_exc()
        raise


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--batch-id", required=True)
    parser.add_argument("--namespace", required=True)
    parser.add_argument("--research-dir", required=True, help="Relative to decomp/, e.g. research/my_batch_20261126")
    parser.add_argument("--base-commit", required=True)
    parser.add_argument("--work", type=Path, required=True)
    parser.add_argument("--usa-snapshot", type=Path)
    parser.add_argument("--usa-pristine", type=Path)
    parser.add_argument("--jp-snapshot", type=Path)
    parser.add_argument("--jp-pristine", type=Path)
    parser.add_argument("--uv", default="uv")
    parser.add_argument("--jobs", type=int, default=8)
    parser.add_argument("--activate", action="store_true", help="Write proofs and register batch in decomp/batches/registry.json")
    parser.add_argument("--date-tag", default="20261126")
    args = parser.parse_args()

    root = regmod.ROOT
    reg = regmod.load_registry(root)
    bdir = root / args.research_dir
    receipt: dict = {"batch_id": args.batch_id, "namespace": args.namespace, "regions": {}}
    from decomp.research.jpwhole18_20261212 import adapter as jp18
    try:
        jp18.cli(args, root)
    except (ValueError, OSError) as exc:
        parser.error(str(exc))
    if "sweep511_20261213" in (args.namespace, args.batch_id, bdir.name):
        parser.error("Use python3 -m decomp.paired_promotion with two independent inputs for this batch")
    pak = "jpfile23_pak_20261212"
    if pak in (args.namespace, args.batch_id) or bdir.resolve() == root / "research" / pak:
        from decomp.research.jpfile23_pak_20261212 import adapter as pak_adapter
        try:
            pak_adapter.cli(args, reg)
        except (ValueError, OSError, subprocess.CalledProcessError) as exc:
            parser.error(str(exc))
    held = "jpfile12_three_20261212"
    if held in (args.namespace, args.batch_id) or bdir.resolve() == root / "research" / held:
        from decomp.research.jpfile12_three_20261212 import adapter as held_three
        try:
            held_three.cli(args, reg)
        except (ValueError, OSError, subprocess.CalledProcessError) as exc:
            parser.error(str(exc))
    pair = "jpfile12_pair_20261212"
    if pair in (args.namespace, args.batch_id) or bdir.resolve() == root / "research" / pair:
        from decomp.research.jpfile12_pair_20261212 import adapter as file12
        try:
            file12.cli(args, reg)
        except (ValueError, OSError, subprocess.CalledProcessError) as exc:
            parser.error(str(exc))
    trio = "jp_transition_20261211"
    jp_transition = trio in (args.namespace, args.batch_id) or bdir.resolve() == root / "research" / trio
    if jp_transition:
        from decomp.research.jp_transition_20261211 import adapter as transitions
        try:
            transitions.cli(args, reg)
        except (ValueError, OSError, subprocess.CalledProcessError) as exc:
            parser.error(str(exc))
    usa_tile = "usatile332_20261212"
    if usa_tile in (args.namespace, args.batch_id) or bdir.resolve() == root / "research" / usa_tile:
        from decomp.research.usatile332_20261212 import adapter as usa_tilemap
        try:
            usa_tilemap.cli(args, reg)
        except (ValueError, OSError, subprocess.CalledProcessError) as exc:
            parser.error(str(exc))
    tile = "jptile332_20261211"
    if tile in (args.namespace, args.batch_id) or bdir.resolve() == root / "research" / tile:
        from decomp.research.jptile332_20261211 import adapter as tilemap
        try:
            tilemap.cli(args, reg)
        except (ValueError, OSError, subprocess.CalledProcessError) as exc:
            parser.error(str(exc))
    if args.namespace == "ghostentrance2_20261210":
        from decomp.research.ghostentrance2_20261210 import inherited as ghost
        if not (args.batch_id == args.namespace and args.research_dir == "research/"+ghost.NAMESPACE
                and args.base_commit == ghost.BASE and args.usa_snapshot and args.usa_pristine
                and args.jp_snapshot and args.jp_pristine
                and all((bdir / f"{r}-candidates.json").is_file() for r in ("usa","japan_0"))):
            parser.error("The two Ghost Toys callbacks require both exact regional predecessors")
    warp276 = args.namespace == "warp276six_20261210"
    if warp276:
        from decomp.research.warp276six_20261210 import adapter as warp276_adapter
        if not (args.batch_id == args.namespace and args.research_dir == warp276_adapter.RESEARCH_DIR
                and args.base_commit == warp276_adapter.rv.BASE and args.usa_snapshot and args.usa_pristine
                and not args.jp_snapshot and not args.jp_pristine):
            parser.error("six warp rows require the fixed published USA predecessor only")
    warp_dual_reference = args.namespace == "warp_literal_pools_20261205"
    if warp_dual_reference:
        from decomp.research.warp_literal_pools_20261205 import adapter
        if not (args.batch_id == adapter.NAMESPACE and args.research_dir == adapter.RESEARCH_DIR
                and args.base_commit == adapter.BASE and args.usa_snapshot and args.usa_pristine
                and args.jp_snapshot and args.jp_pristine
                and all((bdir / f"{r}-candidates.json").is_file() for r in adapter.SCOPE)):
            parser.error("The fixed warp batch requires both exact original-region inputs")
    if args.namespace == "neighbor200":
        from decomp.research.neighbor200_20261205 import jp_dual
        if not (args.batch_id == args.namespace and args.research_dir == "research/neighbor200_20261205"
                and args.base_commit == jp_dual.BASE and args.usa_snapshot and args.usa_pristine
                and args.jp_snapshot and args.jp_pristine
                and all((bdir / f"{r}-candidates.json").is_file() for r in ("usa", "japan_0"))):
            parser.error("neighbor200 requires both exact original-region inputs")
    if args.namespace == "neighbor350":
        from decomp.research.neighbor350_20261205 import adapter
        if not (args.batch_id == adapter.NAMESPACE and args.research_dir == adapter.RESEARCH_DIR
                and args.base_commit == adapter.BASE and args.usa_snapshot and args.usa_pristine
                and args.jp_snapshot and args.jp_pristine
                and all((bdir / f"{r}-candidates.json").is_file() for r in adapter.SCOPE)):
            parser.error("neighbor350 requires both exact original-region inputs")
    if args.namespace == "gfxcallback2_20261210":
        from decomp.research.gfxcallback2_20261210 import inherited_label as gfx
        if not (args.batch_id == args.namespace and args.research_dir == "research/gfxcallback2_20261210" and args.base_commit == gfx.BASE and
                args.usa_snapshot and args.usa_pristine and args.jp_snapshot and args.jp_pristine and
                all((bdir / f"{r}-candidates.json").is_file() for r in gfx.SCOPE)):
            parser.error("The two original regional graphics update-callback sources require both exact region inputs")
    if args.namespace == "gfxcall4_20261210":
        from decomp.research.gfxcall4_20261210 import inherited_label as gfx
        if not (args.batch_id == args.namespace and args.research_dir == "research/gfxcall4_20261210" and args.base_commit == gfx.BASE and
                args.usa_snapshot and args.usa_pristine and args.jp_snapshot and args.jp_pristine and
                all((bdir / f"{r}-candidates.json").is_file() for r in gfx.SCOPE)):
            parser.error("The four split-region graphics caller sources require both exact region inputs")
    if args.namespace == "gfx6_20261210":
        from decomp.research.gfx6_20261210 import inherited_label as gfx
        if not (args.batch_id == args.namespace and args.research_dir == "research/gfx6_20261210" and args.base_commit == gfx.BASE and
                args.usa_snapshot and args.usa_pristine and args.jp_snapshot and args.jp_pristine and
                all((bdir / f"{r}-candidates.json").is_file() for r in gfx.SCOPE)):
            parser.error("The six split-region graphics sources require both exact region inputs")
    jp_vm224 = args.namespace == "jpvm224_20261211"
    if jp_vm224:
        from decomp.research.jpvm224_20261211 import scope as vm
        if not (args.batch_id == vm.NS and args.research_dir == "research/" + vm.NS
                and args.base_commit == vm.BASE and args.jp_pristine and args.jp_snapshot
                and not (args.usa_snapshot or args.usa_pristine or (bdir / "usa-candidates.json").exists())
                and (bdir / "japan_0-candidates.json").is_file()):
            parser.error("The fixed VM handler requires its exact published Japan-0 predecessor")
    jp_dispatcher = args.namespace == "jpdispatch192_20261210"
    if jp_dispatcher:
        from decomp.research.jpdispatch192_20261210 import scope as dispatch
        if not (args.batch_id == dispatch.NS and args.research_dir == "research/" + dispatch.NS
                and args.base_commit == dispatch.BASE and args.jp_pristine and args.jp_snapshot
                and not (args.usa_snapshot or args.usa_pristine or (bdir / "usa-candidates.json").exists())
                and (bdir / "japan_0-candidates.json").is_file()):
            parser.error("The single fixed File 27 dispatcher requires its published Japanese predecessor only")
    file13_dual = args.namespace == "usa_file13_switch3_20261210"
    if file13_dual:
        from decomp.research.usa_file13_switch3_20261210 import scope as file13
        if not (args.batch_id == file13.NAMESPACE and args.research_dir == file13.RESEARCH_DIR
                and args.base_commit == file13.PUBLISHED_BASE and file13.PUBLISHED_BASE
                and args.usa_snapshot and args.usa_pristine and not args.jp_snapshot
                and (bdir / "usa-candidates.json").is_file() and not (bdir / "japan_0-candidates.json").exists()):
            parser.error("The fixed File 13 adapter requires the verified published USA predecessor and no JP branch")
    cutscene_dual_reference = args.namespace == "cutscene17k_dual_ref"
    if cutscene_dual_reference:
        from decomp.research.cutscene17k_20261204 import adapter
        if not (args.batch_id == adapter.NAMESPACE and args.research_dir == adapter.RESEARCH_DIR
                and args.base_commit == adapter.BASE and args.usa_snapshot and args.usa_pristine
                and args.jp_snapshot and args.jp_pristine
                and all((bdir / f"{r}-candidates.json").is_file() for r in adapter.SCOPE)):
            parser.error("The fixed cutscene dual-reference batch requires both exact original-region inputs")

    entry: dict = {
        "id": args.batch_id,
        "namespace": args.namespace,
        "base_commit": args.base_commit,
        "research_dir": args.research_dir,
    }

    for region, snap, pristine in (
        ("usa", args.usa_snapshot, args.usa_pristine),
        ("japan_0", args.jp_snapshot, args.jp_pristine),
    ):
        manifest_path = bdir / f"{region}-candidates.json"
        if not manifest_path.is_file() or snap is None or pristine is None:
            continue
        prior_named = regmod.proven_named_relocation_head(region, root)
        prior_elf = prior_named["elf_sha256"]
        trial_co = args.work / f"{region}-checkout"
        if trial_co.exists():
            shutil.rmtree(trial_co)
        shutil.copytree(snap, trial_co, symlinks=True)
        trial_work = args.work / f"{region}-trial"
        if trial_work.exists():
            shutil.rmtree(trial_work)
        proof = run_single_region_trial(
            region=region,
            checkout=trial_co,
            pristine=pristine,
            manifest_path=manifest_path,
            work=trial_work,
            namespace=args.namespace,
            base_commit=args.base_commit,
            expected_prior_elf=prior_elf,
            uv=args.uv,
            jobs=args.jobs,
        )
        rows = json.loads(manifest_path.read_text())
        proof_rel = f"results/{region}_{args.batch_id}_g2_{args.date_tag}.json"
        sdk_flags = {r["name"]: r["flags"] for r in rows if r.get("nonstandard_sdk_flags")}
        entry[region] = {
            "added": len(rows),
            "bytes": sum(r["original_bytes"] for r in rows),
            "manifest_sha256": _sha(manifest_path.read_bytes()),
            "prior_elf_sha256": prior_elf,
            "elf_sha256": proof["candidate_elf_sha256"],
            "guarded_abs": sorted([x["object"], x["symbol"]] for x in proof["guarded_abs_restorations"]),
            "proof": proof_rel,
            "sdk_flags": sdk_flags,
        }
        if cutscene_dual_reference or warp_dual_reference or file13_dual or jp_dispatcher or jp_vm224 or warp276 or jp_transition or (args.namespace == "neighbor200" and region == "japan_0"):
            entry[region].update(relocs_before=proof["semantic_relocations_before"],
                                 relocs_after=proof["semantic_relocations_after"],
                                 relocation_sha=proof["semantic_relocation_sha256"])
        else:
            pinned = regmod.ordinary_relocation_fields(proof, prior_named)
            base_cfg = reg[f"base_{region}"]
            if prior_named["count"] != base_cfg["relocs"] or prior_named["sha"] != base_cfg["relocation_sha"]:
                entry[region].update(pinned)
        if args.activate:
            _write_json(root / proof_rel, proof)
        receipt["regions"][region] = {
            "status": proof["status"],
            "added": len(rows),
            "bytes": sum(r["original_bytes"] for r in rows),
            "elf_sha256": proof["candidate_elf_sha256"],
            "expanded_rom_exact": proof["expanded_rom_exact"],
            "retail_exact": proof["retail_exact"],
            "guarded_abs": len(proof["guarded_abs_restorations"]),
        }

    if args.activate:
        # Freeze promo36 base ONCE on first batch activation
        if not reg["batches"]:
            if "usa" in entry:
                for kind, src in (
                    ("manifest", root / "manifest.json"),
                    ("combined", root / "results/combined.json"),
                    ("inventory", root / "results/inventory.json"),
                ):
                    dst = root / "results" / f"{kind}_3087_before_registry.json"
                    if not dst.exists():
                        shutil.copyfile(src, dst)
                reg["frozen_usa_before_registry"] = {
                    k: _sha((root / "results" / f"{k}_3087_before_registry.json").read_bytes())
                    for k in ("manifest", "combined", "inventory")
                }
                if not reg.get("predecessor_verifier_sha"):
                    reg["predecessor_verifier_sha"] = _sha((root / "verify.py").read_bytes())
            if "japan_0" in entry:
                jp_dst = root / "results/japan_0_3019_before_registry.json"
                if not jp_dst.exists():
                    shutil.copyfile(root / "regions/japan_0.json", jp_dst)
                reg["frozen_jp_before_registry_sha256"] = _sha(jp_dst.read_bytes())

        reg["batches"].append(entry)
        _write_json(root / regmod.REGISTRY_PATH, reg)

        if "usa" in entry:
            m = regmod.frozen_usa("manifest", root)
            m[regmod.KEY] = {"format": regmod.FORMAT, "batches": [b["id"] for b in regmod.usa_batches(root)]}
            _write_json(root / "manifest.json", m)
            combined, inv = regmod.usa_documents(root)
            (root / "results/combined.json").write_text(json.dumps(combined, separators=(",", ":")) + "\n")
            _write_json(root / "results/inventory.json", inv)

        if "japan_0" in entry:
            jp_m = regmod.read(root / "results/japan_0_3019_before_registry.json")
            jp_m[regmod.JP_KEY] = regmod.jp_head(root)
            _write_json(root / "regions/japan_0.json", jp_m)

        receipt["activated"] = True
        receipt["usa_totals"] = regmod.expected_totals("usa", root)
        receipt["japan_0_totals"] = regmod.expected_totals("japan_0", root)

    print(json.dumps(receipt, indent=2))


if __name__ == "__main__":
    main()
