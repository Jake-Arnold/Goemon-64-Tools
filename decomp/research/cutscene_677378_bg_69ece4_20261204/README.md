# Research checkpoint: Giant Cutscene Controller (USA `func_8020D998_677378` / Japan-0 `func_80212788_67BE78`) & BG Tilemap Renderer (`func_801CC0C4_69ECE4`)

> **Status:** Research checkpoint only. Canonical USA `4,014` C (`344,420 B`) and Japan-0 `4,342` C (`405,360 B`) totals are **unchanged** in this PR. No ROMs, original ASM, compiler binaries, or proprietary inputs are distributed.

## 1. Exact Native IDO 5.3 Matches — Largest Function in Both Regional ROMs (`34,684 B` `.text` + `672 B` `.rodata`)

Both regional copies of the 34-case cutscene state machine (the single largest function in both USA and Japan-0) compile cleanly with zero C warnings under the pinned SGI IDO 5.3 driver (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`) using standard project flags (`-O2 -mips2`), emitting the authentic `-Olimit` threshold warning (`>= 1039` USA, `>= 1038` Japan-0).

Every instruction word and every `.rodata` word (all 3 jump tables + all 18 float/double literals per region) matches the pristine expanded 32 MiB ROM bit-for-bit after MIPS ELF REL relocation resolution, and both behavioral negative controls (`sp7C->unk02 >= 0x79` → `> 0x79`) are rejected.

| Metric | USA (`func_8020D998_677378`) | Japan-0 (`func_80212788_67BE78`) |
| --- | ---: | ---: |
| `.text` owner / ROM / VMA | `676C80.s` / `0x677378` / `0x8020D998` | `67B780.s` / `0x67BE78` / `0x80212788` |
| `.text` size / instructions | `17,348 B` (`4,337` insns, `0` diffs) | `17,336 B` (`4,334` insns, `0` diffs) |
| `.text` SHA-256 (orig == cand) | `22ae44a5e7dd0b11dbf6304a56b278f9d040942898abfb92622d853ec3b94430` | `9b141d0959ebf89dddc6f3a9612f8e73c11dc26ac70aa570b2a039916521ae61` |
| `.rel.text` count | `675` | `674` |
| `.rodata` owner / ROM / VMA | `data/693770.data.s` / `0x6940A8` / `0x8022A6C8` | `data/698260.data.s` / `0x698B98` / `0x8022F4A8` |
| `.rodata` size / relocs | `336 B` / `48` relocs (`0` diffs) | `336 B` / `48` relocs (`0` diffs) |
| `.rodata` SHA-256 (orig == cand) | `d4cec0f71dfe7fec317609f7f2937f538ddfb06a875deb3ff6f25b2878cc5b42` | `b8c9134351610b4328a00ca3c8c0bb3aad1fe130c555e08503d71207968566e1` |
| Behavioral negative control | Rejected (`1` word diff) | Rejected (`1` word diff) |
| Regional code difference | Extra `func_8003F5FC_401FC(0);` before final exit | Baseline (3 instructions shorter) |

### Why research-only for now (promotion blocker)
1. **Nonzero `.rodata` ownership (`336 B` per region):** `decomp.run_promotion` currently enforces `glitch.check_nontext(obj)` (zero `.rodata`/`.data`/`.bss`). Promoting these functions requires dual-reference `.rodata` carving out of `data/693770.data.s` (USA) and `data/698260.data.s` (Japan-0), analogous to PR #283.
2. **Splat false-positive literal-offset relocations:** Splat's `676C80.s` / `67B780.s` emit 10 synthetic relocations (`D_3AE1C`, `D_3ADCA`, `D_3ADD5`) for literal struct offsets `+0x3AE1C`, `+0x3ADCA`, `+0x3ADD5` on `D_8015C5C8_15D1C8` / `g_system_ptr`. Native IDO emits immediate `lui`/`addiu`/`sb`/`lw` constants (`0` relocs) for those offsets, which resolve to identical machine words.

### Key IDO 5.3 `-Olimit`-bypass findings
- `uopt` skips optimization due to procedure size (`-Olimit >= 1039` / `1038`), leaving `cfe` + local `as1` round-robin temp allocation active across all 4,337 instructions.
- Converting all nine `do { ... } while` loops to `for (sp74 = 0; sp74 < N; sp74++)` and using a typed `CutsceneState` struct with `s32 unk20[4]; s32 unk30[4];` plus `Vec3f sp4C;` synchronizes IDO's round-robin temp register allocator across the entire 17 KB function.
- `extern s32 D_801FC604_5B8514[];` (`D_801FC604_5B8514[0]`), typed `f32` prototypes with `0.0f` literals, and two preserved empty `else if` branches (`unk02 == 0xD2` in case 14, `unk02 == 0x1CC` in case 21) reproduce every remaining word.

Reproduce locally with `verify_cutscene_relocs.py` (receipt recorded in [proof.json](proof.json)).

---

## 2. WIP Checkpoint — USA BG Tilemap Renderer (`func_801CC0C4_69ECE4`, `1,808 B` / `452` insns, `69E080.s`)

- **Clean baseline (`sources/usa/func_801CC0C4_69ECE4/wip_clean.c`):** `451 / 452` instructions (`0` `.rodata`, `2/2` relocs on `D_801D701C_6A9C3C`), **all 10 callee-saved registers (`$s0..$s7, $fp, $ra`) exact**, exact `Case 1`/`Case 2` `addu $t5` texture-offset sequences (by indexing `arg0->unk_0C[tile]` directly without a `ci_idx` local), exact `if (x < 0) continue; if (x > max_x) continue; ... if (xl >= 320) continue; if (xh < 0) continue;` guard structure, and exact `frame - off` layout for all 7 top-level spilled variables (`y`, `prev_tile`, `yl`, `yh`, `t`, `unk_04`, `unk_08`).
- **Diagnostic probe (`sources/usa/func_801CC0C4_69ECE4/wip_probe_447ops.c`):** **`452 / 452` instructions**, **`447 / 452` opcodes identical**, **`316 / 452` non-stack instructions exact**, reproducing the exact `sll $a1, $s4, 5` → `move $t0, $a1`, `lw $t1, N($sp)`, `$a2=unk_20`, `$a1=unk_1C`, `$a3=unk_22`, `$t0=x_px`, `$t1=y_px`, `$t2=sx`, `$t3=sy`, `$t4=tile`, `$t5=block` register coloring and demonstrating why `orig` has an 18-word (`72 B`) stack gap strictly below `unk_08` (`frame - 96`) via constant-folded dead branches (`scroll_x = 0`, `scroll_y = 0`).
- **Remaining work to 100% on `func_801CC0C4_69ECE4`:** Recover the exact dead-branch / `Gfx` expression that preserves `$a3` reuse (`lw $a3, 0($v1)`) inside `case 0/1/2` while placing `move $t0, $a1` and `lw $t1, 52($sp)` after `move $s5, $t9` in BB_D and filling the final 10 stack words (`-280` → `-320`).
