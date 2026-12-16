"""F0E4 only. Inputs are the 16 December #413 head; no SDK or guard waiver."""
import json
from pathlib import Path
from decomp import batch_registry as reg
from decomp.paired_replay import file_pin, require, sha

NS = "usa_f0e4_20261216"
BASE = "e9ac86780582dcc7268c13f62231d4ee1363fefa"
HERE = Path(__file__).resolve().parent
NAME = "func_8000E4E4_F0E4"
OWNER = "src/math_helpers.c"
OBJECT = "build/usa/" + OWNER + ".o"
DONOR = "func_8000E2A4_EEA4"
file_pin(HERE / "pins.json", "e0464633681d575bf3f86602c5d4e4164ffc72f82b4690bb8093ca2fe5abdd8c")
PINS = reg.read(HERE / "pins.json")
PIN = PINS["usa"]
PAIRED_SHA = "00608aae499e65a1fb991173b152a613eabb708195f0b11b1a8f652c3b37b901"
ELF = "a7150d2cb408cf924ce81f968631a1d4cc82fd86b63026abea5900cf8df19264"
SUCCESSOR = dict(selectors=PIN["selectors"], objects=PIN["objects"], ld_sha256=PIN["ld_sha256"],
                 objects_sha256="10afd915f9c06c3f7449ee763bd7532ae49d3812c4ad125942a66cf973b0e781")



def entry():
    return dict(id=NS, namespace=NS, research_dir="research/" + NS, base_commit=BASE,
                usa=dict(added=1, bytes=332, manifest_sha256=PIN["manifest"],
                         prior_elf_sha256=PIN["elf_sha256"]))


def rows(region, rom=None):
    require(__debug__ and region == "usa", "scope or disabled assertions")
    file_pin(HERE / "usa-candidates.json", PIN["manifest"])
    x, = reg.batch_rows(entry(), region, HERE.parents[1], rom)
    require((x["name"], x["owner"], x["active_owner"], x["vma"], x["rom_offset"],
             x["original_bytes"], x["counterpart"], x["section"]) ==
            (NAME, "E7F0.s", OWNER, 0x8000E4E4, 0xF0E4, 332, DONOR, "mixed"),
            "scope drift")
    donor_file = reg.ROOT.parent / x["donor_receipt"]
    file_pin(donor_file, "5deeb75e1d548affea5cddd51c9e03e5833844c5d347f8dc685851832c8c5546")
    d, = [v for v in reg.read(donor_file) if v["name"] == DONOR]
    require((d["region"], d["rom_offset"], d["vma"], d["original_bytes"], d["raw_sha256"],
             d["code_sha256"], d["named_text_relocs"]) ==
            ("japan_0", 0xEEA4, 0x8000E2A4, 332, x["raw_sha256"], x["donor_linked_sha256"],
             [[124, 4, "_nsqrtf"], [196, 4, "_nsqrtf"], [260, 4, "_nsqrtf"]])
            and x["named_text_relocs"] == d["named_text_relocs"], "Japan counterpart mismatch")
    for key, check in [("source","source_sha256"), ("negative_source","negative_sha256")]:
        file_pin(HERE / x[key], x[check])
        donor = donor_file.parent / d[key]
        file_pin(donor, x["donor_" + check])
        require(donor.read_bytes().replace(DONOR.encode(), NAME.encode()) ==
                (HERE / x[key]).read_bytes(), "counterpart source drift")
    return [x]


def check_guards(region, guards):
    require(region == "usa" and guards == [], "no ABS restorations authorized for F0E4")


def validate(root, batch, region, admitted_rows, proof):
    """An additive witness for this exact function only; all generic gates follow."""
    from . import adapter, caller_revision as caller

    require(__debug__ and region == "usa" and "japan_0" not in batch and
            (batch["id"], batch["namespace"], batch["research_dir"], batch["base_commit"]) ==
            (NS, NS, "research/" + NS, BASE), "wrong F0E4 registration scope")
    ref, = rows("usa")
    require(admitted_rows == [ref], "wrong F0E4 candidate")
    caller.sources(root.resolve())
    cfg = batch["usa"]
    require(all(cfg.get(k) == v for k, v in entry()["usa"].items()), "wrong F0E4 predecessor")
    require(proof.get("native") == [adapter.witness(ref)]
            and proof.get("f0e4_caller_source_revision") == caller.witness(),
            "wrong F0E4 native or source-only caller witness")
    require(proof.get("parent_objects_sha256") == PIN["objects_sha256"]
            and proof.get("candidate_elf_sha256") == cfg.get("elf_sha256") == ELF
            and proof.get("successor") == SUCCESSOR
            and proof.get("ledger_sha256") == ref["ledger_sha256"]
            and not proof.get("guarded_abs_restorations"),
            "wrong F0E4 build receipt")
    paired = root.resolve() / "research" / NS / "paired.json"
    file_pin(paired, PAIRED_SHA)
    report_sha = sha((json.dumps(proof, sort_keys=True, indent=2) + "\n").encode())
    require(report_sha == cfg.get("proof_sha256") and reg.read(paired) ==
            dict(base=BASE, namespace=NS, regions={"usa": dict(
                 count=1, elf=ELF, objects=SUCCESSOR["objects_sha256"], report=report_sha)}),
            "wrong F0E4 independent-pair receipt")
