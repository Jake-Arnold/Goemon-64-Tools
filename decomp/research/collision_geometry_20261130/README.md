# Collision geometry and in-game visualiser research — 2026-11-30

Status: RESEARCH_ONLY. No matching-C ownership or proof changes. Base stable/decomp `face34b5377bbb31d67d69b1261eb25b94cbc425`, tree `caaf9a14383a7297b90eb379baf08748eff8dbcc`. Source archive 15367160053 COMMIT.txt/checksum verified; local snapshot Git tree exact. Shell GitHub DNS failed. Prior PRs #290, #311 and #314 remain separate. Original expanded SHA-1 USA `6ea0ed71032ce08fc2745f412d84936382197494`, JP `6f8745fecc3a5e7d4918c7a73353eb0726116ded` independently checked. Native IDO NOT_RUN (no matching-C attempt). Never commit ROMs, private captures, raw memory, OBJ exports or extracted assets.

## Original structures and loader

Main mapping ROM = VMA - 0x80000000 + 0xC00. File 11: USA ROM 0x587370, VMA 0x801CB460, end ROM 0x5C8770; JP ROM 0x58CB60, VMA 0x801D0B90, end ROM 0x5CD620. Original static collision plane evaluation USA 0x8002AF34..0x8002AF64 / JP 0x8002ABB4..0x8002ABE4 reads 20-byte records, normal XYZ f32, D f32, flag u8 at +16, three trailing bytes zero in accepted blocks. `A*x+B*y+C*z+D` determines tree branch; JP 0x8002AD54..0x8002AD70 and 0x8002AEF4..0x8002AEF8 select positive child +4 / negative child +2 (USA corresponding 0x8002B0D4..0x8002B0F0 and 0x8002B274..0x8002B278). Six-byte tree entries: u16 next group (0xffff ends), two opaque halfwords, then signed XYZ high and low records, root at group+3; nodes hold plane index and negative/positive child indices (zero terminates). JP 0x8002A848..0x8002A8E8 checks signed bounds. Group boxes are broad phase, not necessarily solid geometry. Flag zero participates in partitioning. Nonzero flag is not proof of an exposed boundary; actual leaf/face semantics need more work.

| Evidence | USA | JP |
|---|---|---|
| Map selector routine | 0x801F8C4C | 0x801FDB54 |
| Selected plane pointer slot | 0x80168F60 | 0x8016E740 |
| Selected tree pointer slot | 0x80168F64 | 0x8016E744 |
| 20-byte map descriptor array roots | 0x802098DC | 0x8020E7CC |
| Segmented plane array roots | 0x80209924 | 0x8020E814 |
| Segmented tree array roots | 0x8020993C | 0x8020E82C |
| File ID to loaded base lookup | 0x800141C4 | 0x80013D54 |

Selectors are dynamic system pointer +0x3ADF6 (u8 group), +0x3ADF8 (u16 index); not the public scene ID. Descriptor +8 is file ID. Loader computes loaded resource base + segmented offset - 0x08000000, sets plane and tree pointers (USA 0x801F8CF8/0x801F8D80, JP 0x801FDC00/0x801FDC88). Selected pointers are temporary: JP 0x8002A56C/0x8002A574 overwrite them for alternate collision queries; do not use them as permanent scene roots. Render from verified loader selector and resource lifetime instead. Pairing by actual instructions, not blind 0x57F0 arithmetic. Six arrays contain 90,49,40,84,38,70 slots. 371 selections; 8 both-null; 363 non-null and 205 distinct blocks in 108 files, all directly decoded in each ROM. All 371 descriptor file IDs agree; 340/363 non-null selections (185/205 distinct JP blocks) have identical original plane+tree bytes through parsed extent. No live selector or pointer observation yet.

## Decoder and validation

Python 3.10+; NumPy required only for heuristic scan. Example using a privately expanded, authenticated ROM:

