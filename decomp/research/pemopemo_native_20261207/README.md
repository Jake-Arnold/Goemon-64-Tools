# Pemo Pemo native matching checkpoint (7 December 2026)

**RESEARCH_ONLY; no canonical ownership change.** The previous source kit was transferred intact (all 36 C sources, controls, replay scripts and proof data other than its README and SHA index, which are superseded here). The new working source is `attempts/retry_struct_tail.c`.

Live base f7463a07cc6d442c6a13ab1fe3227acd916bec8f; archive workflow 47739932486 / artifact 16025421663. Archive COMMIT.txt and source.tar.gz SHA256SUMS verified. Six live instruction-file Git blob hashes matched. 46 open PRs reviewed; source archive is a clean isolated snapshot. Direct Git shell DNS failed; remote objects and refs managed via GitHub connector. Current canonical USA 4,809 added C / 516,876 B / 2,554 ASM; Japan-0 4,827 C / 521,308 B / 2,549 ASM. No promotion or candidate G2/CI implied.

## Prior isolated native proof retained

| Region | Function | Original bytes | Proof |
|---|---|---:|---|
| USA | func_08000AB0_72A050 | 236 | exact text and literal pool; named pool provenance pending |
| Japan-0 | func_08000A6C_72E42C | 236 | exact text and literal pool; named pool provenance pending |
| USA | func_08000F7C_72A51C | 276 | exact text/extent, 5 named relocations and raw addends against independent Splat reference |
| Japan-0 | func_08000F38_72E8F8 | 276 | same |
| USA | func_08000CE0_72A280 | 196 | exact text/extent, 2 named relocations and raw addends against independent Splat reference |
| Japan-0 | func_08000C9C_72E65C | 196 | same |

Six functions, 1,416 bytes. Original matching source, controls, replay.py, replay_camera.py and proof.json are present. Four fade/motion and four camera changed-source controls rejected in the earlier sessions. The exact 236-byte camera callbacks used a literal 16399.0f rather than the named external float; independent whole-unit/literal-pool relocation proof remains pending. The four 276/196-byte fade and motion matches used the original embedded pointer lifetime across the first external call. Pre-call pointer initialization, not merely formatting, recovers the original register scheduling. Post-call and changed-behaviour controls failed. Details in proof.json and replay_results.txt. Prior base was 73c42dc4e56262454290ebe6dd07d5ded3f55695. Original prior evidence retained as historical proof, not freshly re-proven in this retry.

## New retry: main dispatcher

USA original func_08000090_729630, 2,592 bytes, 648 instructions, original VMA 0x08000090. Prior baseline 2,588 bytes, 535 aligned words. Fresh pinned IDO build reproduced that result. Both original expanded ROM SHA-1 hashes passed, both four-word checks independently reproduced by inspect_pemo.py. Native object linked at original text address 0x08000090 and original pool address 0x08001430; exact function size taken from linked ELF. No text/relocation modifications.

The scoped enclosing-local shape with 12 bytes between callback and effect pointer, and a trailing 4-byte local, recovers original frame 0x48 plus exact spill offsets 0x30 and 0x40. Padding purpose unknown; this is a source-shape hypothesis, not proven historical structure. The prior verified dispatcher stack-frame quirk informed the experiment. The strongest candidate has 2,588 bytes, 548/648 sequence-aligned words, 6/648 positional exact words and a 20-byte positional prefix. First mismatch +0x14 (original lw a1,208(a0), candidate lw s0,208(a0)). Original subsequently copies a1 into s0. The alternative reuse of incoming arg1 fails earlier (+0x10) and scores 547 aligned words; retain as negative. The 20-byte struct and separate-array variants reach 540 aligned words, but spill locals at +0x34/+0x44. The trailing-local variant fixes both stack slots. All are NO_NEW_COMPILER_FINDING / FAILED_NATIVE, no new generic quirk claim.

See retry_evidence.json for exact sources, hashes, first mismatch words, flags and metrics. Reproduce with retry_handler.py (supply user-owned USA expanded ROM, pinned upstream, compiler ledger and GNU MIPS binutils/runtime). The next constraint is the original a1 -> s0 copy and callback materialization into v0, then recompare original jump table and all named text/pool relocs. Do not promote aligned similarity.

## Sequence-break leads

USA gate at expanded ROM 0x729670: four u32 nonzero checks at 0x8015C858..0x8015C864; Japan-0 gate 0x72DA90: 0x80162048..0x80162054. Overlay file_67 / 0x43; USA start 0x7295A0, JP 0x72D9C0. State 5 checks event flag 0x6B; final transition target room 0xA8. No controller-input exploit demonstrated. No ROMs, compiled original binaries, generated ASM, toolchains or extracted assets in branch.

## Replays

`python3 inspect_pemo.py --usa /private/usa-expanded.z64 --japan /private/jp-expanded.z64`

`python3 retry_handler.py --upstream /private/pinned/mnsg --rom /private/usa-expanded.z64 --ledger /path/to/stable/decomp/COMPILER_QUIRKS.md`

`python3 replay_camera.py --upstream /private/pinned/mnsg --ledger /path/to/stable/decomp/COMPILER_QUIRKS.md --usa /private/usa-expanded.z64 --japan /private/jp-expanded.z64`

`python3 replay.py --ledger /path/to/stable/decomp/COMPILER_QUIRKS.md --usa-upstream /private/pinned/usa/mnsg --usa-rom /private/usa-expanded.z64 --usa-asm /private/usa/file_67.s --jp-upstream /private/pinned/jp/mnsg --jp-rom /private/jp-expanded.z64 --jp-asm /private/jp/file_67.s`

Whole-unit, full-ROM G2, strict inventory, promotion integrity and full candidate hosted regression NOT_RUN. Keep ASM. Do not merge as a promotion.
