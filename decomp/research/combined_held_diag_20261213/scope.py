"""Pinned source manifest and predecessor for the cloud sweep promotion."""
import hashlib
import json
from pathlib import Path

NS = "combined_held_diag_20261213"
BASE = "18b7f0d45a7f5077df0dff01050cbf604fa3d759"
HERE = Path(__file__).resolve().parent
PIN_SHA = "c7e40383dd17e36e7db3c836cf13b8d1dcecfd5fd353661493a1f313145189a2"
PAIRED_SHA = "906c392aab3691a7cbacc3c6c0ee59103cbc72927fdb1194ddbc125b5738d6f4"
def read_bound(name, expected):
    raw = (HERE / name).read_bytes()
    if hashlib.sha256(raw).hexdigest() != expected:
        raise ValueError("held proof scope changed: " + name)
    return json.loads(raw)

GUARDS = read_bound("guards.json", "34ea1ccd4b7b667477425afc9ae5d8d1799e13befe1da28895aabf72ea978be9")
POOLS = read_bound("pool-scope.json", "e9ad3aeece5ffad6b8ec4ceb030ce7a6b0511e7df8574ca1abf082a2a7a7578b")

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
    require(observed == GUARDS[r], f"Unreviewed ABS changes ({r}): {observed}")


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


    for row in candidates:
        if row["name"] not in POOLS:
            continue
        mode, symbol, count = POOLS[row["name"]]
        record = native[row["name"]]["owner_proof"]
        require(row["binding"] == {"purpose": mode, "symbol": symbol}
                and row.get("table_count", 0) == count
                and record["checked_data_bytes"] == (count * 4 or 8)
                and record["data_mutation_rejected"] is True
                and all(len(record[k]) == 64 for k in (
                    "raw_link_sha256", "data_sha256", "raw_text_relocations_sha256", "bound_sha256",
                )), "missing held pool proof")
    if region == "usa":
        require(native["func_08003818_6EC968"]["retained_zero_size_table_symbols"]["code_and_relocations_unchanged"] is True
                and native["func_080002D8_70DA18"]["retained_absolute_reference"]["code_and_relocations_unchanged"] is True,
                "missing held labels proof")
