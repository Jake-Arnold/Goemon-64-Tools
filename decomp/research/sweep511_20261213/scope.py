"""Fixed 12 December sweep source and predecessor pins."""

import hashlib
import json
from functools import lru_cache
from pathlib import Path

NS = "sweep511_20261213"
BASE = "cb25a5e182667f38160e08c2e5f1578e60fb2bb7"
HERE = Path(__file__).resolve().parent


def sha(data):
    return hashlib.sha256(data).hexdigest()


raw = (HERE / "pins.json").read_bytes()
if sha(raw) != "fb2dc6e2bbfeac809e95c840c31c6c95f4acdd6d6533be644094054f2ab07b5c":
    raise ValueError("sweep511 pins changed")
PINS = json.loads(raw)
PAIRED_SHA = "e9a98b75bba3dd0783f76686f398a3ce57bdbac9b13b19f054cdab69be5bf2e6"


def sdk(batch, namespace, region, row, flags):
    if (
        batch != NS
        or namespace != NS
        or region not in PINS
        or row.get("region") != region
        or row.get("name") not in PINS[region]["flags_o3"]
        or row.get("flags") != ["-O3" if f == "-O2" else f for f in flags]
    ):
        return False
    # Checks address, extent, positive, negative, code and owner, even for an
    # isolated SDK admission check outside the normal manifest loader.
    return row == sdk_rows(region).get(row["name"])


@lru_cache(maxsize=2)
def sdk_rows(region):
    data = (HERE / (region + "-candidates.json")).read_bytes()
    if sha(data) != PINS[region]["manifest"]:
        raise ValueError("SDK source list changed")
    return {
        f["name"]: f
        for f in json.loads(data)
        if PINS[region]["flags_o3"].get(f["name"]) == f["source_sha256"]
    }


def validate(batch, region, rows, proof, root):
    p = PINS[region]
    cfg = batch[region]
    required = entry()
    if not (
        batch["namespace"] == batch["id"] == NS
        and batch["base_commit"] == BASE
        and batch["research_dir"] == "research/" + NS
        and all(
            r in batch and all(batch[r].get(k) == v for k, v in required[r].items()) for r in PINS
        )
        and len(rows) == p["count"]
        and proof["prior_elf_sha256"] == p["elf_sha256"]
        and proof["parent_objects_sha256"] == p["objects_sha256"]
    ):
        raise ValueError("sweep511 scope mismatch")
    if (
        cfg["proof"] != f"results/{region}_{NS}_g2_20261213.json"
        or cfg["inventory"] != f"results/{region}_{NS}_inventory_20261213.json"
        or sha((root / cfg["proof"]).read_bytes()) != cfg["proof_sha256"]
        or proof["strict_inventory"] != json.loads((root / cfg["inventory"]).read_bytes())
    ):
        raise ValueError("sweep511 published proof or inventory changed")
    raw_pair = (root / batch["research_dir"] / "paired.json").read_bytes()
    if sha(raw_pair) != PAIRED_SHA:
        raise ValueError("unapproved paired result")
    paired = json.loads(raw_pair)
    summary = paired["regions"][region]
    if (
        paired["base"] != BASE
        or paired["namespace"] != NS
        or set(paired["regions"]) != set(PINS)
        or summary["report"] != cfg["proof_sha256"]
        or proof != json.loads((root / cfg["proof"]).read_bytes())
        or summary["objects"] != proof["successor"]["objects_sha256"]
        or summary["elf"] != proof["candidate_elf_sha256"]
        or summary["count"] != p["count"]
        or proof["expanded_sha256"] != p["expanded_sha256"]
    ):
        raise ValueError("paired evidence identity")
    check_guards(region, proof["guarded_abs_restorations"])
    labels = (
        {"D_08004690_709D30"}
        if region == "japan_0"
        else {
            "D_080019A0_71D420",
            "D_08001710_71D190",
            "D_08003690_704790",
            "D_08004690_705790",
            "D_08003B10_6D2BF0",
            "D_08003D10_6D2DF0",
            "D_08001810_6D7760",
            "D_08001B10_71D590",
            "func_801E5274",
        }
    )
    if sorted(x["symbol"] for x in proof["known_metadata_restorations"]) != sorted(labels):
        raise ValueError("incorrect label scope")
    by_name = {v["name"]: v for v in proof["native"]}
    for x in rows:
        rec = by_name[x["name"]]
        if (
            rec["negative_sha256"] != x["negative_sha256"]
            or rec["flags"] != x["flags"]
            or rec["negative_first_byte"] != x["negative_first_byte"]
            or not 0 <= rec["negative_first_byte"] < x["original_bytes"]
            or rec.get("binding") != x.get("binding")
            or (x["section"] == "mixed") != bool(rec.get("whole_owner_exact"))
        ):
            raise ValueError("sweep511 control mismatch " + x["name"])
        if x["section"] == "mixed":
            if rec["owner"] != x["active_owner"] or rec["owner_bytes"] not in (1680, 6928):
                raise ValueError("whole owner mismatch")
        if "binding" in x:
            owner = rec["owner_proof"]
            size = 0 if x["binding"]["purpose"] == "label" else 4 * x.get("table_count", 1)
            if (
                owner["checked_data_bytes"] != size
                or owner["data_mutation_rejected"] != bool(size)
                or len(owner["raw_link_sha256"]) != 64
                or len(owner["raw_text_relocations_sha256"]) != 64
            ):
                raise ValueError("missing raw owner comparison")


def entry():
    data = dict(id=NS, namespace=NS, research_dir="research/" + NS, base_commit=BASE)
    for r, p in PINS.items():
        raw = (HERE / (r + "-candidates.json")).read_bytes()
        if sha(raw) != p["manifest"]:
            raise ValueError("sweep511 manifest mismatch " + r)
        records = json.loads(raw)
        data[r] = dict(
            added=p["count"],
            bytes=p["bytes"],
            manifest_sha256=p["manifest"],
            prior_elf_sha256=p["elf_sha256"],
            sdk_flags={x["name"]: x["flags"] for x in records if x["nonstandard_sdk_flags"]},
        )
    return data


def rows(region, rom=None):
    from decomp import batch_registry as reg

    return reg.batch_rows(entry(), region, rom=rom)


def check_guards(region, guards):
    triples = sorted([g["object"], g["symbol"], g["undefined_size"]] for g in guards)
    fingerprint = sha(json.dumps(triples, separators=(",", ":")).encode())
    if len(guards) != PINS[region]["guards"] or fingerprint != PINS[region]["guard_sha256"]:
        raise ValueError("unexpected ABS scope " + region)
