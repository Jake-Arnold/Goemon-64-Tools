"""Bound the December 19 source, compiled checkpoint and preservation witnesses."""
from pathlib import Path
import os,shutil
from types import SimpleNamespace

NS = "dec19_regional39_20261219"
DIRECTORY = "research/" + NS
BASE = "916738759d8c6c866d082ae7bd267d1802bd71b7"
ARCHIVES = {
    "usa": "99323e7dcfc0dc715a478efb732974ade52ddc210876f11cf0f687d2e82c6bf8",
    "japan_0": "ae514998bc13d7bd69fcadd0700c2fe47f630fe3b5bc141cd33d976139915826",
}
POSE = {
    "usa": (38, "func_801CBAF8_69E718", "func_801CB9CC_69E5EC"),
    "japan_0": (1, "func_801D1228_6A3208", "func_801D10FC_6A30DC"),
}

def claims(batch, rows, proof):
    return (NS in (batch["id"], batch["namespace"]) or batch["research_dir"] == DIRECTORY
            or "regional_pose_witness" in proof
            or any(x["name"] in {pair[1] for pair in POSE.values()} for x in rows))

def check(root, batch, region, rows, proof):
    from decomp import batch_registry as reg
    need=reg.need
    need((batch["id"],batch["namespace"],batch["research_dir"],batch["base_commit"]) ==
         (NS,NS,DIRECTORY,BASE),"December 19 batch routing")
    count,target,caller=POSE[region]
    need(len(rows)==count and {x["name"] for x in rows}=={x["name"] for x in proof["native"]},
         "December 19 candidate identities")
    target_rows=[x for x in rows if x["name"]==target]
    need(len(target_rows)==1 and target_rows[0]["original_bytes"]==404
         and not any(x["name"]==caller for x in rows),"pose helper and caller ownership")
    witness=proof["regional_pose_witness"]
    need((witness["target"],witness["caller"],witness["target_named"],witness["caller_named"]) ==
         (target,caller,7,44),"pose caller or helper evidence")
    where=root/DIRECTORY
    for file,field in (("candidate.c","caller_source_sha256"),("negative.c","caller_negative_source_sha256")):
        need(reg.sha((where/region/caller/file).read_bytes())==witness[field], "canonical caller source drift")
    cr=where/(region+"-cold-restore.json")
    receipt=reg.read(cr)
    need(reg.sha(cr.read_bytes())==batch[region]["cold_receipt_sha256"]
         and receipt["independent_root"] is True and receipt["archive_sha256"]==proof["cold_archive_sha256"]==ARCHIVES[region]
         and receipt["successor"]==proof["successor"]
         and receipt["linked_elf_sha256"]==proof["candidate_elf_sha256"]
         and receipt["expanded_sha256"]==proof["expanded_sha256"]
         and receipt["retail_sha256"]==proof["retail_sha256"]
         and proof["independent_roots"]==2 and proof["full_typed_relocation_graph_exact"] is True,
         "December 19 independent or cold restore evidence")