```sh
python collision_decode.py /private/japan-expanded.z64 --out /private/map_2_2 --scene 2 2
python collision_decode.py /private/japan-expanded.z64 --out /private/loader_inventory --loader-only
python collision_decode.py /private/usa-expanded.z64 --out /private/full_scan
python wall_probe.py /private/japan-expanded.z64 /private/livemov.json --plane-z -322
```

Outputs are private; `--scene` means loader group/index, not scene ID; `--file` uses canonical one-based IDs (corrected v1 scanner's zero-based label). `--all-obj` exports all candidate geometry. Default scan uses normalized plane/padding/dense-tree heuristics (minimum four planes), not exhaustive loader coverage. Rejects incorrect ROM hashes, cycles, cross-group links, invalid indices and sparse records. OBJ face patches are clipped to AABB and ancestor half-spaces; not exact verified solid boundaries or all hitboxes. Both-region original scans (v1, before one-based label correction): JP 437 blocks/268 files/71,103 planes/211,188 faces; USA 437/268/71,159/210,862. Direct loader-linked scan: JP 205 blocks/65,680 planes/197,990 faces; USA 205/65,693/197,579. Group/index 0/0 exports identical 410-face OBJ hashes in both regions (SHA-256 `4fae6b33c7cd054016849854d29d473502e1e33d75ae3462348dbaf635046c85`). Six synthetic tests passed (`python -m unittest decomp.test_collision_geometry -v`), including both child signs, cycles, invalid plane indices, one-based files, null/invalid selectors and capture epoch/dedup guards.

## Wall-running geometry control

Private v0.11.97 JP physical-input capture: 146 observations, 74 distinct snapshots, 40 above-limit samples (horizontal > current limit + 0.03), constant scene 352 and single identity. Peak 3.358742 versus 2.8 limit. Direction/aux vector is not physical stick measurement; empirical coefficient about 0.64, not recovered engine constant. JP normal-run input path 0x801E905C uses processed magnitude threshold 0.55 and E8=0.3*E4; near-zero early return. Original clamp precedes collision resolution; final magnitude stored for feedback. Prior instruction-stage collector prototype was synthetic only; native Inspector disables debugger. No live instruction trace. Candidate wall identified by comparing projected positions against convex polygons in all 205 loader blocks. Plane +Z normal, D=322, flag 159, index 323, file 211, loader group/index 2/2: JP plane offset 0xAE4B10, tree 0xAE6884, end 0xAE8FC0; USA plane 0xAF9240, tree 0xAFAFB4, end 0xAFD6F0. Both blocks exact SHA-256 `e487eaf8c18cff507eaf3b061767540e87856f9ce6aef6c2f310f6ae36e1ce8f`. 377 planes, 21 groups. All 40 points project inside at least one flagged polygon on Z=-322; signed distance 7.004974..7.065338 units. No other loader-linked block matched this exact plane and polygon test. Z=-315 negative control matched none. Height 150 negative control matched none for plane 323. Geometry suggests radius/clearance near 7, not proof of actual cylinder dimensions or live loader identity. No raw trace, trajectory or asset committed.

## Native renderer integration (next work)

Start with a private ROM patch, not matching-C promotion. Validate live group/index and selected resource pointer against original offsets in both regions, with loading/savestate negative controls. Identify actual display-list cursor, world-camera matrix state, microcode and graphics frame allocator; hook a bounded pass before the scene display-list terminator, not collision queries. Reconstruct clipped candidate mesh offline first, then replace with verified exact boundary classification. Batch vertices within the actual microcode's vertex cache and graphics budget, preserve display-list state, color by orientation (not unverified flag semantics). Use double-buffered frame-lifetime storage, default off, omit on transitions, guard scene/overlay. Compare identical scripted gameplay with overlay off/on and assert unchanged gameplay state, clean rendering and no buffer overruns. Dynamic object collision transforms, exact leaf semantics, renderer hook, toggles and playable patch remain outstanding. Ship only source and a locally generated patch, never ROMs or game assets.
