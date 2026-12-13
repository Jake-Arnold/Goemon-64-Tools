"""Pinned source manifest and predecessor for the cloud sweep promotion."""
import hashlib
import json
from pathlib import Path

NS = "combined_dec13_20261213"
BASE = "623c94b4682e86d528a63e58749d993a586ea94f"
HERE = Path(__file__).resolve().parent
PIN_SHA = "b52568585ec24d1fe8014d30ac109391fa8d07bf8d37c0347602de1556834f8b"
PAIRED_SHA = "7f58a522fe8242a9a8c916a50706f9c6c0982de732a1ebe5cd6dc969e23bd75b"
GUARDS = {'usa': [['build/usa/src/combined_dec13_20261213/func_080004F8_6BFC48.c.o', 'D_3ADCE', 2], ['build/usa/src/combined_dec13_20261213/func_08000538_6D3FC8.c.o', 'D_8005B10', 4], ['build/usa/src/combined_dec13_20261213/func_080009C4_71C444.c.o', 'D_3B07A', 0], ['build/usa/src/combined_dec13_20261213/func_080009C4_71C444.c.o', 'D_8002E70', 4], ['build/usa/src/combined_dec13_20261213/func_080009C4_71C444.c.o', 'D_8003E70', 4], ['build/usa/src/combined_dec13_20261213/func_080009C4_71C444.c.o', 'D_8004E70', 4], ['build/usa/src/combined_dec13_20261213/func_08000CCC_6C8EDC.c.o', 'D_8015CDB4', 2], ['build/usa/src/combined_dec13_20261213/func_08001360_6C9570.c.o', 'D_8015CDB4', 2], ['build/usa/src/combined_dec13_20261213/func_08001F08_6CA118.c.o', 'D_8015CDB4', 2], ['build/usa/src/combined_dec13_20261213/func_08002190_6B5430.c.o', 'D_8015CDB6', 1], ['build/usa/src/combined_dec13_20261213/func_0800257C_6B581C.c.o', 'D_8015CDB6', 1], ['build/usa/src/combined_dec13_20261213/func_080050F8_6CD308.c.o', 'D_CF8A2', 1], ['build/usa/src/combined_dec13_20261213/func_8003889C_3949C.c.o', 'D_801C09C8_1C15C8', 1], ['build/usa/src/combined_dec13_20261213/func_8003889C_3949C.c.o', 'D_801C09CA_1C15CA', 2], ['build/usa/src/combined_dec13_20261213/func_8003889C_3949C.c.o', 'D_801C09CD_1C15CD', 1], ['build/usa/src/combined_dec13_20261213/func_8003889C_3949C.c.o', 'D_801C09D0_1C15D0', 1], ['build/usa/src/combined_dec13_20261213/func_8003889C_3949C.c.o', 'D_801C09FC_1C15FC', 1], ['build/usa/src/combined_dec13_20261213/func_8003889C_3949C.c.o', 'D_801C09FD_1C15FD', 1], ['build/usa/src/combined_dec13_20261213/func_8003A71C_3B31C.c.o', 'D_801C1728_1C2328', 4], ['build/usa/src/combined_dec13_20261213/func_8003AC0C_3B80C.c.o', 'D_801C1728_1C2328', 4], ['build/usa/src/combined_dec13_20261213/func_8003AD28_3B928.c.o', 'D_801C09D3_1C15D3', 1], ['build/usa/src/combined_dec13_20261213/func_8003AD28_3B928.c.o', 'D_801C09D6_1C15D6', 1], ['build/usa/src/combined_dec13_20261213/func_8003AD28_3B928.c.o', 'D_801C09E8_1C15E8', 2], ['build/usa/src/combined_dec13_20261213/func_8003AD28_3B928.c.o', 'D_801C09F0_1C15F0', 2], ['build/usa/src/combined_dec13_20261213/func_8003AD28_3B928.c.o', 'D_801C1728_1C2328', 4], ['build/usa/src/combined_dec13_20261213/func_8003B564_3C164.c.o', 'D_801C1728_1C2328', 4], ['build/usa/src/combined_dec13_20261213/func_8003B564_3C164.c.o', 'D_801C172C_1C232C', 4], ['build/usa/src/combined_dec13_20261213/func_8003B83C_3C43C.c.o', 'D_801C1728_1C2328', 4], ['build/usa/src/combined_dec13_20261213/func_8003B83C_3C43C.c.o', 'D_801C172C_1C232C', 4], ['build/usa/src/combined_dec13_20261213/func_8003B9B8_3C5B8.c.o', 'D_801C1728_1C2328', 4], ['build/usa/src/combined_dec13_20261213/func_8003B9B8_3C5B8.c.o', 'D_801C172C_1C232C', 4], ['build/usa/src/combined_dec13_20261213/func_8003BB00_3C700.c.o', 'D_801C1728_1C2328', 4], ['build/usa/src/combined_dec13_20261213/func_8003BB00_3C700.c.o', 'D_801C172C_1C232C', 4], ['build/usa/src/combined_dec13_20261213/func_8003BB70_3C770.c.o', 'D_801C09CC_1C15CC', 1], ['build/usa/src/combined_dec13_20261213/func_8003BB70_3C770.c.o', 'D_801C0A68_1C1668', 0], ['build/usa/src/combined_dec13_20261213/func_8003BB70_3C770.c.o', 'D_801C1728_1C2328', 4], ['build/usa/src/combined_dec13_20261213/func_8003BB70_3C770.c.o', 'D_801C172C_1C232C', 4], ['build/usa/src/combined_dec13_20261213/func_8003BB70_3C770.c.o', 'D_801C7730_1C8330', 4], ['build/usa/src/combined_dec13_20261213/func_8003C970_3D570.c.o', 'D_801C1728_1C2328', 4], ['build/usa/src/combined_dec13_20261213/func_8003C970_3D570.c.o', 'D_801C172C_1C232C', 4], ['build/usa/src/combined_dec13_20261213/func_8003CA6C_3D66C.c.o', 'D_801C1728_1C2328', 4], ['build/usa/src/combined_dec13_20261213/func_8003CA6C_3D66C.c.o', 'D_801C172C_1C232C', 4], ['build/usa/src/combined_dec13_20261213/func_801CB9C8_6A9E88.c.o', 'D_801CE090_6AC550', 0], ['build/usa/src/combined_dec13_20261213/func_801CB9C8_6A9E88.c.o', 'D_801CE2A0_6AC760', 0], ['build/usa/src/combined_dec13_20261213/func_801CB9C8_6A9E88.c.o', 'D_801CE440_6AC900', 1], ['build/usa/src/combined_dec13_20261213/func_801CB9C8_6A9E88.c.o', 'D_801CE441_6AC901', 1], ['build/usa/src/combined_dec13_20261213/func_801CB9C8_6A9E88.c.o', 'D_801CE442_6AC902', 2], ['build/usa/src/combined_dec13_20261213/func_801CB9C8_6A9E88.c.o', 'D_801CE444_6AC904', 2], ['build/usa/src/combined_dec13_20261213/func_801CB9C8_6A9E88.c.o', 'D_801CE446_6AC906', 1], ['build/usa/src/combined_dec13_20261213/func_801CB9C8_6A9E88.c.o', 'D_801CE448_6AC908', 2], ['build/usa/src/combined_dec13_20261213/func_801CB9C8_6A9E88.c.o', 'D_801CE44A_6AC90A', 2], ['build/usa/src/combined_dec13_20261213/func_801CB9C8_6A9E88.c.o', 'D_801CE44C_6AC90C', 1], ['build/usa/src/combined_dec13_20261213/func_801CB9C8_6A9E88.c.o', 'D_801CE44D_6AC90D', 1], ['build/usa/src/combined_dec13_20261213/func_801CB9C8_6A9E88.c.o', 'D_801CE44E_6AC90E', 2], ['build/usa/src/combined_dec13_20261213/func_801CB9C8_6A9E88.c.o', 'D_801CE450_6AC910', 1], ['build/usa/src/combined_dec13_20261213/func_801CB9C8_6A9E88.c.o', 'D_801CE451_6AC911', 1], ['build/usa/src/combined_dec13_20261213/func_801CB9C8_6A9E88.c.o', 'D_801CE452_6AC912', 1], ['build/usa/src/combined_dec13_20261213/func_801CB9C8_6A9E88.c.o', 'D_801CE453_6AC913', 1], ['build/usa/src/combined_dec13_20261213/func_801CB9C8_6A9E88.c.o', 'D_801CE464_6AC924', 0], ['build/usa/src/combined_dec13_20261213/func_801CC978_65F828.c.o', 'D_801E8704_67B5B4', 4], ['build/usa/src/combined_dec13_20261213/func_801CD78C_66063C.c.o', 'D_3ADD5', 0], ['build/usa/src/combined_dec13_20261213/func_801CDEF0_660DA0.c.o', 'D_801E8710_67B5C0', 0], ['build/usa/src/combined_dec13_20261213/func_801CDEF0_660DA0.c.o', 'D_801E8C10_67BAC0', 0], ['build/usa/src/combined_dec13_20261213/func_801CDEF0_660DA0.c.o', 'D_801E9110_67BFC0', 0], ['build/usa/src/combined_dec13_20261213/func_801CDEF0_660DA0.c.o', 'D_801E9610_67C4C0', 772], ['build/usa/src/combined_dec13_20261213/func_801CE1F0_6610A0.c.o', 'D_3B040', 0], ['build/usa/src/combined_dec13_20261213/func_801CE1F0_6610A0.c.o', 'D_3B07A', 0], ['build/usa/src/combined_dec13_20261213/func_801CE1F0_6610A0.c.o', 'D_801E9914_67C7C4', 4], ['build/usa/src/combined_dec13_20261213/func_801CE1F0_6610A0.c.o', 'D_801E9918_67C7C8', 4], ['build/usa/src/combined_dec13_20261213/func_801CE3B4_661264.c.o', 'D_801E9914_67C7C4', 4], ['build/usa/src/combined_dec13_20261213/func_801CE3B4_661264.c.o', 'D_801E9918_67C7C8', 4], ['build/usa/src/combined_dec13_20261213/func_801D1C24_664AD4.c.o', 'D_801E9970_67C820', 4], ['build/usa/src/combined_dec13_20261213/func_801D1ED0_664D80.c.o', 'D_801E9970_67C820', 4], ['build/usa/src/combined_dec13_20261213/func_801DDDEC_599CFC.c.o', 'D_800C7DB4', 2], ['build/usa/src/combined_dec13_20261213/func_801DDFA8_599EB8.c.o', 'D_800C7DB4', 2], ['build/usa/src/combined_dec13_20261213/func_801DF234_59B144.c.o', 'D_800C7DB4', 2], ['build/usa/src/combined_dec13_20261213/func_801DFCD8_59BBE8.c.o', 'D_800C7DB4', 2], ['build/usa/src/combined_dec13_20261213/func_801DFF70_59BE80.c.o', 'D_800C7DB2', 2], ['build/usa/src/combined_dec13_20261213/func_801E4078_59FF88.c.o', 'D_800C7DB4', 96], ['build/usa/src/combined_dec13_20261213/func_801E4078_59FF88.c.o', 'D_8015C604', 0], ['build/usa/src/combined_dec13_20261213/func_801E4078_59FF88.c.o', 'D_8015C6AC', 0], ['build/usa/src/combined_dec13_20261213/func_801F5F4C_5B1E5C.c.o', 'D_800C7DB2', 2], ['build/usa/src/combined_dec13_20261213/func_801F6B34_5B2A44.c.o', 'D_800C7DB2', 0], ['build/usa/src/combined_dec13_20261213/func_802121FC_6711AC.c.o', 'D_80217F14_676EC4', 4], ['build/usa/src/combined_dec13_20261213/func_802121FC_6711AC.c.o', 'D_80217F18_676EC8', 4], ['build/usa/src/combined_dec13_20261213/func_802121FC_6711AC.c.o', 'D_80217F1C_676ECC', 4], ['build/usa/src/combined_dec13_20261213/func_80213C08_69B608.c.o', 'D_3ADCA', 0], ['build/usa/src/combined_dec13_20261213/func_80226B88_690568.c.o', 'D_8022B324_694D04', 4]], 'japan_0': [['build/japan_0/src/combined_dec13_20261213/func_08000D3C_71C0FC.c.o', 'D_3AE20', 0], ['build/japan_0/src/combined_dec13_20261213/func_08000D3C_71C0FC.c.o', 'D_CF89C', 0], ['build/japan_0/src/combined_dec13_20261213/func_080010CC_71C48C.c.o', 'D_3AE20', 0], ['build/japan_0/src/combined_dec13_20261213/func_08003F38_6D0BB8.c.o', 'D_800F218', 4], ['build/japan_0/src/combined_dec13_20261213/func_080050AC_6D1D2C.c.o', 'D_CF8A2', 1], ['build/japan_0/src/combined_dec13_20261213/func_08005C3C_6FD7CC.c.o', 'D_CF898', 0], ['build/japan_0/src/combined_dec13_20261213/func_08005C3C_6FD7CC.c.o', 'D_CF899', 0], ['build/japan_0/src/combined_dec13_20261213/func_800203A4_20FA4.c.o', 'D_3AE24', 0], ['build/japan_0/src/combined_dec13_20261213/func_800203CC_20FCC.c.o', 'D_3AE24', 0], ['build/japan_0/src/combined_dec13_20261213/func_801D2E9C_6653EC.c.o', 'D_3ADD5', 0], ['build/japan_0/src/combined_dec13_20261213/func_801D3A04_665F54.c.o', 'D_3B040', 0], ['build/japan_0/src/combined_dec13_20261213/func_80218A00_6A0100.c.o', 'D_3ADCA', 0]]}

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
