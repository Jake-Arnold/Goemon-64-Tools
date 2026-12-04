"""Independently source-pinned semantic refinements; never a native promotion."""

from collections import defaultdict
import json
from pathlib import PurePosixPath

from .semantic_delta import body_for, sha


NOTES = {
    "opening_and_events_records": "OPENING_AND_RECOVERY_RESEARCH.md",
    "engine_records": "ENGINE_FINDINGS.md",
    "impact_records": "IMPACT_SELECTOR4_RESEARCH.md",
    "movement_records": "MOVEMENT.md",
    "rendering_records": "RENDERING_FINDINGS.md",
}
LEVELS = {"Confirmed", "High", "Medium", "Unknown"}
REGIONS = {"usa", "japan_0"}
IDENTITY = ("owner", "rom_offset", "vma", "size", "original_sha256")
PHASES = "semantics/opening_state_evidence.json"


def read_json(path):
    return json.loads(path.read_text(encoding="utf-8"))


def peer_key(entry):
    peer = entry.get("counterpart")
    if not peer:
        return None
    if isinstance(peer, str):
        return ("japan_0" if entry["region"] == "usa" else "usa", peer)
    return peer["region"], peer["name"]


def validate_source(entry, row, root):
    key = entry["region"], entry["name"]
    if entry["region"] not in REGIONS or row is None or any(
        row[field] != entry.get(field, entry.get("owner_overlay") if field == "owner" else None)
        for field in IDENTITY
    ):
        raise ValueError(f"Stale deep-review identity: {key}")
    source = entry.get("source") or {"path": entry["source_path"], "sha256": entry["source_sha256"]}
    path = PurePosixPath(source["path"])
    if path.is_absolute() or ".." in path.parts or path.suffix != ".c" or not path.parts:
        raise ValueError(f"Invalid source path: {key}")
    data = (root / path.as_posix()).read_bytes()
    if sha(data) != source["sha256"] or body_for(data.decode(), key[1]) is None:
        raise ValueError(f"Stale deep-review source: {key}")
    if entry["behavior_confidence"] not in LEVELS or entry["role_confidence"] not in LEVELS:
        raise ValueError(f"Invalid deep-review confidence: {key}")
    if entry.get("gameplay_role_confidence", "Unknown") not in LEVELS:
        raise ValueError(f"Invalid gameplay confidence: {key}")
    if entry.get("gameplay_role_confidence", "Unknown") != "Unknown" and not entry.get("gameplay_role"):
        raise ValueError(f"Gameplay confidence without a claim: {key}")
    return source


def validate_peers(entries, index):
    for key, witnesses in entries.items():
        peers = {peer_key(detail) for _, detail, _ in witnesses if peer_key(detail)}
        if len(peers) > 1:
            raise ValueError(f"Conflicting regional peers: {key}")
        if not peers:
            continue
        peer, = peers
        if (peer[0] == key[0] or peer not in entries or peer not in index
                or key not in {peer_key(detail) for _, detail, _ in entries[peer]}):
            raise ValueError(f"Nonreciprocal deep-review pair: {key}, {peer}")
        historical = index[key].get("counterpart")
        if historical and (historical["region"], historical["name"]) != peer:
            raise ValueError(f"Conflicts with earlier reciprocal pair: {key}")


def add_phases(index, root):
    paired = read_json(root / PHASES)
    if [p["state"] for p in paired] != list(range(34)):
        raise ValueError("Deep-review phase inventory changed")
    for phase in paired:
        for confidence in ("implementation_confidence", "scene_beat_confidence"):
            if phase[confidence] not in LEVELS:
                raise ValueError("Invalid phase confidence")
        if set(phase["regions"]) != REGIONS:
            raise ValueError("Deep-review phase missing a region")
        for region, location in phase["regions"].items():
            old = index[region, location["symbol"]]["part_annotations"][phase["state"]]
            if (old["source_lines"] != location["source_lines"]
                    or old["numbered_event_calls"] != location["numbered_events"]
                    or old["counter_conditions"] != location["literal_counter_tests"]):
                raise ValueError("Deep-review phase no longer matches original source interval")
            old["scene_review"] = {
                "description": phase["description"],
                "behavior_confidence": phase["implementation_confidence"],
                "gameplay_role_confidence": phase["scene_beat_confidence"],
                "evidence": PHASES,
            }


