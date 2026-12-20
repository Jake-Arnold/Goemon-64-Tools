"""Rebuild and link the USA Wave 4 source against the restored #425 inputs.

Only run in a private workspace. Inputs are the independently produced switch
outputs, the source-only kit, and the authenticated parent and candidate maps.
Uses the frozen object only after recompilation confirms all non-debug bytes.
"""
import argparse
from collections import Counter
import hashlib
import json
import os
from pathlib import Path
import re
import shutil
import subprocess
import zipfile

from decomp import paired_replay as p
from decomp.inventory import summarize_inventory
from decomp.probe import Elf32
from decomp.research.combined_held_diag_20261213.owners import linked_labels


def sha(data):
    return hashlib.sha256(data).hexdigest()


def same_object(reference, fresh):
    before, after = Elf32(reference), Elf32(fresh)
    assert before.kind == after.kind and before.names == after.names
    assert before.data[:32] == after.data[:32] and before.data[36:52] == after.data[36:52]
    for i, name in enumerate(before.names):
        if name == ".mdebug":
            b, a = before.sections[i], after.sections[i]
            assert b[2] == a[2] == 0
            assert b[:5] == a[:5] and b[6:] == a[6:]
            assert not {".rel.mdebug", ".rela.mdebug"}.intersection(after.names)
        else:
            assert before.sections[i] == after.sections[i]
            assert before.payload(i) == after.payload(i), name


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    for name in ("source", "delta", "parent", "parent-elf", "stock",
                 "labels", "switch", "python", "output"):
        ap.add_argument("--" + name, type=Path, required=True)
    a = ap.parse_args()
    from decomp.research.jpdispatch192_20261210.audit_raw import view, digest
    for name, value in vars(a).items():
        setattr(a, name, value.absolute() if name == "python" else value.resolve())
    assert __debug__, "assertions required"
    for tool, pin in p._BIN.items():
        p.file_pin(Path(shutil.which("mips-linux-gnu-" + tool)).resolve(), pin)
    cc = a.stock / "tools/ido-5.3/cc"
    p.file_pin(cc.resolve(), "76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0")
    p.file_pin(a.delta, "5cef3d83cb5793f2c57b35c2854232f537991647c7d0dd4a72113e1e8474fa40")
    with zipfile.ZipFile(a.delta) as z:
        assert z.read("source-only-kit.zip") == a.source.read_bytes()
        receipt = json.loads(z.read("receipt.json"))
        inventories = json.loads(z.read("inventory.json"))
        before_map = json.loads(z.read("parent-map.json"))
        after_map = json.loads(z.read("object-map.json"))
        overlays = {n.removeprefix("overlay/"): z.read(n)
                    for n in z.namelist() if n.startswith("overlay/")}
    p.file_pin(a.parent_elf, receipt["parent_elf"])
    with zipfile.ZipFile(a.source) as kit:
        parent = json.loads(kit.read("manifest-with-switch.json"))["parent"]
    assert parent["linked_elf_sha256"] == receipt["parent_elf"]
    assert parent["successor"]["ld_sha256"] == receipt["parent_linker_sha256"]
    assert p.inputs(a.parent, "usa") == parent["successor"]
    raw = (a.stock / "config/usa/baserom.decompressed.z64").read_bytes()
    retail = (a.stock / "config/usa/baserom.z64").read_bytes()
    assert (sha(raw), sha(retail)) == (receipt["expanded"], receipt["retail"])
    work = a.output
    work.mkdir(mode=0o700, exist_ok=False)
    (work / "native").mkdir()
    layout = ".splat/usa/mnsg.ld"
    controls = []
    def put(rel, data):
        q = work / rel
        assert q.resolve().is_relative_to(work)
        q.parent.mkdir(parents=True, exist_ok=True)
        q.write_bytes(data)
        return q
    def run(tag, *argv, cwd=work):
        with (work / (tag + ".log")).open("xb") as log:
            subprocess.run(argv, cwd=cwd, stdin=subprocess.DEVNULL,
                           stdout=log, stderr=subprocess.STDOUT, check=True, timeout=240)
    with zipfile.ZipFile(a.source) as kit:
        config = json.loads(kit.read("manifest-with-switch.json"))
        assert sha(overlays[layout]) == config["candidate_plan_sha256"]
        rows = [x for y in config["objects"].values() for x in y["replace"]]
        assert len(rows) == 8 and sum(x["new_credit"] for x in rows) == 4
        mapped = {x["path"] for x in rows}
        assert before_map.keys() - after_map.keys() == config["objects"].keys()
        assert after_map.keys() - before_map.keys() == mapped
        for n, h in before_map.items():
            p.file_pin(a.parent/n, h)
        for n, h in after_map.items():
            if n in mapped:
                assert sha(overlays[n]) == h
                put(n, overlays[n])
            else:
                assert before_map[n] == h
                q = work/n
                assert q.resolve().is_relative_to(work)
                q.parent.mkdir(parents=True, exist_ok=True)
                os.link(a.parent/n, q)
        for n in ("mnsg.ld", "undefined_syms_auto.ld", "undefined_funcs_auto.ld"):
            path = ".splat/usa/" + n
            if n != "mnsg.ld":
                assert overlays[path] == (a.parent/path).read_bytes()
            put(path, overlays[path])
        for row in rows:
            name = row["function"]
            sf = kit.read(row["stage_source"])
            assert sha(sf) == row["source_sha256"]
            negative = row["stage_negative"]
            if name == "func_801E0944_59C854":
                assert (a.switch/"candidate/native.o").read_bytes() == overlays[row["path"]]
                neg = (a.switch/"negative-code/native.o").read_bytes()
                assert sha(neg) == negative["object_sha256"]
            else:
                folder = "native/" + name
                put(folder+"/m2c_types.h", kit.read("src/dec19_w4_usa_promotion/m2c_types.h"))
                neg = None
                for role, data in [("positive", sf)] + (
                    [("negative", kit.read(negative["source"]))] if negative else []
                ):
                    if role == "negative":
                        assert sha(data) == negative["source_sha256"]
                    source = put(folder + "/" + role + ".c", data)
                    obj = source.with_suffix(".o")
                    run(name + "-" + role, cc, *p.rp.FLAGS, "-o", obj, source, cwd=a.stock)
                    p.rp.glitch.check_nontext(obj)
                    start, end = row["rom_offset"], row["rom_offset"] + row["size"]
                    p.rp.cross._trim_object(obj, row["size"], raw[start:end])
                    compiled = obj.read_bytes()
                    if role == "positive":
                        same_object(overlays[row["path"]], compiled)
                    else:
                        neg = compiled
            if negative:
                controls.append((name, row["path"], neg, row["rom_offset"],
                                 negative["expanded_delta_relative"]))
        table = config["switch_data"]
        assert sha((a.switch/"candidate/retained-data.o").read_bytes()) == table["positive_sha256"]
        assert (work/table["owner"]).read_bytes() == (a.switch/"candidate/retained-data.o").read_bytes()
        changed = (a.switch/"negative-case/retained-data.o").read_bytes()
        assert sha(changed) == table["negative_sha256"]
        controls.append(("table", table["owner"], changed, table["patch_rom_offset"],
                         table["expected_patch_byte_offsets"]))
    assert p.inputs(work, "usa") == receipt["successor"] and len(controls) == 5
    elf = work / "verified.elf"
    expanded = work / "expanded.z64"
    def link(tag, out):
        run(tag+"-link", "mips-linux-gnu-ld", "-T", layout, "-T",
            ".splat/usa/undefined_syms_auto.ld", "-T",
            ".splat/usa/undefined_funcs_auto.ld", "--no-check-sections",
            "--emit-relocs", "-o", out)
    def expand(tag, image):
        run(tag+"-expand", "mips-linux-gnu-objcopy", "-O", "binary",
            "--pad-to=0x2000000", "--gap-fill=0x00", image, expanded)
        return expanded.read_bytes()
    link("positive", elf)
    assert len(linked_labels("usa", elf, a.labels, a.parent_elf)) == 12
    p.file_pin(elf, receipt["elf"])
    assert expand("positive", elf) == raw
    with a.parent_elf.open("rb") as fh:
        before = view(fh, receipt["parent_elf"])
    with elf.open("rb") as fh:
        after = view(fh, receipt["elf"])
    assert before[:2] == after[:2] and not (after[2]-before[2])
    assert Counter(x[0] for x in (before[2]-after[2]).elements()) == Counter(
        x + ".NON_MATCHING" for x in receipt["verified_names"])
    assert before[3] == after[3] and digest(after[3]) == receipt["typed_relocations_sha256"]
    rel = p.rp.glitch.all_semantic_relocations(elf)
    assert rel == p.rp.glitch.all_semantic_relocations(a.parent_elf)
    assert rel[1:] == (receipt["named_relocations"], receipt["named_relocations_sha256"])
    assert summarize_inventory(p.symbols(a.parent_elf), p.symbols(elf),
                               receipt["verified_names"]) == inventories
    target = work / "retail.z64"
    codec = a.stock/"tools/rommy.py"
    p.file_pin(codec, "dfe522a4bdbf239d0ccf6a054492ba3eb9c5bf9f5cf6e1bc2f02b064eada6326")
    run("retail", a.python, "-I", codec, "compress", "--input", expanded,
        "--output", target, "--manifest", a.stock/"config/usa/rommy.yaml", "--pad", "--verify")
    assert target.read_bytes() == retail
    result = {}
    neg_elf = work / "negative.elf"
    for name, path, data, start, offsets in controls:
        q = work/path
        original = q.read_bytes()
        q.unlink()  # Never mutate a hardlinked parent input.
        try:
            q.write_bytes(data)
            link(name, neg_elf)
            mutated = expand(name, neg_elf)
            assert len(mutated) == len(raw)
            end = start + max(offsets) + 1
            assert mutated[:start] == raw[:start] and mutated[end:] == raw[end:]
            result[name] = [i for i, (a1,b1) in enumerate(
                zip(mutated[start:end], raw[start:end], strict=True)) if a1 != b1]
            assert result[name] == offsets
        finally:
            q.unlink()
            if path in before_map:
                os.link(a.parent/path, q)
            else:
                q.write_bytes(original)
    assert p.inputs(work, "usa") == receipt["successor"]
    put("native-replay-receipt.json", (json.dumps({
        "positive": receipt["elf"], "expanded": receipt["expanded"], "retail": receipt["retail"],
        "named": receipt["named_relocations"], "typed": receipt["typed_relocations"],
        "negative_controls": result,
    }, indent=2) + "\n").encode())
    print("PASS source comparison, native whole-ROM and 5 negative controls", flush=True)


if __name__ == "__main__":
    main()
