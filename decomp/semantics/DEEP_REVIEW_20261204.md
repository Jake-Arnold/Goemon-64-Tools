# Goemon 64: deep semantic review, 4 December 2026

This is a metadata-only follow-up to [the earlier delta review](DELTA_REVIEW_20261204.md). It records what each routine does, what role can be supported, and where gameplay confirmation is still missing. Exact native code matching and specific gameplay identity are separate claims.

## Scope and census

Source checkpoint: stable/decomp `7fff243b04a5928058ff734cf87bedf47d1a4a61`; inherited semantic head `51a72af2999635afc9a1c4b940d04d79063c340e`. The archive reproduces all 15,757 tracked paths and the stable Git tree. The PR ledger considered #322, #323, #324, #325, #326, #327, #328, #329, #330, #331, #333 and #335 (12 promotions, 943 functions), plus the #334 research-preservation merge. Open research #332 and drafts #336/#337 were not treated as accepted matches. For the per-PR source populations and prior evidence, see the original delta review.

Five independent work lanes provided 179 witnesses on **175 distinct canonical functions (73 USA and 102 Japan)**. Four shared engine/rendering functions have a single inventory row with both sources of interpretation preserved. There are **62 new independently verified regional pairs** and five existing pairs with stronger evidence. Of the previous 866 structural-only entries, **68 now have an individual review and 798 still need one**. All 866 original-byte digests were rechecked, but that is not 866 semantic classifications. The baseline had 4,015 USA and 4,344 Japan matching functions; this review changes neither C ownership nor native counts.

| Confidence axis and region | Before (confirmed / high / medium / unknown) | After (same checkpoint) |
|---|---:|---:|
| Implementation, USA | 463 / 421 / 206 / 2925 | 519 / 420 / 203 / 2873 |
| Implementation, Japan 0 | 405 / 415 / 487 / 3037 | 501 / 414 / 480 / 2949 |
| Broader role, USA | 109 / 468 / 6 / 3432 | 117 / 515 / 6 / 3377 |
| Broader role, Japan 0 | 86 / 424 / 4 / 3830 | 111 / 494 / 4 / 3735 |
| Specific gameplay role, USA | 1 / 2 / 5 / 4007 | 4 / 22 / 3 / 3986 |
| Specific gameplay role, Japan 0 | 1 / 2 / 2 / 4339 | 5 / 22 / 2 / 4315 |

## Findings and live-trace limits

- [Opening, rice balls and events](OPENING_AND_RECOVERY_RESEARCH.md): the 17 KB File 18 functions run the shop expulsion and attack on Oedo Castle. The 34 phases have independently pinned source intervals in both regions. Phase 2's alternate entry to phase 10 is already at its exit threshold after the common tail. Script labels, selector writes and recovery code link tiers 1/2/3 to plain/plum/fish rice balls, adding 4/10/full displayed health as described in the shop. The tested internal amounts are 8/20/full. Two direct callers in each region enter recovery on depleted HP, and a third uses another actor condition; not a claim of a universal zero-HP invariant. USA rejects action 0x2D/0x2E in the consumer; Japan does not have that local guard.
- [Rendering and background](RENDERING_FINDINGS.md): the still-unmatched 9 KB File 19 controller calls the theme-song event (0x308) and sequences panorama transitions. It is not the File 18 story opening. The sixth shared cache entry's ID low byte is not a general-purpose skybox selector. The negative-fraction wrap and the strict tile seam are different operations. The scene-specific picture under each resource remains unverified.
- [Movement and collision](MOVEMENT.md): 0.55 saturates the ordinary speed profile and a separate 0.00001 epsilon gates its writes. Half input gives half the normal target in a narrow authentic-word replay. Two candidate Ebi Slide wall faces are 14 units apart in both original collision blocks; no instruction trace establishes exactly which faces the actor selected in the live crossing. The action-0x20 contact branch rejects USA action 0x8E/0x8F versus miniature Ebisumaru in Japan, so normal and miniature entry paths cannot be assumed equivalent.
- [Impact combat](IMPACT_SELECTOR4_RESEARCH.md): the 328-byte function updates a fixed two-strip textured panel during a selector-4 boss attack. Separate children move. The panel itself is neither a flying meteor nor a Ryo reward, but a specific named attack and visual interpretation remain open. The +5 Ryo comparison concerns the other contact's type byte; ordinary Ryo shots are class 50 and do not meet >=60 on that path.
- [Engine and infrastructure](ENGINE_FINDINGS.md): the ten File 11 records at 0x28-byte stride are ordered strict 3-D camera override volumes. The first containing enabled record wins and the first disabled record terminates traversal. Both regions contain 286 default placements and 13 overrides. All 13 overrides agree; one default differs at stage 0x86/resource 932 (USA mode 3, Japan mode 0). The actual camera view for that room needs a live capture.

## Next frontier and native candidates

[Remaining 798 functions](frontier_20261204.tsv) are ranked using only named direct JAL sites independently resolved from original instruction words. The scan verified 13,467 USA and 13,921 Japan direct sites and omitted 1,884 / 1,386 unresolved cases. Callback pointers, JALR and tail branches were not promoted to direct calls. Counts are static lower bounds, not runtime frequencies. Two regional default-action/parameter wrappers each have 127 distinct incoming callers and offer the highest-leverage next subsystem work. A 22-caller Japanese clamped gauge routine is another candidate. Do not propagate a callee's purpose mechanically.

Seven functions are separately **isolated native match candidates**, totaling 1,744 bytes: USA `func_80212EBC_69A8BC` (112 B) and `func_80023C14_24814` (180 B); Japan `func_801DFDE4_59BDB4` (236 B), the 208-byte function at ROM 0x6360A8, and three 336-byte functions at 0x6066FC/0x60684C/0x60699C. The positive isolated matches and wrong-source controls do not certify whole-unit ownership, full ROMs, or canonical G2. Native candidates and receipts remain separate from the semantic commit.

## Replay and tests

Run `python3 -m unittest decomp.test_semantic_inventory decomp.test_semantic_delta decomp.test_semantic_deep_review decomp.test_semantic_opening_rom_replay decomp.test_semantic_impact_rom_replay decomp.test_camera_room_replay`. The loader rejects stale identity, stale source hashes and conflicting or nonreciprocal pairs. Prior annotations, role confidence, and structural phase anchors remain available. Runtime traces and live replay in an emulator were **not** performed. Optional replay tools read separately supplied original ROMs locally and emit metadata and hashes only. No ROM, asset, extracted dialogue or compiler binary is included.