def refine_deep_review(index, root):
    entries = defaultdict(list)
    for lane, note in NOTES.items():
        path = f"semantics/{lane}.json"
        if not (root / "semantics" / note).is_file():
            raise ValueError(f"Missing deep-review research note: {note}")
        seen = set()
        for detail in read_json(root / path):
            key = detail["region"], detail["name"]
            if key in seen:
                raise ValueError(f"Duplicate deep-review key within {lane}: {key}")
            seen.add(key)
            source = validate_source(detail, index.get(key), root)
            entries[key].append((lane, detail, source))
    validate_peers(entries, index)

    for key, witnesses in sorted(entries.items()):
        row = index[key]
        lane, primary, source = witnesses[0]
        refs = set(row["evidence"]) | set(row["role_evidence"])
        details = []
        for which, note, pin in witnesses:
            refs |= {pin["path"], f"semantics/{which}.json", f"semantics/{NOTES[which]}"}
            details.append({
                "lane": which,
                "source": pin,
                "alias": note["alias"],
                "behavior": note["behavior"],
                "behavior_confidence": note["behavior_confidence"],
                "subsystem_role": note.get("role"),
                "role_confidence": note["role_confidence"],
                "unresolved": note["unresolved"],
                "direct_named_calls_in_order": note.get("direct_named_calls_in_order"),
                "incoming_direct_calls": note.get("incoming_direct_calls_file11"),
                "typed_edges": note.get("typed_edges"),
                "reviewed_calls": note.get("reviewed_calls"),
                "action_table_evidence": note.get("action_table_evidence"),
            })
        history = {
            k: row[k] for k in ("semantic_alias", "confidence", "behavior", "subsystem",
                                "role_confidence", "role_scope", "gameplay_role",
                                "gameplay_role_confidence", "unresolved") if k in row
        }
        gameplay_level = primary.get("gameplay_role_confidence", "Unknown")
        row.update(
            semantic_alias=row["semantic_alias"] or primary["alias"],
            confidence=primary["behavior_confidence"],
            behavior=primary["behavior"],
            subsystem=primary.get("subsystem") or "player_movement",
            role_confidence=primary["role_confidence"],
            role_scope=primary.get("role_scope", "gameplay_subsystem" if lane == "movement_records"
                                   else "engine_subsystem"),
            gameplay_role=primary.get("gameplay_role") if gameplay_level != "Unknown" else row.get("gameplay_role"),
            gameplay_role_confidence=gameplay_level if gameplay_level != "Unknown" else row.get("gameplay_role_confidence", "Unknown"),
            unresolved=primary["unresolved"],
            review_method="manual_refinement",
            evidence=sorted(refs),
            role_evidence=sorted(refs),
            deep_review={"witnesses": details, "previous_annotation": history,
                         "prior_structural_only": (row.get("recent_review") or {}).get("status")
                         in {"source_hash_only", "structural_scan"}},
        )
    for key, witnesses in entries.items():
        peer = next((peer_key(detail) for _, detail, _ in witnesses if peer_key(detail)), None)
        if peer:
            row = index[key]
            previous = row.get("counterpart") or {}
            row["counterpart"] = {
                "region": peer[0],
                "name": peer[1],
                "evidence": sorted(set(previous.get("evidence", [])) | set(row["evidence"]) |
                                   set(index[peer]["evidence"])),
                "regional_difference": previous.get("regional_difference"),
            }
    add_phases(index, root)
