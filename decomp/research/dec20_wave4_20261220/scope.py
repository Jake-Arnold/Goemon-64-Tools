"""Acceptance checks for the exact USA File 11 and Japan File 13 scope."""
import hashlib
import json

NS = "dec20_wave4_20261220"
DIRECTORY = "research/" + NS
BASE = "e38000cf82c43843ba73a6f5fda02649ea7dd19f"
FUNCTIONS = {
    "usa": {"59C854": 692, "5A2AD8": 360, "5A2C40": 360, "5B0664": 560},
    "japan_0": {"6306B8": 380, "632748": 260, "636178": 272, "636768": 484},
}


def require(condition, detail):
    if not condition:
        raise ValueError("20 December Wave 4: " + detail)


def claims(batch):
    return NS in (batch.get("id"), batch.get("namespace")) or batch.get("research_dir") == DIRECTORY


def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def validate(root, batch, region, rows, proof):
    require(batch.get("id") == batch.get("namespace") == NS
            and batch.get("research_dir") == DIRECTORY and batch.get("base_commit") == BASE,
            "unexpected registry scope")
    seen = {x["name"].rsplit("_", 1)[-1]: x["original_bytes"] for x in rows}
    require(region in FUNCTIONS and len(rows) == 4 and seen == FUNCTIONS[region],
            "unexpected region/function scope")
    d = root / DIRECTORY
    def read(n):
        return json.loads((d/n).read_text())
    cold = read(region + "-cold-restore.json")
    require(proof["status"] == "PASSED_G2_LOCAL"
            and proof["source_manifest_sha256"] == sha(d/(region+"-candidates.json"))
            and type(proof["independent_roots"]) is int
            and proof["independent_roots"] >= 2 and proof["full_typed_relocation_graph_exact"] is True,
            "native proof not independently verified")
    require(cold["region"] == region and cold["independent_root"] is True
            and cold["load_geometry_equal"] is True
            and cold["only_removed_markers"] == sorted(x["name"] + ".NON_MATCHING" for x in rows),
            "cold inventory differs")
    for expected, observed in (
        ("cold_archive_sha256", "archive_sha256"),
        ("candidate_elf_sha256", "linked_elf_sha256"),
        ("expanded_sha256", "expanded_sha256"),
        ("retail_sha256", "retail_sha256"),
        ("successor", "successor"),
        ("semantic_relocations_after", "semantic_named_count"),
        ("semantic_relocation_sha256", "semantic_named_sha256"),
    ):
        require(proof[expected] == cold[observed], "cold restore differs: " + expected)
    if region == "usa":
        switch = read("usa-switch-scoped-repeat.json")
        controls = switch["candidates"]
        positive, code, table = (controls[k] for k in ("candidate", "negative-code", "negative-case"))
        require(positive["entire_file11_equal"] and positive["entire_data_input_identical"]
                and positive["typed_text_relocs"] == 39
                and switch["full_predecessor_typed_graph_comparison"] == {
                    "stock_reference_records": 8825, "scoped_records": 8825, "missing": 0, "added": 0},
                "File 11 linkage witness differs")
        require(code["changed_code_byte_offsets"] == [87] and code["six_rows_equal"]
                and table["changed_case_indices"] == [1, 2] and table["code_equal"]
                and len({x["retained_228_sha256"] for x in (positive, code, table)}) == 1,
                "switch negative controls or retained table suffix differ")
        expected = {"59C854": [87], "5A2AD8": [339], "5A2C40": [339], "5B0664": [71],
                    "table": [6, 7, 10, 11]}
        whole = {n.rsplit("_", 1)[-1]: v for n, v in cold["first_root_full_negative_checks"].items()}
        require(whole == expected, "unexpected whole-ROM code/table control")
    else:
        control = read("japan-replay/proof/binding-negative.json")
        require(len(proof["retained_callers"]) == 2
                and cold["full_file13_binding_sites"] == control["unbound_wrong_typed_sites"] == 16
                and control["unchanged_original_expanded_sha256"] == proof["expanded_sha256"]
                and control["matching_original_elf_global_identities_and_load_layout"]
                and len({tuple(x) for x in control["changed_only"]}) == 16,
                "binding-only negative or retained callers differ")
