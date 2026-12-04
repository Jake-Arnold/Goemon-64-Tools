"""Continue the semantic review without changing canonical function membership."""

import json

from .semantic_deep_review import REGIONS, validate_source

LANES = ("movement", "impact", "engine", "rendering", "events")
PREFIX = "semantics/individual"
FORMAT = "goemon-individual-semantic-cohort-v1"


def json_at(root, path):
    return json.loads((root / path).read_text(encoding="utf-8"))


def bind_inputs(index, root):
    manifest = json_at(root, f"{PREFIX}/manifest.json")
    if (manifest.get("format") != FORMAT or manifest.get("cohort_size") != 798
            or set(manifest.get("lanes", {})) != set(LANES)):
        raise ValueError("Individual semantic-review manifest format or ownership changed")
    covered = {}
    for lane in LANES:
        path = f"{PREFIX}/{lane}.json"
        rows = json_at(root, path)
        if not isinstance(rows, list) or len(rows) != manifest["lanes"][lane]["reviewed"]:
            raise ValueError("Individual semantic-review lane count changed")
        for entry in rows:
            key = entry["region"], entry["name"]
            current = index.get(key)
            if (key in covered or current is None or current.get("deep_review")
                    or (current.get("recent_review") or {}).get("status") != "structural_scan"):
                raise ValueError(f"Individual review not a unique structural-only function: {key}")
            source = validate_source(entry, current, root)
            for field in ("behavior", "role", "next_check", "unresolved"):
                if not isinstance(entry.get(field), str) or not entry[field].strip():
                    raise ValueError(f"Missing semantic evidence field {field}: {key}")
            peer = entry.get("peer_candidate")
            if peer and (peer["region"] not in REGIONS or peer["region"] == key[0]):
                raise ValueError(f"Invalid independently reviewed regional peer: {key}")
            covered[key] = entry, source, path
    if len(covered) != manifest["reviewed"]:
        raise ValueError("Total individual semantic coverage changed")
    return covered


def confirmed_pairs(covered, index):
    pairs = {}
    for key, (entry, _, _) in covered.items():
        candidate = entry.get("peer_candidate")
        if candidate is None:
            continue
        peer = candidate["region"], candidate["name"]
        if peer not in covered:
            # Preserve evidence, but do not infer a canonical pair outside this set.
            continue
        other = covered[peer][0].get("peer_candidate")
        if not other or (other["region"], other["name"]) != key:
            continue
        old = index[key].get("counterpart")
        if old and (old["region"], old["name"]) != peer:
            raise ValueError(f"Individual review contradicts a prior verified peer: {key}")
        pairs[key] = peer
    return pairs


def refine_individual(index, root):
    covered = bind_inputs(index, root)
    pairs = confirmed_pairs(covered, index)
    for key, (entry, source, path) in sorted(covered.items()):
        row = index[key]
        refs = sorted(set(row["evidence"]) | set(row["role_evidence"]) | {source["path"], path})
        history = {k: row.get(k) for k in ("behavior", "confidence", "role_confidence", "review_method")}
        row.update(
            confidence=entry["behavior_confidence"],
            behavior=entry["behavior"],
            subsystem=entry["subsystem"],
            semantic_alias=row.get("semantic_alias") or entry.get("alias"),
            role_confidence=entry["role_confidence"],
            role_scope="unknown" if entry["role_confidence"] == "Unknown" else entry["role_scope"],
            gameplay_role_confidence=entry["gameplay_role_confidence"],
            gameplay_role=entry.get("gameplay_role"),
            unresolved=entry["unresolved"],
            evidence=refs,
            role_evidence=refs,
            review_method="manual_refinement",
            individual_review={
                "source": source,
                "role": entry["role"],
                "next_check": entry["next_check"],
                "direct_calls": entry.get("direct_calls", []),
                "references_or_callbacks": entry.get("references_or_callbacks", []),
                "original_regional_evidence": entry.get("original_regional_evidence"),
                "neighboring_evidence": entry.get("neighboring_evidence"),
                "previous_annotation": history,
                "evidence_path": path,
            },
        )
    for key, peer in pairs.items():
        row = index[key]
        old = row.get("counterpart") or {}
        row["counterpart"] = {
            "region": peer[0], "name": peer[1],
            "evidence": sorted(set(row["evidence"] + index[peer]["evidence"] + old.get("evidence", []))),
            "regional_difference": old.get("regional_difference"),
        }
