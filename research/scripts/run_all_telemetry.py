#!/usr/bin/env python3
"""Automated parallel USA batch telemetry runner matching savestates to JSON plans."""
from __future__ import annotations

import argparse
import concurrent.futures
import os
import subprocess
import sys
import time
from pathlib import Path


def parse_args():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--rom", required=True, type=Path, help="Path to retail USA .z64 ROM")
    p.add_argument("--states-dir", required=True, type=Path, help="Directory containing USA_*.st savestates")
    p.add_argument("--plans-dir", required=True, type=Path, help="Directory containing matching USA_*.json plans")
    p.add_argument("--out-dir", required=True, type=Path, help="Output directory for batch sweep results")
    p.add_argument("--toolkit-root", required=True, type=Path, help="Checkout containing practice/mupen_batch.py")
    p.add_argument("--input-plugin", required=True, type=Path, help="Path to built goemon_mupen_input.so")
    p.add_argument("--core", default="/usr/lib/x86_64-linux-gnu/libmupen64plus.so.2.0.0")
    p.add_argument("--plugin-dir", default="/usr/lib/x86_64-linux-gnu/mupen64plus")
    p.add_argument("--data-dir", default="/usr/share/games/mupen64plus")
    p.add_argument("--workers", type=int, default=6)
    p.add_argument("--timeout", type=int, default=180)
    p.add_argument("rooms", nargs="*", help="Optional stem names to filter (e.g. USA_06F_Festival_Temple)")
    return p.parse_args()


def run_one(args, st_path: Path):
    name = st_path.stem
    plan_path = args.plans_dir / f"{name}.json"
    if not plan_path.exists():
        return (name, -1, 0.0, f"missing plan {plan_path}")
    out_dir = args.out_dir / name / "results"
    if (out_dir / "summary.json").exists():
        return (name, 0, 0.0, "already done")
    out_dir.parent.mkdir(parents=True, exist_ok=True)

    env = os.environ.copy()
    env["PYTHONPATH"] = str(args.toolkit_root)
    env["SDL_AUDIODRIVER"] = "dummy"

    cmd = [
        "xvfb-run", "-a", "-s", "-screen 0 320x240x24",
        sys.executable, "-m", "practice.mupen_batch",
        "--rom", str(args.rom),
        "--core", args.core,
        "--gfx", os.path.join(args.plugin_dir, "mupen64plus-video-glide64mk2.so"),
        "--audio", os.path.join(args.plugin_dir, "mupen64plus-audio-sdl.so"),
        "--input", str(args.input_plugin),
        "--rsp", os.path.join(args.plugin_dir, "mupen64plus-rsp-hle.so"),
        "--data", args.data_dir,
        "--state", str(st_path),
        "--plan", str(plan_path),
        "--output", str(out_dir),
        "--timeout", str(args.timeout),
    ]
    t0 = time.monotonic()
    proc = subprocess.run(cmd, env=env, capture_output=True, text=True)
    dt = time.monotonic() - t0
    tail = (proc.stdout.strip().splitlines()[-3:] if proc.stdout else []) + (proc.stderr.strip().splitlines()[-2:] if proc.stderr else [])
    msg = " | ".join(tail)
    print(f"[DONE {dt:5.1f}s rc={proc.returncode}] {name}: {msg}", flush=True)
    return (name, proc.returncode, dt, msg)


def main() -> int:
    args = parse_args()
    states = sorted(args.states_dir.glob("USA_*.st"))
    if args.rooms:
        flt = set(args.rooms)
        states = [s for s in states if s.stem in flt]
    print(f"Launching automated batch sweep for {len(states)} rooms ({args.workers} workers)...", flush=True)
    t_all = time.monotonic()
    with concurrent.futures.ThreadPoolExecutor(max_workers=args.workers) as ex:
        res = list(ex.map(lambda s: run_one(args, s), states))
    print(f"\n=== ALL {len(res)} ROOMS FINISHED in {time.monotonic() - t_all:.1f}s ===", flush=True)
    for name, rc, dt, _ in res:
        print(f"  rc={rc:2d} ({dt:5.1f}s) {name}")
    return 0 if all(r[1] == 0 for r in res) else 1


if __name__ == "__main__":
    raise SystemExit(main())
