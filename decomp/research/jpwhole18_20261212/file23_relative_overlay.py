"""Export the reviewed File 23 relative-v2 source overlay, without installing it.

This is a source preparation step for a disposable Japan-0 replay. It does
not modify the source checkout, historical File 23 proof, or any install.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import stat
from pathlib import Path

from . import parent_review

FILE23 = Path("research/jpfile23_pak_20261212")
PROOF = Path("results/japan_0_jpfile23_pak_20261212_g2_20261212.json")
CAPSULE = Path(__file__).resolve().with_name("file23_relative_sources")
FILES = {
    "adapter.py": ("66f9b850ba0ed7a7e80e7cfce027ea0deb771e2d1191f3ebe3a9f5a62f14e93b",
                   "2b5017fac535c057e81652d048518f4bf2837f05e23f1426bd9b0758ff6165db"),
    "proof.py": ("a2e0d65c724855de43fa21088dee78b6d3435fe698a61dbf3a04aeb258dd6ec7",
                 "3cae4b75bc91e8da152682cabcf4b0242e8e4e4bb2f8aa62aaf37ed2c19471ad"),
    "relative-pins.json": (None, "8c207287812af72a8200a745967ae38a26fac2364cc124651f6fdd65d86f9c8e"),
    "replay_v2.py": (None, "8cfb41caacb6642b58a314a6ea918b18febebf4eb2bc04aca7806efd697e7630"),
}


def require(condition, detail):
    if not condition:
        raise ValueError(f"File 23 relative sources: {detail}")


def pin(path, expected):
    require(path.is_absolute() and path.resolve() == path and path.is_file()
            and path.stat().st_nlink == 1 and path.stat().st_size <= 1024 * 1024,
            f"unsafe input {path.name}")
    data = path.read_bytes()
    require(hashlib.sha256(data).hexdigest() == expected, f"digest mismatch {path.name}")
    return data


def absent(p):
    return not p.exists() and not p.is_symlink()


def load_overlay(decomp):
    require(decomp.is_absolute() and decomp.resolve() == decomp and decomp.is_dir(),
            "unresolved source checkout")
    require(CAPSULE.resolve() == CAPSULE and CAPSULE.is_dir()
            and {p.name for p in CAPSULE.iterdir()} == {f"{key}.source" for key in FILES},
            "capsule files")
    archived = pin(decomp / PROOF, parent_review.ARCHIVE)
    parent_review.static_checks(archived)
    result = {}
    for name, (prior, digest) in FILES.items():
        path = decomp / FILE23 / name
        if prior is not None:
            pin(path, prior)
        else:
            require(absent(path), f"overlay already present: {name}")
        data = pin(CAPSULE / f"{name}.source", digest)
        if name.endswith(".py"):
            compile(data, name, "exec")
        else:
            require(json.loads(data) == parent_review.V2_TABLE, "object pins changed")
        result[name] = data
    return result


def export_overlay(decomp, out):
    files = load_overlay(decomp)
    require(out.is_absolute() and out.resolve() == out and absent(out)
            and out.parent.is_dir() and not out.is_relative_to(decomp.parent)
            and not decomp.is_relative_to(out), "output must be a fresh separate directory")
    out.mkdir(mode=0o700)
    for name, data in files.items():
        p = out / name
        with p.open("xb") as f:
            f.write(data)
        p.chmod(stat.S_IRUSR | stat.S_IWUSR)
        pin(p, FILES[name][1])
    require(load_overlay(decomp) == files, "source drift during export")
    return {"format": "file23-relative-v2-source-overlay", "files": {k: v[1] for k, v in FILES.items()},
            "installation": False, "native_replay": False, "registration": False}


def main():
    parser = argparse.ArgumentParser(description=__doc__, allow_abbrev=False)
    parser.add_argument("source_decomp", type=Path)
    parser.add_argument("out", type=Path)
    args = parser.parse_args()
    print(json.dumps(export_overlay(args.source_decomp, args.out), sort_keys=True))


if __name__ == "__main__":
    main()
