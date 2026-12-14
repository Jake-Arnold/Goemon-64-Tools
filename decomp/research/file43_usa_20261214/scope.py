"""Pinned USA File 43 batch, source/control pairs, and exact predecessor."""
import hashlib
import json
from pathlib import Path

NS = "file43_usa_20261214"
BASE = "24aca9afa97c9dea510d6256308c40a611954f62"
HERE = Path(__file__).resolve().parent
PIN_SHA = "d000e1dca9fbab29c32f9b79d8a080d5a9b05979af5e54e9359394bc3384d4fa"
PAIRED_SHA = "f532ada490ac3378e05bd32baa79b1142b30fb1eaed1e80aa052e48d255b1fe8"
def read_bound(name, expected):
    raw = (HERE / name).read_bytes()
    if hashlib.sha256(raw).hexdigest() != expected:
        raise ValueError("held proof scope changed: " + name)
    return json.loads(raw)


def sha(data):
    return hashlib.sha256(data).hexdigest()


def require(ok, what):
    if not ok:
        raise ValueError(what)


data = (HERE / "pins.json").read_bytes()
require(sha(data) == PIN_SHA, "predecessor pins changed")
PINS = json.loads(data)


def entry():
    result = dict(id=NS, namespace=NS, research_dir="research/" + NS, base_commit=BASE)
    for r, p in PINS.items():
        raw = (HERE / (r + "-candidates.json")).read_bytes()
        require(sha(raw) == p["manifest"], "manifest drift: " + r)
        values = json.loads(raw)
        result[r] = dict(added=p["count"], bytes=p["bytes"], manifest_sha256=p["manifest"],
                         prior_elf_sha256=p["elf_sha256"],
                         sdk_flags={x["name"]: x["flags"] for x in values
                                    if x.get("nonstandard_sdk_flags")})
    return result


def rows(region, rom=None):
    from decomp import batch_registry
    return batch_registry.batch_rows(entry(), region, rom=rom)


def check_guards(r, guards):
    observed = sorted([g["object"], g["symbol"], g["undefined_size"]] for g in guards)
    require(r == "usa" and not observed, f"Unreviewed ABS changes ({r}): {observed}")


def validate(root, batch, region, candidates, proof):
    from decomp import batch_registry
    expected = entry()
    cfg = batch[region]
    require(batch["id"] == batch["namespace"] == NS and batch["base_commit"] == BASE
            and all(cfg.get(k) == v for k, v in expected[region].items()), "promotion identity")
    folder = root / expected["research_dir"]
    pair_bytes = (folder / "paired.json").read_bytes()
    require(sha(pair_bytes) == PAIRED_SHA, "unreviewed paired proof")
    pair = json.loads(pair_bytes)
    require(pair["base"] == BASE and pair["namespace"] == NS
            and set(pair["regions"]) == set(PINS), "paired scope")
    p = pair["regions"][region]
    require(p["count"] == len(candidates)
            and p["report"] == cfg["proof_sha256"] == sha((root / cfg["proof"]).read_bytes())
            and p["elf"] == proof["candidate_elf_sha256"]
            and p["objects"] == proof["successor"]["objects_sha256"]
            and proof["parent_objects_sha256"] == PINS[region]["objects_sha256"]
            and proof["source_manifest_sha256"] == PINS[region]["manifest"]
            and proof["strict_inventory"] == batch_registry.read(root / cfg["inventory"]),
            "paired proof does not bind the inputs and successor")
    check_guards(region, proof["guarded_abs_restorations"])
    native = {item["name"]: item for item in proof["native"]}
    require(len(native) == len(candidates), "missing or duplicate native controls")
    for row in candidates:
        match = native[row["name"]]
        require(match["source_sha256"] == row["source_sha256"]
                and match["negative_sha256"] == row["negative_sha256"]
                and match["negative_first_byte"] == row["negative_first_byte"]
                and match["flags"] == row["flags"] and match["native_exact"]
                and match["negative_rejected"], "native source/control mismatch")


