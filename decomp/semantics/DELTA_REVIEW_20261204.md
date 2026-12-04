# Semantic review of merged PRs, 4 December 2026

Base: `7fff243b04a5928058ff734cf87bedf47d1a4a61` (tree `ecc683329f68bc3f53701cfec80bd1bacba10d4e`), source archive 15851970987. This is metadata-only; no new native build, gameplay test, proof, ownership, or toolkit permission. The source archive was authenticated against COMMIT.txt, SHA256SUMS, ZIP digest and complete Git tree. Relative to Batch 20, 943 new reconstructed functions (249 USA, 694 JP) and 209,464 code bytes. Canonical counts 4,015 USA / 361,768 B and 4,344 JP / 422,832 B. The prior semantic candidate is #308; its gameplay research from #320 must be retained.

## Audit coverage

Each merged decomp PR was inspected via its actual PR description, canonical batch manifest, native-proof metadata and available research README; all 943 candidate source SHA-256s were rechecked against canonical identities. The generated `recent_review` field records source/manifest/owner/PR and lexical structure facts. These are not claims of individual human gameplay identification. Curated TSV rows are a bounded explicit source review, separate from the structural scan. No automatic inference of an actor's identity from an unknown callback or equal-digest donor. Source-level references are not dynamic call graphs. Uninterpreted functions remain Unknown.

| PR | New C | Review focus |
|---|---:|---|
| #322 | 18 | Audio voice fade, input threshold, Impact intensity/scale. |
| #323 | 50 | Pak detection, rotated point collision probe, audio command. |
| #324 | 49 | Resource bit flags, signed animation advance and threshold prediction, input/angle profile, controller-pattern setup. |
| #326 | 2 | Panorama tile seam, strict wrap threshold, display-list packet counts. |
| #325 | 44 | Player action initialization, object resource copy, angle triplets, shortest-turn helpers. |
| #327 | 14 | Background dispatch, scrolling, clipping, wrapping, texture format, palette and render state. |
| #328 | 166 | Mixed file table, reciprocal actor setup, proximity and saved-flag range. |
| #329 | 341 | JP pending HP recovery counterpart, profile initialization, audio FX and display-list helpers. |
| #330 | 255 | Motor init, video scheduler, DMA, regional saved-flag range clearing. |
| #331 | 1 | Pak free-space query; one ABS function-symbol case remains ASM. |
| #333 | 1 | Regional File 11 header/ten-record reset; camera identity unproven. |
| #334 | 0 | Historical 30-PR preservation ledger and appendix; archived controls not new promotions. 3C90 remains ASM; 108/111 best historical words are not a match. |
| #335 | 2 | Cutscene timeline states, counter, event calls, helper context. Tilemap WIP and File 19 controller excluded. |

## Cutscene controller: structure and parts

Both 17 KB functions have 34 top-level cases (0 through 33) and state lives in task+0x5C. Local +0 is u8 phase; local +2 is s16 update counter. The counter increments once at the tail even on reset paths, so a reset to zero is followed by one, not an implied zero-update boundary. State 0 waits for counter >=3; state 1 dispatches helper with 0x15F; state 2 sets up scene resources and actors, then selects default state 3 or alternate initial states 10,17,19,22,25,30 for selector 1..6 respectively (selector 1 also seeds counter 0x1C1). USA selector D_8022B320_694D00, JP D_80230100_6997F0. These are overlay-specific symbols, not general live read permissions. At state 33 the counter >=0x79 causes system byte +0x3ADCA=2 and +0x3ADD5=1 in both regions; USA additionally calls func_8003F5FC_401FC(0). The exact scene, meaning of those mode bytes, selector caller and wall-clock timing are unknown. Each regional row has all 34 source-line bounded `part_annotations` with literal transitions, counter tests and numbered event call IDs; 68 total. These are syntactic control anchors, not a fully evaluated dynamic path.

Both controllers invoke the already characterized numbered-event VM starter with 13 IDs, 0x28A–0x296. Phases 10 (28A,28B), 12 (28C,28D), 14 (28E), 15 (28F), 21 (290,291), 27 (292), 28 (293), 29 (294), 30 (295), 31 (296). Actor allocation handles and local arrays +0x20/+0x30 are still provisional, and text content not reconstructed by this review. The generated stage map enables tracing the individual portions without promoting 34 artificial functions. The underlying 17,348/17,336-byte bodies remain exactly the same native-owned functions.

## Skybox structure and flags

Eight pairs from #326 and #327 are identified. The prefix in `research/skybox_background_wave2_20261202/usa/func_80021740_22340/gbg_prefix.h` maps fields +0x0C resource ID, +0x0E flags, +0x10/12 texture dimensions, +0x14/18 UV, +0x1C/20 XY, +0x24/28 WH, +0x2C alpha, +0x2E/30/32/34 clip bounds, +0x38 texture pointer, +0x3C palette pointer, +0x40 bpp, with original ABI alignment. Flag 0x2000 bypasses resource-segment resolution, 0x8000 selects panorama, 0x4000 clipped strips, 1/2 format, 4/8 depth, 0x10 transparency, 0x20 texture edge/alpha threshold. No new address write controls. Initialization remains ASM; these are offsets within the reconstructed prefix, not fixed RAM addresses.

## Gameplay findings and limitations

JP `func_801EA4CC_5A649C` shares the USA `func_801E5274_5A1184` pending health recovery switch and matching 8/20/max-low-byte HP deltas. Japan reads save/resource-state-relative selector word +0x14 and maximum HP low byte +7; USA uses D_8015C5F0 and D_8015C5E3. Unlike USA it has no 0x2D/0x2E action guard in this body. A reciprocal semantic pairing is justified by the full source structure, not a VMA delta. Keep rice-ball interpretation High; exact item identities, caller gating, zero-HP activation and displayed health units still require live tests. `func_80206AA4_631E84` is an Impact effect intensity controller rather than evidence for Ryo reward. A meteor identity remains a hypothesis. The paired animation advance/threshold helpers enable improved Impact attack tracing. The exact file-57 27-flag range clearing/setting functions are useful event research, but no exact puzzle or scene identity is claimed. The fixed header/ten-record reset does not establish camera semantics; it clears actual fields only. #334 historical snapshots are kept as historical evidence; they are not used as new source ownership.
