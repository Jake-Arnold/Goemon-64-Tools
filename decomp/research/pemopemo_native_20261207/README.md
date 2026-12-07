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

## Main dispatcher: 100% isolated native exact in USA and Japan-0 (5,116 B text + 136 B rodata)

Both regional Pemo Pemo main state dispatchers are now **ISOLATED_EXACT** under authentic SGI IDO 5.3 (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`) with exact project flags (`-O2 -mips2`), with zero synthetic structs, zero `volatile` workarounds, and zero instruction/relocation edits:

| Region | Function | Source | Text bytes | `.rodata` bytes | `.rel.text` (named ext + local `.rodata`) | `.rel.rodata` | Controls rejected |
|---|---|---|---:|---:|---|---:|---:|
| USA | `func_08000090_729630` (`0x729630`, VMA `0x08000090`) | `candidates/usa_dispatcher.c` | 2,592 (648/648) | 68 (`jtbl` + 3× `1.15f`) | 162 (154 named + 8 local `.rodata`) | 14 | 2 (behavior + `&char` quirk) |
| Japan-0 | `func_08000090_72DA50` (`0x72DA50`, VMA `0x08000090`) | `candidates/japan_dispatcher.c` | 2,524 (631/631) | 68 (`jtbl` + 3× `1.15f`) | 158 (150 named + 8 local `.rodata`) | 14 | 1 (behavior) |

### Root cause and reproducible IDO 5.3 finding (`NEW_REPRODUCIBLE_QUIRK`)

1. **Overlay far-call declaration form (`extern` function cast vs `&char`)**: Declaring external main-RAM callees as real `extern` functions (`extern void func_800124A0_130A0(s32, f32);`) and invoking them via function-designator cast `((void (*)(s32, f32))func_800124A0_130A0)(...)` causes IDO 5.3 `-O2 -mips2` to automatically materialize the target into `$v0`, spill it to `0x30($sp)`, call `jalr $v0`, and reload `lw $t9, 0x30($sp)` across repeated calls in the same basic block (cases 1, 3, 11), while emitting direct `lui/addiu/jalr $t9` in single-call blocks (case 13). This naturally produces the exact `0x48` (72-byte) stack frame and `0x30($sp)` spill without any synthetic struct or `volatile` qualifier. Negative control `controls/usa_dispatcher_char_addr_negative.c` changes only `func_800124A0_130A0` back to `extern char` + `&func_800124A0_130A0` and fails immediately at `+0x00` (frame collapses `0x48 -> 0x38`, size `2,592 -> 2,580 B`).
2. **Real `f32` zero arguments (`0.0f`)**: Passing `0.0f` to `f32` parameters in `$a1`/`$a2` emits `addiu $aN, $zero, 0` (`li`) instead of `or $aN, $zero, $zero` (`move`).
3. **Post-decrement timer guard (`if (s->timer--) { break; }`)**: Emits `bnez $v1` directly without `sltiu $v0, $v1, 1` across all six timer states (cases 7, 8, 9, 10, 12, 13) and fixes the pre-decrement semantic error in cases 9 & 10.
4. **Local declaration order (`PemoWork *s; void *effect;`)**: Places `effect` naturally at `0x40($sp)` instead of `0x44($sp)`.
5. **Case 0 `free` second argument (`arg0->work`)**: Restoring the real 2nd argument (`arg0->work`) to `func_80014B74_15774` / `func_80014704_15304` in case 0 causes IDO 5.3 to load `0xD0($a0)` into `$a1`, load `0($a1)` into `$v1`, and copy `move $s0, $a1` (`+0x14..+0x1C`) so `$a1` flows directly into case 0's `free` call.

All hashes, offsets, relocation counts, and negative-control receipts are recorded in `dispatcher_proof.json` and independently verified by `replay_dispatcher.py`. Prior failed stack-padding hypotheses (`attempts/retry_struct_tail.c`, `retry_evidence.json`, `retry_handler.py`) are retained for historical auditability. Combined across both regions, this research kit now holds **8 isolated-exact Pemo Pemo functions (6,532 B `.text` + 144 B `.rodata`)**. Whole-unit `.rodata` jump-table/literal-pool dual-reference provenance and full-ROM G2 promotion remain next steps.

## Sequence-break leads

USA gate at expanded ROM 0x729670: four u32 nonzero checks at 0x8015C858..0x8015C864; Japan-0 gate 0x72DA90: 0x80162048..0x80162054. Overlay file_67 / 0x43; USA start 0x7295A0, JP 0x72D9C0. State 5 checks event flag 0x6B; final transition target room 0xA8. No controller-input exploit demonstrated. No ROMs, compiled original binaries, generated ASM, toolchains or extracted assets in branch.

## Replays

`python3 inspect_pemo.py --usa /private/usa-expanded.z64 --japan /private/jp-expanded.z64`

`python3 replay_dispatcher.py --ledger /path/to/stable/decomp/COMPILER_QUIRKS.md --usa-upstream /private/pinned/mnsg --usa-rom /private/usa-expanded.z64 --usa-asm /private/usa/file_67.s --jp-rom /private/jp-expanded.z64 --jp-asm /private/jp/72D9C0.s`

`python3 retry_handler.py --upstream /private/pinned/mnsg --rom /private/usa-expanded.z64 --ledger /path/to/stable/decomp/COMPILER_QUIRKS.md`

`python3 replay_camera.py --upstream /private/pinned/mnsg --ledger /path/to/stable/decomp/COMPILER_QUIRKS.md --usa /private/usa-expanded.z64 --japan /private/jp-expanded.z64`

`python3 replay.py --ledger /path/to/stable/decomp/COMPILER_QUIRKS.md --usa-upstream /private/pinned/usa/mnsg --usa-rom /private/usa-expanded.z64 --usa-asm /private/usa/file_67.s --jp-upstream /private/pinned/jp/mnsg --jp-rom /private/jp-expanded.z64 --jp-asm /private/jp/file_67.s`

Whole-unit, full-ROM G2, strict inventory, promotion integrity and full candidate hosted regression NOT_RUN. Keep ASM. Do not merge as a promotion.
