# IDO 5.3 / MIPS matching-C compiler quirks

This is a cumulative evidence-led knowledge base for reusable compiler behavior found while matching original Goemon 64 functions. Consult it before variant searches. Record new findings in the same commit as the associated decomp research or promotion, even when a function remains assembly-owned.

## Per-native-attempt outcome — mandatory (23 November 2026)

Before each native IDO matching C attempt, read the verified entries below; classify the first mismatch *before* source variants. Record **one** outcome per attempt in sanitized evidence and handoff:

- `EXISTING_QUIRK_REPRODUCED`: verified ledger behaviour independently reproduced on this function.
- `EXISTING_QUIRK_NOT_APPLICABLE`: applicable verified workaround tested and failed to transfer.
- `NEW_REPRODUCIBLE_QUIRK`: new behaviour, positive and negative controls with exact reproduction.
- `NO_NEW_COMPILER_FINDING`: native compilation occurred without a new reusable lesson.

`NOT_RUN` applies only when no native compile occurred. Record ledger entries or none, original region/ROM offset/VMA, compiler version and exact flags, source SHA-256 for each variant, first original/generated instruction/relocation difference and mismatch class, commands, tested workarounds, and falsified hypotheses. Reproduce cross-function applicability independently. Add new reproducible positive/negative lessons to this central ledger and `PROGRESS.md` in the **same** research/implementation commit; a non-promotion is still useful evidence.

### USA VM F37C/DF98 whole-unit independent original ASM reference — EXISTING_QUIRK_REPRODUCED (23 November 2026)

- Reuse the authenticated 192-byte F37C and 528-byte DF98 native sources without source-shape changes. First mismatch class remains relocation provenance (compiler-local literal/jump table and resolved local branch), not native instruction or data bytes. The previously accepted E234 strict named gate is unchanged.
- Independent full-VM shadow mixed-object attempt: asm-processor rejected local symbols in `.late_rodata`; this route is not applicable. The standalone original-ASM method in `decomp/usa_script_vm_dual_reference.py` instead derives two full translation-unit references from SHA-pinned original Splat source and original data owner, including the independently verified prior assignment-table and global alias forms. It assembles both using pinned MIPS binutils and does not derive reference instructions from candidate C. No production relocation record is rewritten.
- Measured object identities: prior and shadow each 10,112 exact text bytes; prior 60 exact pool bytes, 740 text / 15 pool relocation records; shadow 224 exact pool bytes, 739 text / 55 pool relocation records. All records equal the corresponding native object including offsets, types, symbols, values and addends. Both independent references link to the exact 32 MiB original USA ROM. All 82,103 prior and 82,102 shadow linked semantic relocation records match their corresponding native images exactly (45 removed, 44 added, all seven independent negative controls rejected).
- The prior and shadow native images preserve all 7,376 ELF function and 26,714 stable global identities. The two independent ASM references also preserve these identities relative to each other. Cross-pair metadata difference is the unchanged original 48-byte versus mixed 56-byte F6E8 annotation and 39 symbol metadata records in each direction; exact cross-pair delta is fingerprinted. No new metadata exception and no default comparator changes. The original named-only gate for the pair remains unequal, not reported as an ordinary strict named pass. Canonical promotion requires full fresh G2 and full CI, separate from these reproduced observations.

### USA VM E234 coordinate metadata and independently assembled F37C/DF98 references — EXISTING_QUIRK_REPRODUCED (23 November 2026)

- Original IDO5.3 exact project flags (`-c -G 0 -non_shared -Xfullwarn -Xcpluscomm -Iinclude -Ilibultra/include -Ilibultra/include/PR -Isrc -I. -Wab,-r4300_mul -woff 649,838,712 -D_LANGUAGE_C -D_FINALROM -DF3DEX_GBI -D__sgi -DNDEBUG -O2 -mips2`), compiler SHA-256 `76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`. Live original USA predecessor 2316 at `1ddb1b0941b0f39d4db6b0a3534fc1f230b51e0e`. The ledger was read before each attempt, SHA-256 `16b9be01454539c1f51699143575c0905560fa13ff9267688e2c939c345547a7` at native proof time.
- E234 `func_8003E234_3EE34` (ROM `0x3EE34`, VMA `0x8003E234`, 440 bytes) exact source SHA-256 `837f4f51db537cf1ff5ca59c43b95f2e66519328fbc87f58a545c4eccb7f112d`. Existing redundant mask and physical source-line constraints reproduced; two historical compiled negative controls retained in `decomp/research/usa_script_vm440_20261123/`. Entire mixed-unit text and 740 text / 15 pool relocations exact; original undefined coordinate `D_801C78DC_1C84DC` has NOTYPE size 0 but native compiler emits OBJECT size 4. Guarded restoration of exactly the two symbol-table bytes requires original identity, all 4 coordinate relocation sites, and invariant code/data/relocations. Six altered object/identity controls rejected. Fresh whole-ROM 2317-C G2, 82,103 strict relocations, 26,714 stable globals, 7,376 positive ELF functions exact; no instruction/relocation rewrite.
- F37C `func_8003F37C_3FF7C` (ROM `0x3FF7C`, VMA `0x8003F37C`, 192 bytes), source SHA-256 `4cca0e20ec00d4b2e3b45b3acfe3d3c05fb74aa06c87f85e6da3026bdbee6cdb`. PR #207 named load versus literal pool mismatch independently reproduced. At +4/+8, original named HI/LO references become local `.rodata` references. Independent original-ASM reference with only local-symbol expression changes, assembled separately, exactly matches all 19 native text relocations, 48 original instructions and 4 original pool bytes; named original reference also reproduces all 19 original relocations. Three wrong target/constant/addend controls rejected. No production relocation exception. See `research/usa_script_vm_f37c_reference_20261123/`.
- DF98 `func_8003DF98_3EB98` (ROM `0x3EB98`, VMA `0x8003DF98`, 528 bytes), source SHA-256 `8eaf68308afa51862d07ee5795db6cbfd09250070bd243ad69744f6aa144a1f9`. Independent original named and local-label reference assemblies reproduce original 60 named text plus 40 table relocs, and exact native 59 text plus 40 table relocs. Original branch at +0x1C becomes local PC-relative branch resolved in assembly; pool refs +0x24/+0x2C become section-relative; all 40 table entries become local `.text` references. Full 528 original instruction bytes and 160 original table bytes exact. Wrong table address, entry and branch controls rejected. No compiled relocation changes. See `research/usa_script_vm_df98_reference_20261123/`.
- Combined 2317 predecessor research: actual mixed C translation unit with all three candidates, 224-byte compiler pool and 55 table relocations, complete original USA ROM, all ELF FUNC/global identities exact; two independent links identical ELF SHA-256 `42a11447a374762135e2bc2e72d185b4efd9e35bee5c91eec071284bfb8bcd1e`. Only three unlinked instruction words differ in expected pool/branch fields; object changes limited to the two verified coordinate metadata bytes and one section alignment byte, no relocation record or payload changes. Strict named gate still FAIL (82,103 -> 82,102; 45 removed, 44 added). F37C/DF98 stay ASM. The independent shadow references justify review of provenance, not a silent policy change. See `research/usa_script_vm_combined2319_20261123/`. The complete delta was derived from both independent reference proofs, with seven additional wrong-record/pool/addend/branch controls rejected. Clang ASan/UBSan source fixtures passed 4,096 spawn and 131,072 dispatcher cases.

### USA native151 / Japan native100 original ABS metadata — EXISTING_QUIRK_REPRODUCED (23 November 2026)

- Original SGI IDO 5.3 (cc SHA-256 `76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`) exact original project flags, original authenticated ROM/ELF. See per-function manifest and full-flags compile evidence in `decomp/research/promotion251_20261123/evidence/`. The 251 positive/negative isolated replays preserve their individual source SHA-256 and first mismatch classifications.
- The uncorrected USA complete link preserved all instructions and semantic relocations but failed the stable global symbol metadata audit. The approved correction verifies original ABS symbol identity, expected undefined symbol size/type, then changes precisely one `st_info` byte from OBJECT to NOTYPE in each affected compiler object; 28 USA corrections (25 distinct symbols), four Japan corrections. `.text` and `.rel.text` unchanged. USA additionally restores the zero-size original ABS inline label `D_08001710_71D190` from NOTYPE to FUNC after the link, independently checking that only one symbol metadata byte changed. The uncorrected inline-label audit failed; corrected full G2 passed. Reuse only with these exact original identity guards, not arbitrary symbol edits. See `decomp/native251_promotion.py`, both regional frozen G2 reports, and evidence. All other exact sources have no new reusable compiler finding beyond their existing replay classifications.

### Japan crossregion30 historical NOTYPE/OBJECT mismatch reproduced on three original symbolic globals — EXISTING_QUIRK_REPRODUCED, 23 November 2026

- **Region / original functions:** Japan file_11 `func_802014A0_5BD470`, `func_802014D0_5BD4A0` (original symbol `D_CF8F0`), and file_18 `func_802125D8_67BCC8` (`D_CF8F8`). Full original JP2398 predecessor and JP2428 candidate; original IDO 5.3 `-c -G 0 -non_shared -O2 -mips2` at each original VMA.
- **Verified recurrence of USA quirk from below:** C `extern` symbol use emits undefined `STT_OBJECT` while original canonical linker symbol is `STT_NOTYPE`; *original native instruction bytes, original-symbol 80,745 semantic relocation offsets/types/names, full 32MiB expanded ROM and 16MiB retail ROM match*. Without the metadata guard exactly three original stable global symbols change type, so full 26,393 global-identity audit fails.
- **Narrow original-identity guard and negative controls:** `decomp.japan_crossregion30_promotion` uses existing verified one-byte `patch_absolute_symbol_type` adapted only for those three names in corresponding compiler-generated C objects with expected ELF symbol class, original VMA and original body/relocations invariant. No game ROM patches and no ASM reloc rewriting. Untouched compiler-generated symbol metadata fails the stable-global test; replacing the original symbolic reference with numeric literal loses original HI16/LO16 relocs; all these cases are rejected. Candidate with strictly authenticated symbol type correction matches all 26,393 stable global identities. Four native source-mutated negative controls differ at original code word positions. Full original ELF/ROM/reloc proof and complete `decomp.local_ci` PASS.
- **Separate failed original wrapper portability:** `osAiGetLength`, `__osSpGetStatus` and `__osSpSetStatus` produce original 12B isolated MIPS code when MMIO is addressed literally but drop expected original absolute relocations. Correct `extern` produces 16B and extra `addiu`. Both alternatives fail original graph/ROM acceptance, original ASM deliberately retained; do not apply the symbolic metadata fix to these.
- **Classification:** for three externally symbolized original functions `EXISTING_QUIRK_REPRODUCED`; for the other 27 positive native sources `NO_NEW_COMPILER_FINDING`. See original source, negative and G2 proof in `research/crossregion_native34_full_20261123/`, `regions/japan_0_crossregion30_2428.json` and `results/japan_0_2428_crossregion30_g2_20261123.json`.

## Entry template

### [Short description] — [verified / hypothesis]

- **Region / function / ROM offset / VMA:**
- **Compiler and flags:**
- **Minimal C example or source reference:**
- **Observed versus expected code generation:**
- **Working expression/type/layout or failed variants:**
- **Reproduction command and evidence paths:**
- **Verification level:** isolated native / combined G2 / research only
- **Applicability and limitations:**

Do not treat an isolated instruction match as proof of relocation or full-ROM equality. Keep observations specific, reproducible and deduplicated; link research artifacts rather than embedding copyrighted original code bytes.

### `GLOBAL_ASM` final-function padding changes `STT_FUNC` size; preserve linker-owned alignment — verified original-upstream

- **Region / original functions / offsets / VMAs:** USA main, `func_8000AB30_B730` ROM `0xB730`, guest `0x8000AB30` (new 68-byte C); unchanged neighbouring `func_8000AFA8_BBA8` ROM `0xBBA8`, guest `0x8000AFA8` (752-byte ASM). Other C in the tested unit: `func_8000AAE8_B6E8` ROM `0xB6E8`, guest `0x8000AAE8` (40 bytes), and `func_8000A18C_AD8C` ROM `0xAD8C` (48 bytes).
- **Compiler, assembly processor, flags:** original SGI IDO 5.3 (`cc` SHA-256 `76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`), vendored Rust `asm-processor` SHA-256 `d3c002fbb630b18117f4ca4e799516fb78012120469518352dae678e8c68abb9`. IDO: `-c -G 0 -non_shared -Xfullwarn -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712 -D_LANGUAGE_C -D_FINALROM -DF3DEX_GBI -D__sgi -DNDEBUG -O2 -mips2`; assembler: `-EB -mtune=vr4300 -march=vr4300 -mabi=32`. Original pinned upstream `mnsg@7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, Splat 0.36.3.
- **Minimal source / reproduction:** `decomp/research/usa_unique_three_20261122/verify_original_unit.py`, paired with `source/func_8000AB30_B730.c` and `source/func_8000AAE8_B6E8.c` in that research directory. Original `config/usa/splat.yaml`: `[0xB280, asm]`, `[0xBEA0, asm]`. Reconstructed: `[0xB280, c, research_mixed_b280]`, **retain `[0xBEA0, asm]`**; do not extend the embedded C/ASM segment through the following original functions. Original generated `asm/usa/nonmatchings/research_mixed_b280/func_8000AFA8_BBA8.s` has two zero NOP instructions **after its `endlabel`**, at ROM `0xBE98` and `0xBE9C`. The source-only verifier checks exactly those positions, then strips *only the two unowned padding instructions* from this generated embedded-ASM fragment **after Splat regeneration but before the native build**; original linker 16-byte segment alignment reintroduces the same eight zero bytes at the same ROM positions. It neither rewrites the function body nor adds a synthetic function symbol.
- **Observed versus expected:** With those NOPs left inside one embedded `GLOBAL_ASM` pragma, assembler processor assigns the unchanged neighbouring ELF `FUNC` symbol **760 bytes**, although original ELF gives **752**, even with a standalone `.size ... 0x2F0` declaration; the associated `.NON_MATCHING` `OBJECT` size remains 752. Under standalone GNU `as` (same actual original ASM fragment and macros), the `FUNC` size is correctly 752, isolating the discrepancy to the mixed-object injection. The ROM nevertheless matches all 33,554,432 bytes and all 82,216 original-upstream relocation records—**ROM equality alone does not prove ELF metadata equality**. The fix yields neighbouring `FUNC` **752**, the new 68-byte target **68**, complete original 33,554,432-byte ROM equality, all **7,376/7,376 positive-sized ELF function identities** and all **82,216/82,216 relocation records** equal by section/offset/type/symbol.
- **Failed alternatives (directly measured):** An anonymous embedded `.text` NOP block is rejected by asm-processor (`.text block without an initial glabel`); `.set noreorder` rejected (`asm directive not supported`); `.align 4` rejected (`only .align 2 is supported`); grouping the neighbouring 752-byte function together with the next original function inside one pragma gave an incorrect 956-byte first `FUNC`; merely moving the trailing NOPs out of the pragma but leaving the next function in the same mixed C unit moved the following symbol eight bytes early. Writing `.size func_8000AFA8_BBA8, 0x2F0` after the two NOPs worked in standalone GNU `as` but **did not** correct the asm-processor-injected `FUNC` size. Moving the source-unit split to `0xC1D0` while retaining the NOPs also failed. These are not portable workarounds.
- **Verification and evidence:** On 22 November 2026, run `python3 decomp/research/usa_unique_three_20261122/verify_original_unit.py --checkout /PRIVATE/pinned/mnsg --deps /PRIVATE/goemon-dependencies --runtime /PRIVATE/goemon-runtime-additions --out /PRIVATE/NEW-output --jobs 16`; see `decomp/research/usa_unique_three_20261122/evidence_padding_fixed.json`. Source-only mock-input invariant tests: `python3 -m unittest discover -s decomp/research/usa_unique_three_20261122/tests -p test_padding.py -v`. Host GCC 14.2 and Clang 17 ASan/UBSan source regression: `bash decomp/research/usa_unique_three_20261122/tests/run_host.sh /PRIVATE/NEW-host-output` (4,096 cases per source). Pinned original-upstream full-ROM/ELF/relocation gates **PASS**; main decomp branch's **1,965 previously accepted USA C** combined `decomp.verify`, canonical **82,103** semantic relocation audit, strict inventory and full `decomp.local_ci` **NOT RUN**. No canonical C promotion.
- **Applicability and limitations:** Verified for this original-USA main-segment translation-unit layout and specific vendored asm-processor. The general lesson is to distinguish **original instruction-body function extent** from **unowned final padding**, especially when compiling mixed IDO C and embedded original ASM. Do not automatically strip trailing NOPs: delay-slot NOPs and legitimate function-body NOPs must never be removed. The exact two-NOP check and ELF/ROM gates are required here. Applicability to other files, JP region or other compiler versions is **unverified**.

## IDO 5.3 source-line boundary changes MIPS instruction scheduling — verified original-upstream, not canonical decomp G2

- **USA target:** `func_800108BC_114BC`, original ROM `0x114BC` (decimal 70,844), VMA `0x800108BC`, original size 40 bytes. Original global `D_800637C0_643C0` is a symbol-address operand in two display-list words; do not generalise its semantics beyond observed code.
- **Compiler and flags:** original SGI IDO 5.3, `-c -G 0 -non_shared -Xfullwarn -Xcpluscomm -Iinclude -Ilibultra/include -Ilibultra/include/PR -Isrc -I. -Wab,-r4300_mul -woff 649,838,712 -D_LANGUAGE_C -D_FINALROM -DF3DEX_GBI -D__sgi -DNDEBUG -O2 -mips2`.
- **Source/reproducer:** `decomp/research/usa_menu_40_combined4_20261122/source/func_800108BC_114BC.c`; `tests/test_ido_shapes.py` compiles it plus a same-token line-break-only negative control under native IDO and checks every untouched MIPS instruction and both symbol relocation offsets. Uses an 8-byte `struct { unsigned int w0,w1; }` and a deliberately single-line 10-instruction function body. `verify_original_combo.py` pins its source SHA-256 to prevent formatting drift.
- **Measured difference:** same-line assignments emit `lui t7, %hi(D)` then `addiu t7, %lo(D)` then `lui t6, 0x600`, with original `R_MIPS_HI16` at object offset `+0` and `R_MIPS_LO16` at `+4`. Inserting only a newline after `p->w0=0x06000000;` changes ordering to `lui t7`, `lui t6`, `addiu t7`; LO16 moves from `+4` to `+8` despite unchanged C semantics. Both variants are 40 bytes. This was reproduced with original `tools/ido-5.3/cc`; not based on a surrogate host compiler. Adding comments or blank lines *before* the function and changing `unsigned` to `unsigned int` does **not** change codegen.
- **Confounding control:** an SDK `Gfx` union with all function-body statements grouped on one source line emits the same exact instructions as the raw 2-word struct; the earlier hypothesis that `Gfx` union alone caused relocation drift was **falsified**. Flattened `u32*` pointer access can change *later* store scheduling. Do not attribute the issue to SDK type definitions.
- **Working constraint:** preserve the proven source-line grouping and source hash. Do not automatically format native-exact IDO C. All ten original instructions and symbolic relocations exact; complete authentic pinned original-upstream 32 MiB USA ROM, 7,376 ELF FUNC identities, 82,216 original-upstream relocations exact including other three research C functions. **Canonical 1,965-accepted-C decomp.verify and full CI NOT_RUN**.
- **Confidence:** direct compiler and whole-original-ROM evidence for this source and exact flags. Compiler scheduling sensitivity may be broader, but no universal line-break rule is asserted. Original shader/display-list behaviour beyond these two words is uninvestigated.

## Splat/asm-processor cannot preserve rodata jump-table labels across a whole-unit GLOBAL_ASM split — verified integration constraint

- **USA location:** source segment ROM `0x10D80..0x12760`, VMA main segment corresponding range; target `func_800108BC_114BC` at ROM `0x114BC`, VMA `0x800108BC`.
- **Toolchain:** original SGI IDO 5.3 and vendored `asm-processor`, Splat 0.36.3, MIPS GNU binutils 2.45.90, original `-O2 -mips2` flags.
- **Failure:** changing all of original `[0x10D80, asm]` to a mixed C translation unit with all 42 functions as C or `GLOBAL_ASM` loses externally referenced intra-function `.L...` jump-table target symbols from original rodata. The original native link then emits `undefined reference to .L800109C4_115C4` and `.L80011254_11E54` (among others); this is a **link failure**, not a native-code mismatch. Merely matching the target C in isolation does not fix this.
- **Successful workaround:** keep ASM for the original jump-table functions; create mixed C/ASM **only for original 16-byte-aligned window ROM `0x112F0..0x11580`** (six functions, five `GLOBAL_ASM` plus C target). Original preceding/following ASM units retain their original rodata-referenced labels. No jump-table address edits, synthetic labels or ROM patches. Full original-USA 32 MiB ROM and all ELF symbol/reloc identities exact.
- **Source/reproducer:** `decomp/research/usa_menu_40_combined4_20261122/verify_original_combo.py`, particularly the fail-closed YAML boundary injection and exact six-name source window; README contains the reproduction command and negative linker evidence.
- **Limits:** observed for this menu-graphics source unit and this Splat/asm-processor configuration. Not asserted to work for other segments without verifying their jump-table label references and 16-byte boundaries. Original-upstream exact only; **modern combined accepted-C G2 NOT_RUN**.

## IDO 5.3 source-line grouping determines register/prologue scheduling in original-USA structure copy and inclusive wrapper — VERIFIED native + complete pinned-original ROM

- **Region, original functions, ROM, guest VMA:** USA `func_8000A5C4_B1C4`, ROM `0xB1C4`, VMA `0x8000A5C4`, 80 bytes; `func_8000A548_B148`, ROM `0xB148`, VMA `0x8000A548`, 124 bytes. Both previously ASM-owned and distinct from verified accepted 1,956 and pending 51+48 donor research.
- **Toolchain:** genuine SGI IDO 5.3 from pinned `mnsg@7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, `-c -G 0 -non_shared -Xfullwarn -Xcpluscomm -Iinclude -Ilibultra/include -Ilibultra/include/PR -Isrc -I. -Wab,-r4300_mul -woff 649,838,712 -D_LANGUAGE_C -D_FINALROM -DF3DEX_GBI -D__sgi -DNDEBUG -O2 -mips2`. Original IDO compiler SHA-256 `76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`.
- **Minimal source/reproducer:** `decomp/research/usa_92f0_six_originalrom_20261122/source/func_8000A5C4_B1C4.c` and `source/func_8000A548_B148.c`; `tests/test_ido_source_lines.py` recompiles both C bodies and negative controls under original IDO and compares original ROM function bytes at original VMA with proper relocation masking.
- **Copy behaviour and first mismatch:** a 38-u32 (0x98-byte) structure assignment from global `D_8005B974_5C574`, with destination word zero saved before assignment and restored afterward, emits exactly the original 20-instruction copy loop. A one-physical-line C formulation moves the `addiu $t9,$t6,0x90` loop bound calculation ahead of the `lw $v0,0($a0)` save; the original has `lw` first. With three statements on separate lines, ordering, loop branch/delay slot, full 80-byte FUNC extent and both R_MIPS_HI16/LO16 original-global relocations at `+0,+4` are exact. `void*` public parameter with a typed local pointer preserves original codegen while avoiding incompatible prototype from the preceding wrapper.
- **Wrapper behaviour and first mismatch:** `start*0x98` into the original `D_8008CCC0_8D8C0 + 0xBBB90` table followed by an inclusive loop using source expression `i < end+1` generates the original 31 MIPS instructions, `0x28`-byte stack frame and 124-byte `STT_FUNC`. On one physical source line, the compiler emits the `subu` before stack allocation at ROM `0xB154` (original allocates the frame first), and changes save-register/branch scheduling. On separate source lines the result is exact. Replacing `i < end+1` with `i <= end` is *not* the same native codegen: the `slt` direction and branch shape differ. Correct wrapper relocations: HI16 at `+0x28`, LO16 at `+0x38` against `D_8008CCC0_8D8C0`; 26-bit call at `+0x50` against `func_8000A5C4_B1C4`.
- **Trailing `.text` vs FUNC extent:** the isolated A548 object has 128 bytes of `.text` due to four padding bytes, but the actual `STT_FUNC` extent is 124 bytes. Preserving the original following function in the same source/linked layout yields the correct 124-byte ELF identity and exact 32 MiB ROM. Do not equate the padded section size with function length; never extend the function or add a synthetic symbol to hide padding.
- **Verified workaround:** keep precise multiline C statement boundaries and `i < end+1` source loop; pin authored C SHA-256 in the native reproducer. If adapting both to the same translation unit, public `void func_8000A5C4_B1C4(void*)` and typed local pointer avoids conflicting C prototype definitions without changing MIPS. Native codegen is not invariant to harmless C formatting changes. Any formatter must be followed by original native rerun.
- **Negative-control tests and commands:** `python3 tests/test_ido_source_lines.py --checkout PINNED --deps DEPS --runtime RUNTIME` PASS; flattening A548 C source lines alters 11 non-relocated MIPS words, joining A5C4's save/assignment alters two. GCC14.2 and Clang17 ASan/UBSan each PASS 4,096 actual-source tests per new function; three padding regression tests PASS. Six-source original-upstream verifier: `python3 verify_original_six.py --checkout PINNED --deps DEPS --runtime RUNTIME --out NEW_UNEXISTING --jobs 24` PASS.
- **Verification scope:** original SGI IDO/native instructions **204/204 new bytes**, plus four earlier research functions, combined **400/400 original code bytes**, full original pinned upstream USA **33,554,432/33,554,432 bytes exact**, **7,376/7,376 ELF FUNC identities** and **82,216/82,216 original-upstream relocations**. **Modern 1,965-accepted-USA canonical `decomp.verify`/82,103 semantic relocs, inventory and full local CI NOT RUN.** Status `RESEARCH_ONLY`. This observation is direct evidence for these two functions and source lines, not a universal IDO scheduling law.

## Source-unit coexistence under mixed IDO C: preserve prototype compatibility — VERIFIED compilation constraint

- **USA / affected routines:** `func_8000A548_B148` and `func_8000A5C4_B1C4` in the real `src/92F0.c` unit at ROM `0xB148..0xB214`, original SGI IDO 5.3 `-O2 -mips2` production flags.
- **Observed failure:** compiling a C wrapper declaration `void func_8000A5C4_B1C4(void*);` before an otherwise native-exact definition `void func_8000A5C4_B1C4(A5C4Struct*);` fails native C type checking; an intermediate manual scratch hot-patch also accidentally duplicated an anonymous `typedef struct` and failed. These are compile errors, not native MIPS mismatches.
- **Working source:** define the copy function with a public `void*` parameter, bind that to the typed struct pointer in its first C statement, and leave the earlier wrapper declaration consistent. The generated 80 original MIPS bytes remain exact, as independently checked under IDO and complete original-ROM integration. Preserve exact source text in `source/func_8000A5C4_B1C4.c`, proof `verify_original_six.py`.
- **Limits:** ordinary C type-system constraint, not evidence of a compiler bug; useful when merging individually compiled matching-C candidates into one translation unit. Not a canonical decomp promotion.

### Intermediate three-function canonical USA G2 follow-up, 22 November 2026 (superseded by the four-function result below)

The three functions in this entry subsequently passed the complete canonical USA promotion gates on top of the accepted 1,956-C branch: `func_8000A18C_AD8C` (48B), `func_8000AAE8_B6E8` (40B) and `func_8000AB30_B730` (68B). The fail-closed production adapter splits the original ASM owner at exact function extents and compiles each authored C body as a separate original-address object; it preserves the neighboring `func_8000AFA8_BBA8` 752-byte ELF extent. Combined `decomp.verify`, complete ROM SHA-1 `6ea0ed71032ce08fc2745f412d84936382197494`, all 7,376 ELF identities, exact 82,103 relocation multiset vs the accepted 1,956 baseline, strict inventory, and full `decomp.local_ci` all passed. Final USA count is **1,959 C / 84,096 bytes / 5,404 ASM**. See [canonical promotion proof](results/usa_unique_three_g2_promotion_20261122.json); the earlier `RESEARCH_ONLY` status records that original-upstream experiment by itself.


### Intermediate four-function canonical USA G2 follow-up, 22 November 2026 (superseded by the six-function result below)

`func_800108BC_114BC` (USA ROM `0x114BC`, VMA `0x800108BC`, 40B) was already an isolated-native-exact candidate in the USA crossregion48 research set. It was not in the accepted C manifest. The exact, source-line-sensitive IDO 5.3 implementation and three previously researched functions were staged together as separate original-address objects; the production adapter retained the original `10D80` assembly owner outside the target extent, preserving intra-unit jump-table references. Full USA `decomp.verify` passed at **1,960 C**, complete original ROM SHA-1 `6ea0ed71032ce08fc2745f412d84936382197494`; strict inventory reports **5,403 ASM**. Compared with the accepted 1,956 baseline, all **7,376 ELF function identities** and all **82,103 semantic relocation tuples** are identical. Full `decomp.local_ci`, including the four-source GCC ASan/UBSan fixture, passed. See [promotion proof](results/usa_unique_four_g2_promotion_20261122.json) and [source-line scheduling evidence](research/usa_menu_40_combined4_20261122/README.md).


### Six-function canonical USA G2 follow-up, 22 November 2026

Two more native-exact functions from the real `src/92F0.c` unit, `func_8000A548_B148` (ROM `0xB148`, 124B) and `func_8000A5C4_B1C4` (`0xB1C4`, 80B), passed canonical G2 together with the previous four. A5C4's public `void *` prototype is declared before the already accepted A4F8 caller in the staged translation unit; the production definition keeps that ABI exactly. Both new sources remain embedded in `92F0.c`, preserving unit ownership. All six total **400 original bytes**; final USA is **1,962 C / 84,340 bytes / 5,401 ASM**. Fresh combined `decomp.verify`, full 33,554,432-byte USA ROM SHA-1 `6ea0ed71032ce08fc2745f412d84936382197494`, all 7,376 ELF identities, complete 82,103 relocation multiset against the accepted 1,956 baseline, strict inventory, and full local CI passed. See [six-function promotion proof](results/usa_92f0_six_g2_promotion_20261122.json) and [original-ID0/source-shape research](research/usa_92f0_six_originalrom_20261122/README.md).

### Embedded original-C prototypes and historical symbol size — verified (USA, original ROM G2 2026-11-22)

- **Region / function / ROM offset / VMA:** USA `func_8000D3B8_DFB8`, `0xDFB8`, `0x8000D3B8`; companion `dialogue_window.c` fields `0xD054..0xD4D0`.
- **Compiler and flags:** SGI IDO 5.3 `-G 0 -non_shared -O2 -mips2`.
- **Minimal C source:** `decomp/research/usa_crossregion51_recovered27_20261122/sources/recovered27_009.c`; stage adapter `decomp/usa_crossregion51_recovered27_g2_promotion.py`.
- **Observed versus expected:** Source compiled standalone as a true 64-byte original function, whereas the previous 2,014-C ELF carried a historical 72-byte function-size annotation for D3B8. Direct compiled source restores the original 64-byte ELF entry with identical ROM instructions; all other 7,375 function entries are unchanged from predecessor. Same 82,103 relocation multiset.
- **Working type/layout:** When replacing ASM pragmas in already-compiled `dialogue_window.c`, the existing `common.h` defines `u32` as `unsigned long`, while a standalone donor header defines it as `unsigned int`. Do not duplicate incompatible C typedefs or `D_80167C48` declaration; use existing canonical declaration and cast the pointer to an observed-layout struct. The source guard preserves matching offsets.
- **Evidence:** `decomp/results/usa_recovered27_2041_g2_20261122.json`; `python3 -m decomp.usa_crossregion51_recovered27_g2_promotion verify` plus full `python3 -m decomp.local_ci`.
- **Verification:** integrated original USA complete ROM / ELF / relocations and strict inventory, no emulator execution. The scalar typedef issue is a source-integration quirk, **not** evidence that isolated IDO generated different MIPS arithmetic.


### Typed f32-array pointer preserves original MIPS load scheduling — verified (USA/Japan donor, original-ROM G2 2026-11-22)

- **Region / function / ROM offset / VMA:** USA `func_08000AC8_72C318` / `0x72C318` / `0x08000AC8` and 18 related setters, original Japan-0 counterpart `func_801D72DC_66982C` at `0x66982C` and other donor pairs. All 19 original byte sequences match region-to-region; translation is based on original instructions, not RAM offset heuristics.
- **Compiler and flags:** original SGI IDO 5.3 `-G 0 -non_shared -O2 -mips2`.
- **Minimal source:** `decomp/research/usa_crossregion51_recovered19_20261122/sources/donor19_000.c`; uses typed `f32 *v=(f32*)((char*)p+0x5C)`, `v[3]`, `v[2]`, `v[1]`, `v[4]` and control-flow expression.
- **Observed vs expected:** m2c-derived equivalent `volatile` field-expression C matched 18 of 21 original words but moved the `addiu v0,a0,0x5C` after two `lwc1` instructions; 448 further typed/volatile variants failed to improve. The published JP `f32` array access generated the exact 21 original MIPS instructions without any instruction patch. Same pattern reproduced for all 19 original USA setters at their individual VMA (1,596 bytes).
- **Verification:** 19/19 isolated native and integrated original 32 MiB USA ROM, exact 7,376 ELF functions, all 82,103 semantic relocations, strict inventory, full CI and GCC ASan/UBSan tests. Do not generalize register allocation without rechecking original instructions.

### Prototyped float callback and unsigned-byte conversion — verified (USA 2026-11-22)

- **Region / function:** `func_80217970_681350` / original ROM `0x681350` and three siblings; `func_8021C818_6861F8` / original ROM `0x6861F8`.
- **Compiler and flags:** SGI IDO 5.3 `-G 0 -non_shared -O2 -mips2`.
- **Source:** `decomp/research/usa_crossregion51_extra5_20261122/sources/*.c`.
- **Observation:** typed `extern int func_800040A8_4CA8(float,float)` produces original 80-byte callback wrapper, while unprototyped declaration changes floating-point ABI register/spill scheduling and padded length. The byte setter using `(float)(unsigned char)value` generates exact original 44-byte function; native object `.text` adds 4 trailing zero pad bytes, safely trimmed before layout integration. Four original R_MIPS_26 relocations at original addresses are exact.
- **Verification:** 5/5 original USA functions full G2 and strict inventory, full CI, host sanitizer tests; no game emulator execution.


### Mini reset/ease original-source integration — verified USA canonical G2, 22 November 2026

`func_801E276C_59E67C` (ROM `0x59E67C`, 148B) and `func_801E3DE0_59FCF0` (`0x59FCF0`, 220B) were previously original-ID0 exact in research PR #144 and have now passed canonical G2 in the original USA `file_11` owner `587370`. The first is `void(PlayerTask *)`, calls `func_801E7DE8_5A3CF8` and `func_80038BC8_397C8`, and uses `D_8020B348_5C7258`. The second returns a float divisor from `PlayerTask *` plus three float parameters and reads `D_800C7DBC`, `D_8020B370_5C7280` and `D_8020B378_5C7288`. Preserve the exact typed structure offsets and comparison expression: the original double divider test uses `> 8.0`, and the reset path keeps mini `0.8f` versus normal `2.0f` limits. Separate source files and actual-source ASan/UBSan tests exercise both routines. Complete canonical ROM G2, 7,376 ELF identities, 82,103 relocations, strict inventory and full local CI pass; see [promotion proof](results/usa_mini_speed_two_g2_promotion_20261122.json).


### Historical C owner size drift and original linker symbol alias preservation — verified original USA integration (2026-11-22)

- **Function:** USA `func_8000D3B8_DFB8`, original ROM `0xDFB8`, guest `0x8000D3B8`: original positive ELF `FUNC` length **64 bytes**, previous canonical C/ASM mixed object incorrectly annotated **72 bytes**, without any ROM-byte difference. The restored original-owner native C matches 64 bytes; `decomp.usa_canonical_reconcile108.validate_elf_and_inventory` limits the one correction to precisely `(name,VMA,72→64)` and compares all 7,376 positive ELF symbol entries against previous and original.
- **Relocation label nuance:** original upstream ELF uses two differing file_11 symbol names for **14 existing** relocation records in the canonical predecessor. The 108-C integration preserves the predecessor's exact 82,103 `(section, site, type, symbol, addend)` semantic relocation tuples, and independently compares all original file_11 records by site/type/resolved guest target/addend; the historical 14 alias differences must be **unchanged, never expanded**. See `decomp/results/usa_canonical_reconcile108_2072_g2_20261122.json`. Treat this as an existing source-symbolisation exception, not a licence to relax relocation matching elsewhere.
- **Compiler/toolchain:** pinned upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`; SGI IDO 5.3 `-O2 -mips2 -G 0 -non_shared`, original linker/splat. Verification is complete USA canonical G2 only, not gameplay.

### Original embedded `object_flags.c` N64 typedef collides with standalone IDO helper header — verified USA 2026-11-22

- **Region/function:** USA `func_800363F4_36FF4` (ROM `0x36FF4`, VMA `0x800363F4`, 84 bytes), JP original-code donor at ROM `0x36C64`. This function is embedded into the previously accepted `src/object_flags.c` mixed C/`GLOBAL_ASM` translation unit, not built as an independent C source.
- **Compiler/flags:** pinned SGI IDO 5.3, `-G 0 -non_shared -O2 -mips2` with the canonical upstream N64 source make flags and `asm-processor` integration; original `mnsg@7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`.
- **Source/reproducer:** `decomp/research/usa_crossregion7_20261122/sources/xreg7_000.c`; fail-closed ownership adapter `decomp/usa_crossregion7.py::resolve_embedded_owner_header`; ROM-free case in `decomp/test_usa_crossregion7.py`. Header `probe_common.h` declares `typedef signed int s32;` for standalone native probes; the N64 `libultra` already declares `s32` as a 32-bit `signed long`. Both match the *same 32-bit target ABI*, but compiling both distinct typedef declarations in one translation unit produces a C conflicting-types error **before MIPS instructions are emitted**.
- **Measured failure / exact workaround:** leave the seven frozen original USA C sources and source SHA-256 unchanged. After the original ASM owner has been replaced with the exact hash-pinned function, match exactly one insertion anchor (`/* Original native C for func_800363F4_36FF4 */` followed by `#include "probe_common.h"`) in generated `src/object_flags.c`, and replace *that header reference only* with `#include "m2c_macros.h"`. The owner already carries the canonical N64 C scalar typedefs, and the latter header adds only the needed `M2C_FIELD` macros. Abort on a missing or duplicate anchor or an unexpected pre-existing header. A temporary copy with the original standalone header produces a type conflict; the canonical mixed-owner build with this guard compiled the precise 84-byte original function, all existing unit siblings and ASM relocations, and a complete byte-identical 32MiB USA ROM in the isolated seven-function scratch integration.
- **Reproduction / evidence:** `python3 -m unittest decomp.test_usa_crossregion7 -q` for the fail-closed header shape; full native `python3 -m decomp.verify --upstream /PRIVATE/pinned/mnsg --retail-rom /PRIVATE/USA.z64 --workdir /PRIVATE/fresh --report /PRIVATE/report.json --uv /PRIVATE/uv --jobs 4` followed on success by `python3 -m decomp.inventory --baseline /PRIVATE/fresh/baseline --candidate /PRIVATE/fresh/candidate --report /PRIVATE/inventory.json`. The private original ROM, extracted ASM, native objects and SDK are not distributed.
- **Verification and scope:** original-address native IDO exact, scratch combined whole-USA-ROM exact (7/7, 524 original code bytes, all 7,376 original positive ELF function identities and unchanged original semantic relocations). A clean canonical verifier/inventory/CI and remote promotion remain separate acceptance requirements; see `decomp/results/usa_crossregion7_2079_g2_20261122.json` **only if this proof is actually created by those gates**. This is a translation-unit header compatibility fix, not a code-generation scheduling rule or a licence to change source ABI typedefs generally. Japan mixed-source ownership is unverified.

### Japan C-Right stage initializer: independent controller-offset expression shapes preserve identical IDO bytes but change relocation provenance — verified original IDO5.3 / dual original-ASM G2, 23 Nov 2026

- **Region / original function:** Japan-0 `func_80212514_5CDAA4`, ROM `0x5CDAA4`, loaded VMA `0x80212514`, size 396B (99 instructions). Native IDO 5.3 original flags `-O2 -mips2 -G 0 -non_shared`, authentic 32MiB ROM SHA-1 `6f8745fecc3a5e7d4918c7a73353eb0726116ded`.
- **Reproducer:** `decomp/research/jp_cright_initializer_20261122/stage_second_symbolic_99of99.c`; source SHA-256 `78be8a62d74728bb65c91de8651c8ffe27224fcbaa4e63f0dc077591c8cbb0f3`. Original-address IDO codegen 99/99 words exactly. The first held-input halfword read uses literal offset `0x3B07A`, second independent controller check uses a typed symbolic `D_3B07A` offset expression; this unusual mixed representation preserves the exact original register/prologue scheduling and emits the second check's HI16/LO16 relocation at its exact original PCs `0x80212660` and `0x8021266C`.
- **Measured negative controls:** both numeric reads: 99/99 words, 21/25 original-Splat local relocation records. Both symbolic reads: much worse scheduling (68/99), 25 generated records with shifts/mismatches; grouped/line-arranged symbolic variants also fail (~69/99). Mixed numeric-first/symbolic-second: 99/99 instructions and 23/25 raw-Splat relocations. Earlier 97/99 to 99/99 recovery arose from moving the stage `+0xD1` byte-store between pointer stores; source-line and expression order can affect native IDO scheduling. Do not infer the same source shape for other regions/functions without direct native tests.
- **Provenance/integration:** original Splat generated `D_3B07A = 0x3B07A` in `.splat/japan_0/undefined_syms_auto.ld`, absent explicit symbol map. The first held-input 2-record HI/LO pair at PCs `0x80212550` / `0x80212590` is synthetically symbolic in Splat ASM; the independent original-ASM reference expressing those two operands numerically compiles and links to exact original complete ROM, all 7,376 ELF identities and 80,745 relocs. Native C yields the same 80,745 multiset; raw Splat reference has 80,747. The exact two-entry delta is checked, not masked in the original ELF or ordinary strict comparator. Three-way `PASSED_G2_DUAL_REFERENCE_LOCAL` proof, full ROM 33,554,432/33,554,432, retail recompression, 33 focused tests and full CI PASS; gameplay NOT RUN. See `decomp/japan_cright_dual_reference.py` and `decomp/results/japan_0_2370_cright_dual_reference_g2_20261123.json`.

### USA Mini 384-byte selector original jump-table ownership — verified canonical G2, 23 November 2026

- **Region / location:** USA `func_801E1C90_59DBA0`, ROM `0x59DBA0`, loaded VMA `0x801E1C90`, size 384 original instruction bytes, overlay `file_11`. Authentic SGI IDO 5.3 compiler flags `-O2 -mips2 -G 0 -non_shared` in original pinned upstream.
- **Minimal source:** `decomp/research/usa_mini_selector_20261123/mini_selector.c`; replay stage `decomp/usa_mini_selector_promotion.py`; original jump table `jtbl_8020B2E0_5C71F0` at guest `0x8020B2E0`, eight entries, original scalar/double compare and switch cases. Prior isolated source research is preserved in PR #144.
- **Exact observed constraint:** Native IDO text generates the original 384-byte function but emits a new compiler-local jump table with eight extra `.rodata` relocations; the original `file_11` keeps eight immutable numeric switch destinations at `0x8020B2E0`. Replacing the entire original table or leaving both tables breaks whole-ELF relocation identity despite matching source instructions. Compiler `.text` HI16/LO16 relocations at offsets `+0x138` and `+0x140` must resolve to the existing linker-owned original table symbol, not the compiler-only local table.
- **Fail-closed integration:** The adapter verifies exactly these two text relocation offsets/types and symbol indices, retargets **only the two ELF relocation symbols**, asserts the IDO native compiled `.text` byte string is unchanged, and retains the authentic original eight numeric table entries and file11 owner. The linker then generates the original ROM with no opcode patching; incorrect table ownership or symbols are rejected.
- **Proof:** `decomp/results/usa_mini11_2090_g2_20261123.json`; combined **2,090 accepted USA C**, 94,668 original instruction bytes, 33,554,432/33,554,432 original ROM bytes and SHA-1 `6ea0ed71032ce08fc2745f412d84936382197494`; 7,376 ELF function identities and all 82,103 semantic relocations unchanged, strict inventory and full local CI PASS. Host GCC/Clang ASan/UBSan 32,768 selector cases PASS, although original console gameplay was not executed.
- **Confidence / portability:** Observed and validated only for this USA selector and the pinned upstream's translation-unit linker placement. Treat original numeric jump-table symbol ownership as function-specific, not a licence to retarget unrelated C relocations. Do not accept mere 384-byte `.text` section padding as 384-byte ELF FUNC size.

### USA file18 absolute-offset extern symbol type: original NOTYPE vs IDO OBJECT — NEW_REPRODUCIBLE_QUIRK, 23 November 2026

- **Region / function:** USA `func_8020D7E8_6771C8`, original ROM `0x6771C8`, VMA `0x8020D7E8`, 48 bytes, and companion `func_8021F330_688D10`, ROM `0x688D10`, VMA `0x8021F330`, 44 bytes, in `file_18`. Native SGI IDO 5.3 exact original production flags `-G 0 -non_shared -O2 -mips2` plus the original source header/define options. Authenticated expanded USA ROM SHA-1 `6ea0ed71032ce08fc2745f412d84936382197494`.
- **First mismatch category:** **ELF symbol type/provenance only**, after all original native text instructions, 33,554,432 ROM bytes, 7,376 ELF FUNC name/address/extents and 82,103 canonical semantic relocations already matched. Original 2,090-C predecessor linked absolute symbol `D_CF8F8` as `STT_NOTYPE` at value `0xCF8F8`; IDO typed C `extern unsigned char D_CF8F8[]` emits one undefined **`STT_OBJECT`** symbol and changes the linked ABS symbol's type to `OBJECT`. The other `D_8015C5C8_15D1C8` was **already `STT_OBJECT`** in the 2,090-C canonical predecessor. No MIPS register/code mismatch remained for either helper.
- **Positive original native source/adapter:** C source objects `research/usa_file18_new2_20261123/sources/new2_native_00.c` (48 B) and `new2_native_01.c` (44 B), fixture `research/usa_file18_new2_20261123/manifest.json`, and original-address adapter `usa_opening_new2_promotion.patch_absolute_symbol_type`. Inspect only the uniquely named undefined `D_CF8F8` with expected `st_info=0x11`, value/size/shndx all zero in original SGI IDO relocatable ELF32 BE. Change **one metadata byte**, `st_info=0x11` (GLOBAL OBJECT) to `0x10` (GLOBAL NOTYPE), without altering compiled MIPS `.text`, `.rel.text` or original ASM/ROM. Symbol layout changes are strictly checked and fail closed. Candidate relinks to identical original full ROM with all **26,714 stable global symbol identities**, **7,376 FUNC identities**, and **82,103 complete canonical relocation tuples** equal. Full canonical 2,092-C `decomp.verify` and strict inventory PASS.
- **Actual negative controls:** (1) same unmodified compiled C object without adapter produces identical ROM, FUNC identities and 82,103 relocs but **does not** preserve `D_CF8F8` global symbol type; (2) replacing the named offset with literal `0xCF8F8` retains code bytes but loses original symbolic HI16/LO16 relocations; (3) synthetic ELF32 wrong symbol name, wrong type, or wrong machine guard is rejected without modifying bytes. The adapter must not be generalised to other variables, overlays, or compiler versions without independent native evidence.
- **Reproduction:** full stable `stable/decomp` checkout exact parent commit `3b28d931078f697d8987de3dd5191737e41fc8db`; original pinned upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`; `python3 -m decomp.verify` with original private retail ROM and exact native IDO, followed by strict `decomp.inventory` and `decomp.local_ci`. Source-only host regression executes both real C bodies over **10,000 cases** under ASan+UBSan. Proof `results/usa_file18_new2_2092_g2_20261123.json`. No original binary, ASM, ROM, save or toolchain is distributed. Check recorded original-ROM and ELF identity before applying any other ELF metadata adapter.

### Japan C-Right system-table reset: pointer increment versus zero store in loop — reproduced existing scheduling sensitivity, RESEARCH_ONLY (23 Nov 2026)

- **Region/function**: Japan-0 `func_80004170_4D70`, original ROM `0x4D70`, VMA `0x80004170`, 60B; main system table at `g_system_ptr + 0x3B168`, 16 records ×16-byte stride.
- **Compiler**: authenticated original SGI IDO 5.3, SHA-256 `76d796c9591c9f5504949f85b29c32a603791afe2f36f34ca18425b64d0`, project `-O2 -mips2 -G 0 -non_shared` and actual original build flags.
- **Positive/negative source**: `decomp/research/jp_cright_reset16_20261123/source/func_80004170_4D70.c` uses `p += 16; p[-16] = 0;` within the 16-iteration loop and reproduces all **15/15** original MIPS instruction words and the two global-pointer relocations. Semantically equivalent `p[0] = 0; p += 16;` changes instruction scheduling (first store/increment mismatch). Outcome **`EXISTING_QUIRK_REPRODUCED`**, original source-line/expression-order IDO scheduling behaviour; not generalized beyond this function.
- **Whole-ROM source-unit constraint**: original nearby four unchanged ASM functions must remain `GLOBAL_ASM` in the same mixed C translation unit to preserve the original 4-byte gap; naive standalone C shifts the following region. Vendored `asm-processor` assigns the final unchanged ASM function 1492 bytes rather than original 1488 due to exactly four unowned trailing zero-padding bytes. Strict source-target and ELF32 symbol validation permits **one `st_size` metadata-only correction** in the private object after proving exact zero pad, no instruction/data/relocation changes. This reproduces the existing `GLOBAL_ASM` end-padding/ELF metadata quirk, not a general permission to patch code.
- **Verified** original-upstream complete Japanese 32 MiB ROM exact, all 7,376 ELF positive identities and 80,810 relocations. Existing Japan 2,370-C combined baseline plus this new 60B C passes a second fresh full-ROM 33,554,432-byte, 7,376 identity and **80,745/80,745** relocation equality with unchanged fingerprint `43a133b21ac2b18d8e1d00f8c4e5718776b001a1f45c54e807dae12165e797c0`. Fresh replay through source-only adapter PASS. However **current canonical stable/decomp full promotion gates NOT RUN**; `RESEARCH_ONLY`, accepted count stays 2,370.
- **Additional bounded negative controls**: fourteen 48-byte slot-clear variants, two 88-byte phase-update variants, one 80-byte registration loader and one 128-byte periodic callback retain original assembly. First mismatch class and source SHA-256 recorded in `decomp/research/jp_cright_reset16_20261123/evidence/native_variant_audit.json`; none is promoted. Host eight tests + GCC/Clang ASan/UBSan 128 cases per compiler PASS. No newly independently transferable compiler rule claimed.



## USA script VM 436-byte display-list C: redundant 16-bit mask changes IDO temp allocation (23 Nov 2026)

- Original: USA func_8003EBAC_3F7AC, ROM 0x3F7AC, VMA 0x8003EBAC, 436 bytes (109 MIPS words), 8 relocations. Pinned mnsg upstream 7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee; original SGI IDO 5.3 SHA256 76d796c9591c9f5504949f85b29c32a603791afe2f36f34ca18425b64d0, flags -O2 -mips2 -G 0 -non_shared plus original production includes/defines.
- Positive: research/usa_script_vm_436_20261123/source/func_8003EBAC_3F7AC.c SHA256 c1e4966ed0937947c05abdc672214d0d731cf84d43147a0acc50df3f54ab8baa generates exact 436/436 original native bytes, exact 436-byte ELF FUNC extent, and 8/8 original symbol relocations.
- Negative control A removes only a semantically redundant byte-state-field & 0xFFFF. Generated native code still has original 436-byte extent and 8 relocations, but its temporary register allocation differs at +0x170 (368-byte exact prefix). Classification NEW_REPRODUCIBLE_QUIRK.
- Negative control B only splits the final two graphics stores onto separate physical source lines. It preserves original function size/relocs, but changes ori/lui scheduling at +0x194 (404-byte exact prefix). Classification EXISTING_QUIRK_REPRODUCED. Changing local pointer declaration order independently shifts stack spill homes. Do not format or retype the original-C source without revalidating.
- Independent full native original-ROM scratch: authenticated exact stable/decomp@838e9f87c3a860973e9d168b58fcf88bd456bfb4 source archive and pinned original upstream; verified full previous 2,164-C decomp.verify PASS. Replacing only this assembly pragma in canonical script_vm.c, with native header-compatible types and the existing ELF rodata metadata adapter, generated all 33,554,432 original USA ROM bytes exactly (SHA1 6ea0ed71032ce08fc2745f412d84936382197494), preserved all 7,376 ELF positive FUNC identities and all 82,103 canonical semantic relocations, and produced strict scratch inventory 2,165 C / 5,198 ASM, zero new aliases. The previous 48-to-56-byte func_8003F6E8_402E8 size-annotation exception is unchanged.
- Existing 2,164-C full decomp.local_ci PASS (exit 0); isolated six Python verifier tests plus 4,096 GCC and 4,096 Clang original-source ASan/UBSan cases PASS. New 2,165-claim canonical production decomp.verify, manifest/combined/inventory/promotion-integrity and full new-claim CI NOT RUN. Status PASSED_ORIGINAL_ROM_G2_SCRATCH / RESEARCH_ONLY; no new accepted C publication, no emulator gameplay.

### VM436 canonical integration — 23 November 2026

- Classification: `EXISTING_QUIRK_REPRODUCED`. The frozen 436-byte `func_8003EBAC_3F7AC` source from PR #193 retains its redundant 16-bit mask and final same-line stores. Its original source hash is `c1e4966ed0937947c05abdc672214d0d731cf84d43147a0acc50df3f54ab8baa`; both negative controls remain unchanged.
- The post-2,164 stage compiles the header-adapted mixed VM source with original IDO 5.3, preserving all 436 original instruction bytes and 8 symbolic relocations. The complete 32 MiB original ROM matches at 2,165 C, with 7,376 ELF identities (only the previously documented 48-to-56-byte annotation exception), 82,103 semantic relocations, 26,714 stable globals and strict inventory 2,165 C / 5,198 ASM. Full local CI exit 0, including 4,096 actual-source ASan/UBSan cases. Proof: `decomp/results/usa_script_vm436_2165_g2_20261123.json`. No gameplay verification.

## 24 November 2026 — initializer source-order provenance replay (existing quirk)

`func_8020D724_5C8BF4`: #214's baseline-labelled blob 16a5a12f… has the documented negative SHA-256 ff3cacfd…; 68/73 words, first mismatch +0x3C, all 19 named relocs. The store-after-constants blob 94c510b8… has the documented positive SHA-256 08da2274… and 73/73 words, 19/19 relocations. Original full IDO flags, original ROM and ELF authenticated. One source-order change, same compiler and flags; `EXISTING_QUIRK_REPRODUCED`. No general new compiler finding. For both regional descriptor callbacks, existing guarded undefined `D_3B03C` zero-sized OBJECT→original ABS NOTYPE metadata correction preserves instructions and every relocation, and integrated exact original global identities. See `decomp/research/cright_promotion_checkpoint_20261124/evidence.json`.

## 24 November 2026 — Japan C-Right6 integrated original ABS metadata replay (existing quirk)

- `func_802124AC_5CDA3C` uses `D_3B03C`; original linked global is ABS/NOTYPE, original IDO emits undefined OBJECT size 0. The prior-ELF guard verifies exact identity, changes only one `st_info` byte and verifies unchanged `.text` and `.rel.text`. Complete JP2534 original-ROM G2, 80,745 semantic relocations and 26,393 stable globals match; `EXISTING_QUIRK_REPRODUCED`. Other six-source compilation outcomes are `NO_NEW_COMPILER_FINDING`, with exact source and prior-ledger hashes, original addresses, instruction extents and named relocations recorded in `decomp/results/japan_0_2534_cright6_g2_20261124.json` and `decomp/research/cright_promotion_checkpoint_20261124/jp6-isolated-report.json`. No new compiler variant or altered instruction/relocation policy. An interrupted historical native100 replay used an incompatible Splat owner layout; regenerated an independent exact original upstream Splat reference and rebuilt all 100 objects from the unchanged verified JP2428 predecessor. This was a tooling input issue, not an IDO code mismatch.


## 24 November 2026 — transition-state offset provenance (EXISTING_QUIRK_REPRODUCED)

USA 454C original assembly contains four synthetic D_3ADD6 offset relocations; independent original ASM with numeric HI/LO displacements links the original expanded and retail ROM exactly and matches the complete native successor relocation multiset (82098), without altering compiler output. Japan 4470 direct g_system field formulation is not exact; a static tail view at `(u8 *)&g_system + 0x30000` preserves all 29 instructions and 9 independent numeric-reference relocations without introducing a new absolute alias. The previously isolated extern-tail alias is not the promotion source. This is existing expression/addressing and offset-provenance behavior, not a new compiler claim. Source files and isolated hashes: decomp/research/transition_state_20261124/. USA 3CF0 and JP 3C90 remain ASM pending caller interface and native proof respectively. Full candidate CI and canonical publication not established by this checkpoint.

Japan full linked replay independently confirms all 90 expected synthetic original ABS offset relocation removals, no extra global aliases, 80655 exact semantic relocations, unchanged 7376 positive FUNC identities and 26393 stable globals. Reassembling the two original parent objects initially reintroduced alignment padding: original text extents were restored with the existing guarded zero-padding trim; first retry also identified the Makefile encoded-source header search path, fixed by staging the identical header under src. Both final full ROMs match. Canonical candidate CI remains unrun.


## 24 November 2026 — transition-state integrated promotion verification

EXISTING_QUIRK_REPRODUCED: prior recorded padding and synthetic ABS-offset reference differences independently reproduced at original addresses. Exactly four USA and ninety Japanese synthetic reference relocations differ from the historical Splat reference; the independently assembled numeric original reference and native candidate have identical final code and semantic relocations. Both full expanded and retail ROMs match. No native compiler output was edited. Native negative controls and retained non-matching candidates remain in the transition research directory. Full candidate CI and promotion integrity now PASS; historical staging notes above are retained as evidence.

## 2026-11-24 — USA 3CF0 full unit, generated pool and assembly-call boundary

`EXISTING_QUIRK_REPRODUCED`: native IDO source `research/transition_final_20261124/arg_s32_add.c` compiles all 568 bytes exactly. The historical C prototype is unknown: the sole direct symbolic reference in the accepted predecessor is the assembly handler table entry at ROM 0x59544, dispatched through the existing ASM `jalr` at ROM 0x2CA0. Incoming `a0` is overwritten at target +0x10 before use; no active C caller or header declaration is present. The source formal `s32 state` is an assembly-boundary implementation, not a recovered historical declaration. Any future C caller must revalidate the interface. Two no-argument variants failed (137/142 and 63/142). Do not claim an exact no-argument source.

Whole 2,256-byte transition unit and five-entry 20-byte pool independently reassembled from pinned original ASM using verified numeric ABS offsets and local table ownership. Exact 125 text + 5 pool relocations. Native compiler-owned 12-byte trailing zero alignment padding is trimmed by section metadata only; original `.rodata` prefix and suffix are 364 and 512 bytes. Original table address/name/size preserved by an assembler alias. Two original ABS undefined symbol types (`func_801CB460`, `D_801CCB7C`) need guarded restoration to NOTYPE, matching exact predecessor identity and eight recorded relocation sites; no instruction or relocation bytes edited. Independent original reference restores the two historical OBJECT declarations for existing siblings. Full original USA expanded/retail ROM, 7,376 FUNC identities, 26,714 stable globals, 82,080 semantic relocations and strict candidate inventory pass in the standalone native replay. Exact predecessor relocation delta: 25 named records removed, 7 local section records added, including 18 synthetic ABS field-offset records removed. No raw ROM, assembly, or object included in the repo.

Japan `func_80003090_3C90` remains ASM; seven bounded variants (plus baseline replay) failed to improve the 85/111 best full-width result. Local no-argument best 79/111. First-mismatch, native source and negative controls recorded in `research/transition_final_20261124/`; `NO_NEW_COMPILER_FINDING`. The 70,400 actual-source semantic cases pass under GCC and Clang but do not establish native equality or promotion. No new gameplay evidence.

### USA consolidated29 original ABS metadata — EXISTING_QUIRK_REPRODUCED (24 November 2026)

- Original USA `func_801CBF5C_69EB7C` (60 bytes), native pinned IDO5.3, production flags in `research/consolidated42_20261124/usa_manifest.json`. Initial original-ROM exact 2354-C link changes one original stable ABS symbol `D_801D7030_6A9C50` from NOTYPE to OBJECT (native declaration size 36). The uncorrected link fails stable-global equality. Reuse the guarded `native251_promotion.restore_undefined_type` only after checking original ABS identity, symbol size and original references. Exactly one `st_info` byte is restored, with unchanged native code and relocation bytes. Independent original-reference native tests, original ELF extent, full original expanded/retail ROMs and all 82,080 canonical semantic relocations match. All 29 deliberately altered source controls fail native equality. The scheduler `func_80035314_35F14` original-symbol spelling correction resolves a relocation-name mismatch without changing instructions; do not generalize to other symbols. Per-attempt hashes, first differences and exact flags retained in the source manifest. No new generalized compiler finding beyond this reproduced metadata behavior.

### USA202 / Japan100 additive native batch — EXISTING_QUIRK_REPRODUCED (25 November 2026)

- First combined USA link reproduced original text and relocation records but changed the stable ABS symbol types. The independent predecessor ELF identifies the exact original ABS NOTYPE symbols; pinned IDO 5.3 emitted undefined GLOBAL OBJECT records. `research/batch302_20261125/abs_metadata.py` and the existing guarded restoration routine correct one `st_info` byte per verified record (73 USA input records, five Japan). Two already-verified USA linked inline-symbol restorations are also reproduced. Guarded metadata restoration is not an instruction/relocation rewrite. The original-ROM, all FUNC identities, all stable global identities and complete canonical semantic relocation gates remain mandatory.
- Nine USA targets start after originally unowned zero padding in their ASM parents. Preserve the zero prefix independently in the owner split; do not treat it as a function body or remove it. Five USA targets require two existing mixed source units (`src/92F0.c`, `src/return_zero.c`); retain the exact whole-unit text and original linked identities. Japanese reference slices require the original assembler preamble; independently assembled references are used rather than deriving any instruction from candidate C. These are layout/reference constraints, not new IDO instructions or relocation exceptions.
- Per-source attempt evidence, exact compiler flags, original ROM/VMA/extent, source/control hashes and first mismatch classifications are recorded in `research/batch302_20261125/{usa,japan_0}-candidates.json` and the regional dated native proof reports. The 302 native negative controls are independently rejected. Ledger behaviour is not generalized to unknown symbols or other compiler versions; each new attempt must reproduce the original identity guards.

### Wave194 native promotion — existing source-line and ABS metadata quirks reproduced (25 November 2026)

- `func_802121EC_5CD6BC` (USA, 180 bytes, four named relocations): previous typed-context source differs at +16 (four differing words); physical-line grouping recovers exact text/extent/relocations. The successful, earlier failed and altered negative C sources and SHA-256 evidence are in `decomp/research/wave194_20261125/`. Existing source-line scheduling quirk independently reproduced; source formatting is proof-relevant. The altered negative differs at +0, has 192-byte extent and fails relocation comparison. Other 193 successful research sources classified NO_NEW_COMPILER_FINDING; absolute-symbol typed byte-address forms recover 23 USA functions without any relaxation of named relocation/addend equality.
- Integrated original ABS metadata: existing guarded type-only helper independently restores 47 USA and 35 Japanese input symbol records; all code/data/relocations unchanged. Exact full ROM, ELF function ownership and globals after relink. No new generalized compiler quirk. Per-source positive and negative outcomes, flags and hashes retained in manifest and dated native reports; original research provenance retained separately.
- Japanese interior label `.L08004178_6C8338` within `func_080040B8_6C8278` (356 bytes, +0xC0). Original Splat label is local; previous synthetic assembly split globalized it, introducing one R_MIPS_PC16 at `0x08004154`. Exact native C resolves the same local branch. Preserve original section-relative global identity via linker alias; independently assemble and link original local and previously globalized original-ASM forms, comparing both complete ROMs and both entire respective semantic relocation inventories (80,654 and 80,655), plus all positive function and stable global identities. Omission of alias fails to link specifically at the original label. No candidate instruction/relocation rewriting or filtered comparison; old globalized predecessor comparison remains unequal. This is source/assembly provenance, not a new compiler quirk (NO_NEW_COMPILER_FINDING). See `alias_proof.py` and dated Japan native stage proof. Both independently linked original references exact.

## 2026-11-25 — Promo367 integrated original-IDO replay

- All 367 positive candidate sources (282 USA, 85 Japan) and their 367 separately compiled altered-source negative controls were replayed against independently assembled original function instructions, extents and named relocations. Each positive/negative source hash, exact flags and prior research classification is retained in `research/promo367_20261125/*-candidates.json`; each fresh positive/negative result is recorded in the dated regional G2 reports. Fresh function-level outcome: `NO_NEW_COMPILER_FINDING` for all 367.
- `EXISTING_QUIRK_REPRODUCED`: USA 14 guarded original ABS input symbol type records and Japan one, using the existing original-provenance gate. The initial USA link matched original ROM bytes, positive function identities, ownership and semantic relocations, but failed global type identity. Two new zero-size original ABS FUNC annotations (`D_08003690_704790`, `D_08002360_6C1AB0`) became NOTYPE in the split link. `inline_metadata.py` requires exact original and predecessor FUNC identity, exact candidate NOTYPE identity, and changes only the two guarded ELF symbol `st_info` bytes. The two prior USA linked metadata restorations are preserved. No instruction or relocation records patched; full globals and ROM equality rechecked after correction. Initial failure retained in `initial_link_diagnostic.json`. This is a reproduction of the established IDO/Splat metadata-only issue, not a new compiler finding.

## 2026-11-25 — JP 2BE0 full integration and direct-vs-explicit increment factorial

EXISTING_QUIRK_REPRODUCED: fresh original IDO 5.3 at ROM 0x2BE0, VMA 0x80001FE0, 120 bytes. An 80-byte enclosing local restores the exact 0x68 stack frame; the 72-byte local negative differs. Both independently assembled named and numeric original references link original bytes; two synthetic D_3ADD4 HI/LO offsets are absent from native numeric source. Full original-ASM shadow independently reproduces exact original expanded and retail ROMs, all identities, and 80652 relocations. Native candidate matches the shadow without editing any instruction or relocation. Source and negative hashes, flags and independent reference delta are in results/japan_0_2843_dispatcher_g2_20261125.json. Historical extra local purpose remains unknown.

4408 direct increment and explicit byte-local factorial: 26/26 (direct), 23/26 (direct masked), 21/26 (explicit), 23/26 (explicit masked); 3C90 counterparts 88/111, 67/111, 87/111, 108/111. Diagnostic codegen reports the donor load xr15->xr3 with explicit local while base xr2 remains; the redundant mask adds a temporary. For 3C90 explicit also changes pointer allocation xr2->xr3; masked explicit preserves 108/111. Eight normal and eight diagnostic native links agree. No new general allocator law and no new 3C90 match. Each variant, exact flags, source digest, first mismatch, relocation counts and generator registers in research/jp_dispatcher_20261125/factorial/evidence/. 2,097,152 actual-source host sanitizer cases PASS.

## 2026-11-25 — Promo195 native integration

All 195 isolated candidates and altered negative controls independently recompiled with original IDO 5.3 and exact original-address extent, bytes and named relocation records. The fresh isolated replay introduced no new compiler finding; prior research classifications remain attached to the source manifests. EXISTING_QUIRK_REPRODUCED: USA `func_801FADE0_6261C0` references `D_8020EF30_63A310`, for which original ELF ABS NOTYPE identity is restored from IDO undefined OBJECT size 4 by the existing guarded metadata helper, changing exactly one st_info byte. All instruction and relocation bytes unchanged. All 82,080 USA and 80,652 Japan canonical semantic relocations, 7,376 function identities per region, stable global symbols and both expanded and retail ROMs exact. No new general compiler rule. Dated native reports and source/control fingerprints are retained in `research/promo195_20261125/` and `results/`.

## 2026-11-26 UTC — Promo65 native integration and measured SDK flags

NO_NEW_COMPILER_FINDING: all 65 source/control pairs were recompiled with original IDO 5.3 against independent original Splat extents and exact named relocation records. Seven regional instances require source-specific effective flags: USA `osCreateMesgQueue`, `osViSwapBuffer`, `osSpTaskYielded`, `osVirtualToPhysical` and Japan `osSpTaskYielded`, `osVirtualToPhysical` match `-O1`; USA `MusPtrBankGetCurrent` matches `-O2 -g3`. Each default-flag control was independently compiled and fails exact equality; every altered-source negative is rejected. These are measured reproducible settings, not unique historical build command-line or translation-unit claims, and not a generalized IDO rule. Per-attempt ledger hash, source/control hashes and flags are pinned in the dated G2 reports and `research/promo65_20261125/sdk_flag_provenance.json`. EXISTING_QUIRK_REPRODUCED: four previously proven USA linked zero-size label type restorations, no new correction. Both complete original expanded and retail ROMs, all original function/global identities, semantic relocation multisets and strict ownership pass. The full USA verifier reproduced the staged proof exactly before this append; earlier ledger bytes are unchanged.

## 2026-11-26 — Ebi Slide9 native integration

NO_NEW_COMPILER_FINDING: nine original IDO source/control pairs independently recompiled and compared to original Splat-derived instruction extents and named relocations (4,020 bytes, 169 named relocations). All controls rejected. Prior research classifications retained. EXISTING_QUIRK_REPRODUCED: five USA input ABS metadata restorations for D_800C7AE0 (two), D_800C7DB4 (two) and D_800C7DB2 (one), using existing original-provenance guard. Exactly one st_info byte per affected record, code/relocations unchanged; four previously verified USA zero-size linked metadata restorations repeated. No new general compiler rule. Both full original expanded and retail ROMs, all original positive FUNC and stable globals, semantic relocation multisets, and strict ownership match. See dated regional G2 records for exact flags, source digests and control results.

### Warp Batch A original ABS metadata — EXISTING_QUIRK_REPRODUCED, 26 November 2026

All 19 isolated candidate and altered-source IDO replays retained exact flags and source/ROM fingerprints; NO_NEW_COMPILER_FINDING for the new object replays. The combined link reproduced the previously verified original ABS NOTYPE metadata issue. The existing guarded restoration changed only one `st_info` byte per authenticated input record and verified unchanged instructions and relocations. usa: func_80035964_36564.c:D_C2D90, func_80037548_38148.c:D_8015C830_15D430, func_80037548_38148.c:D_3AFE0, func_80037548_38148.c:D_8015C840_15D440; japan_0: func_800355D4_361D4.c:D_C2D90, func_800371B8_37DB8.c:D_3AFE0. Both complete expanded and retail ROMs, positive FUNC identities, stable global identities, semantic relocations and ownership matched after relinking. No new compiler workaround. Evidence: `decomp/results/usa_warp_batch_a_g2_20261126.json`, `decomp/results/japan_0_warp_batch_a_g2_20261126.json`, and the original native replay under `decomp/research/warp_batch_a_20261126/`.

## 2026-11-26 — Promo36 rebased native integration on USA 3066 / JP 3004

- Base `stable/decomp@8b195d8ce5a31723a71af428ee4f7bccf32b0bf8`, upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, pinned IDO 5.3. All 36 original-address C candidates (USA 21 / 1,776 B; Japan 15 / 1,176 B) and all 36 altered-source negative controls replayed with zero overlap against canonical USA 3,066 / JP 3,004.
- Existing guarded undefined-ABS symbol-type metadata restoration reproduced (`EXISTING_QUIRK_REPRODUCED`, 1 `st_info` byte per symbol, code and relocations unchanged): USA `D_8020EF08_63A2E8` (`func_801E4194_60F574.c.o`), `D_3AFE0` (`func_800374AC_380AC.c.o`), `D_3B014` (`func_800369B4_375B4.c.o`); Japan `D_3B014` (`func_80036624_37224.c.o`). All 36 individual source compilations record `NO_NEW_COMPILER_FINDING`.

## 2026-11-26 — Unified batch registry Batch #1 (`cross_region_zero_token_18`, USA +4 / JP +14)

- Base `stable/decomp@ff73d60a4c864c783af8b60c7eb09ef786139baa`, upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, pinned IDO 5.3. All 18 zero-token cross-region mechanically ported original-address C candidates (USA 4 / 528 B; Japan 14 / 1,248 B) and all 18 altered-source negative controls passed full native G2 verification via `decomp.run_promotion`.
- Existing guarded undefined-ABS symbol-type metadata restoration reproduced (`EXISTING_QUIRK_REPRODUCED`, 1 `st_info` byte, code and relocations unchanged): Japan `D_3B014` (`build/japan_0/src/xreg001/func_80036660_37260.c.o`); USA had 0 ABS restorations. All 18 individual source compilations record `NO_NEW_COMPILER_FINDING`.

## 2026-11-26 — Unified batch registry Batch #2 (`pilot_exec_batch2_25`, USA +11 / JP +14, proven `-O2 -g3` records)

- Base `stable/decomp@92ea1a5930eb75c6bc85a2799868bb6db2a0b8c5`, upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, pinned IDO 5.3. All 25 original-address C candidates (USA 11 / 808 B; Japan 14 / 968 B) and all 25 altered-source negative controls passed full native G2 verification via `decomp.run_promotion`.
- Eight individually proven `-O2 -g3` records (USA `func_8003C0AC_3CCAC`, `func_8003C47C_3D07C`, `func_8003CB48_3D748`, `func_8003CCCC_3D8CC`; Japan `func_8003BD1C_3C91C`, `func_8003C0EC_3CCEC`, `func_8003C7B8_3D3B8`, `func_8003C93C_3D53C`) preserve `jr $ra; nop` delay-slot non-filling and reject standard `-O2` default-flag controls. No blanket flag rule assumed outside individually verified functions.
- Existing guarded undefined-ABS symbol-type metadata restoration reproduced (`EXISTING_QUIRK_REPRODUCED`, 1 `st_info` byte per symbol, code and relocations unchanged) on 6 USA records (`D_801C1728_1C2328`, `D_801C172C_1C232C` across `func_8003C0AC_3CCAC.c.o`, `func_8003C47C_3D07C.c.o`, `func_8003CB48_3D748.c.o`, `func_8003CCCC_3D8CC.c.o`); Japan had 0 ABS restorations. All 25 individual source compilations record `NO_NEW_COMPILER_FINDING`.

## 2026-11-26 — Unified batch registry Batch #3 (`harvest_o2g3_batch3_38`, USA +19 / JP +19, proven `-O2 -g3` & `-O1` zero-token sweep)

- Base `stable/decomp@863311ba349822c129cc257c10d6d9f7dba5ea73`, upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, pinned IDO 5.3. All 38 zero-token original-address C candidates (USA 19 / 1,452 B; Japan 19 / 1,452 B) and all 38 altered-source negative controls passed full native G2 verification via `decomp.run_promotion`.
- Thirty-six individually proven `-O2 -g3` records (18 USA in `389C0.s`/`3AF70.s`/`3C010.s` mirrored 1:1 with 18 Japan in `main_38630`/`main_3ABE0`/`main_3BC80`) and two individually proven `-O1` records (USA `func_801CE8A4_63D6F4` ↔ Japan `func_801D3FD4_6424C4`, 40 B each) individually failed default `-O2` negative controls. No blanket flag rule assumed outside individually verified functions.
- Existing guarded undefined-ABS symbol-type metadata restoration reproduced (`EXISTING_QUIRK_REPRODUCED`, 1 `st_info` byte per symbol, code and relocations unchanged) on 29 USA records (`D_80171FB8_172BB8`, `D_80171FC8_172BC8`, `D_801C1728_1C2328`, `D_801C172C_1C232C` across 18 objects); Japan had 0 ABS restorations. All 38 individual source compilations record `NO_NEW_COMPILER_FINDING`.

## 2026-11-26 — Unified batch registry Batch #4 (`exec_batch4_45`, USA +23 / JP +22, parallel Flash Executor wave)

- Base `stable/decomp@23e5ccbb7ac1b4613f546331b25b95a7ecdba4ab`, upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, pinned IDO 5.3. All 45 original-address C candidates (USA 23 / 1,892 B; Japan 22 / 1,844 B) and all 45 altered-source negative controls passed full native G2 verification via `decomp.run_promotion`.
- Two individually proven `-O2 -g3` records (USA `func_8003C6B8_3D2B8` ↔ Japan `func_8003C328_3CF28`, 104 B each) individually rejected default `-O2` negative controls; the remaining 43 records match under standard `-O2`. No blanket flag rule assumed outside individually verified functions.
- Existing guarded undefined-ABS symbol-type metadata restoration reproduced (`EXISTING_QUIRK_REPRODUCED`, 1 `st_info` byte per symbol, code and relocations unchanged) on 2 USA records (`D_801C1728_1C2328` in `func_8003C6B8_3D2B8.c.o`, `D_8023B3A0_5F6870` in `func_8022306C_5DE53C.c.o`); Japan had 0 ABS restorations. All 45 individual source compilations record `NO_NEW_COMPILER_FINDING`.

## 2026-11-27 — Unified batch registry Batch #5 (`exec_batch5_42`, USA +23 / JP +19, parallel Flash Executor wave)

- Base `stable/decomp@ebbf7250d36857c7078e4b03f1d305341640222b`, upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, pinned IDO 5.3. All 42 original-address C candidates (USA 23 / 1,676 B; Japan 19 / 1,416 B) and all 42 altered-source negative controls passed full native G2 verification via `decomp.run_promotion`.
- Eight individually proven `-O2 -g3` records (USA `func_80038B98_39798`, `func_80038BC8_397C8`, `func_80038BF8_397F8`, `func_8003C620_3D220` ↔ Japan `func_80038808_39408`, `func_80038838_39438`, `func_80038868_39468`, `func_8003C290_3CE90`) individually rejected default `-O2` negative controls; the remaining 34 records match under standard `-O2`. No blanket flag rule assumed outside individually verified functions.
- Existing guarded undefined-ABS symbol-type metadata restoration reproduced (`EXISTING_QUIRK_REPRODUCED`, 1 `st_info` byte per symbol, code and relocations unchanged) on 3 USA records (`D_801689F8_1695F8` and `D_8015CC78` in `func_801FA128_5B6038.c.o`, `D_801C1728_1C2328` in `func_8003C620_3D220.c.o`); Japan had 0 ABS restorations. All 42 individual source compilations record `NO_NEW_COMPILER_FINDING`.

## 2026-11-27 — Unified batch registry Batch #6 (`exec_batch6_77`, USA +42 / JP +35, 6-worker Flash Executor wave)

- Base `stable/decomp@0ad88225c1a11f85454b259103f0f4c6ff49fa16`, upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, pinned IDO 5.3. All 77 original-address C candidates (USA 42 / 3,900 B; Japan 35 / 3,260 B) and all 77 altered-source negative controls passed full native G2 verification via `decomp.run_promotion`.
- Ten individually proven `-O2 -g3` records (USA `func_80001928_2528`, `func_80001980_2580`, `func_800019C0_25C0`, `func_80001A00_2600`, `func_801CB58C_58749C`, `func_801FAD8C_5B6C9C`; Japan `func_800018C8_24C8`, `func_80001920_2520`, `func_80001960_2560`, `func_800019A0_25A0`) individually rejected default `-O2` negative controls; the remaining 67 records match under standard `-O2`. No blanket flag rule assumed outside individually verified functions.
- Existing guarded undefined-ABS symbol-type metadata restoration reproduced (`EXISTING_QUIRK_REPRODUCED`, 1 `st_info` byte per symbol, code and relocations unchanged) on 6 USA records (`D_80167EF8_168AF8` in `func_80010374_10F74.c.o`, `D_80168530_169130` & `D_8016852D_16912D` in `func_800196A4_1A2A4.c.o`, `D_800C7DB4` in `func_801E081C_59C72C.c.o`, `D_800C7DB2` in `func_801F6D68_5B2C78.c.o`, `D_3ADDF` in `func_801CB58C_58749C.c.o`); Japan had 0 ABS restorations. All 77 individual source compilations record `NO_NEW_COMPILER_FINDING`.

## 2026-11-27 — Unified batch registry Batch #7 (`exec_batch7_66`, USA +34 / JP +32, 6-worker Flash Executor wave)

- Base `stable/decomp@35a93f259cc00cde13eaa591008323df1278c24f`, upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, pinned IDO 5.3. All 66 original-address C candidates (USA 34 / 3,260 B; Japan 32 / 3,156 B) and all 66 altered-source negative controls passed full native G2 verification via `decomp.run_promotion`. All 66 match under standard `-O2` (zero nonstandard flag overrides).
- Existing guarded undefined-ABS symbol-type metadata restoration reproduced (`EXISTING_QUIRK_REPRODUCED`, 1 `st_info` byte per symbol, code and relocations unchanged) on 3 USA records (`D_801CE090_6AC550` & `D_801CE092_6AC552` in `func_801CB978_6A9E38.c.o`, `D_8020D238_5C9148` in `func_801DC988_598898.c.o`); Japan had 0 ABS restorations. All 66 individual source compilations record `NO_NEW_COMPILER_FINDING`.

## 2026-11-27 — Unified batch registry Batch #8 (`exec_batch8_74`, USA +38 / JP +36, 6-worker Flash Executor wave)

- Base `stable/decomp@745f5559a1fcb9a8d2d24488295b9b04bae2a3d0`, upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, pinned IDO 5.3. All 74 original-address C candidates (USA 38 / 3,916 B; Japan 36 / 3,664 B) and all 74 altered-source negative controls passed full native G2 verification via `decomp.run_promotion`.
- Three individually proven `-O2 -g3` records (USA `func_8003B79C_3C39C`, `func_801CB5C0_5F69A0`; Japan `func_8003B40C_3C00C`) individually rejected default `-O2` negative controls; the remaining 71 records match under standard `-O2`. No blanket flag rule assumed outside individually verified functions.
- Existing guarded undefined-ABS symbol-type metadata restoration reproduced (`EXISTING_QUIRK_REPRODUCED`, 1 `st_info` byte per symbol, code and relocations unchanged) on 3 USA records (`D_800C7DB2` in `func_801F6CC4_5B2BD4.c.o`, `D_801C1728_1C2328` in `func_8003B79C_3C39C.c.o`, `D_3ADDF` in `func_801CB5C0_5F69A0.c.o`); Japan had 0 ABS restorations. All 74 individual source compilations record `NO_NEW_COMPILER_FINDING`.

## 2026-11-27 — Unified batch registry Batch #9 (`exec_batch9_69`, USA +36 / JP +33, 6-worker Flash Executor wave)

- Base `stable/decomp@ca4051c7545edb94d5c31ba04504dc5cf070eaf2`, upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, pinned IDO 5.3. All 69 original-address C candidates (USA 36 / 3,752 B; Japan 33 / 3,440 B) and all 69 altered-source negative controls passed full native G2 verification via `decomp.run_promotion`. All 69 match under standard `-O2` (zero nonstandard flag overrides).
- Existing guarded undefined-ABS symbol-type metadata restoration reproduced (`EXISTING_QUIRK_REPRODUCED`, 1 `st_info` byte per symbol, code and relocations unchanged) on 3 USA records (`D_8015CDB6` in `func_080024A0_6B5740.c.o` & `func_080020D8_6B5378.c.o`, `D_800C7DB4` in `func_801DF8B8_59B7C8.c.o`); Japan had 0 ABS restorations. All 69 individual source compilations record `NO_NEW_COMPILER_FINDING`.

## 2026-11-27 — Unified batch registry Batch #10 (`exec_batch10_73`, USA +39 / JP +34, 6-worker Flash Executor wave)

- Base `stable/decomp@105267c952f85a2e348c6cc7273687451a8b9bc6`, upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, pinned IDO 5.3. All 73 original-address C candidates (USA 39 / 4,032 B; Japan 34 / 3,624 B) and all 73 altered-source negative controls passed full native G2 verification via `decomp.run_promotion`. All 73 match under standard `-O2` (zero nonstandard flag overrides).
- Existing guarded undefined-ABS symbol-type metadata restoration reproduced (`EXISTING_QUIRK_REPRODUCED`, 1 `st_info` byte per symbol, code and relocations unchanged) on 5 USA records (`D_80168170_168D70`, `D_80168180_168D80`, `D_80168184_168D84` in `func_80014D70_15970.c.o`, `D_3B07C` in `func_801DAEC8_6062A8.c.o`, `D_8015CDD0` in `func_08005C68_6B8F08.c.o`); Japan had 0 ABS restorations. All 73 individual source compilations record `NO_NEW_COMPILER_FINDING`.

## 2026-11-27 — Unified batch registry Batch #11 (`exec_batch11_136`, USA +81 / JP +55, combined Waves 11 + 12)

- Base `stable/decomp@4a039e421acc4832a4f44dfe6da26eb531ec6265`, upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, pinned IDO 5.3. All 136 original-address C candidates (USA 81 / 9,564 B; Japan 55 / 6,252 B) and all 136 altered-source negative controls passed full native G2 verification via `decomp.run_promotion`. All 136 match under standard `-O2` (zero nonstandard flag overrides).
- Existing guarded undefined-ABS symbol-type metadata restoration reproduced (`EXISTING_QUIRK_REPRODUCED`, 1 `st_info` byte per symbol, code and relocations unchanged) on 16 USA records (`D_8016DAF0_16E6F0` in `func_800379D0_385D0.c.o`; `D_8022B330_694D10`, `D_8022B328_694D08`, `D_8022D270_696C50`, `D_3ADB2`, `D_8022B324_694D04`, `D_8022F1B0_698B90` in `func_8020D2E0_676CC0.c.o`; `D_8015C5E4` in `func_801D9E28_595D38.c.o`; `D_8020D1DC_5C90EC` in `func_801D7818_593728.c.o`; `D_80167390` & `D_801671F0_167DF0` in `func_801CB71C_6A9BDC.c.o`, `func_801CB780_6A9C40.c.o`, and `func_801CB7E4_6A9CA4.c.o`; `D_3B07A` in `func_080000E8_71BB68.c.o`) and 1 Japan record (`D_3AFE0` in `func_800060D0_6CD0.c.o`). All 136 individual source compilations record `NO_NEW_COMPILER_FINDING`.

## 2026-11-27 — Unified batch registry Batch #12 (`exec_batch12_66`, USA +39 / JP +27, Tiered Swarm Pilot + Wave 13)

- Base `stable/decomp@d1fcb4b99a593f599c5729623e9300be33ff4e34`, upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, pinned IDO 5.3. All 66 original-address C candidates (USA 39 / 4,788 B; Japan 27 / 3,328 B) and all 66 altered-source negative controls passed full native G2 verification via `decomp.run_promotion`.
- One individually proven `-O2 -g3` record (USA `func_8003CF24_3DB24`, 124 B) individually rejected default `-O2` negative control; the remaining 65 records match under standard `-O2`. No blanket flag rule assumed outside individually verified functions.
- Existing guarded undefined-ABS symbol-type metadata restoration reproduced (`EXISTING_QUIRK_REPRODUCED`, 1 `st_info` byte per symbol, code and relocations unchanged) on 5 USA records (`D_3AFE0` in `func_801F7AA4_5B39B4.c.o`; `D_801C09CC_1C15CC`, `D_801C0A68_1C1668`, `D_801C1728_1C2328` in `func_8003CF24_3DB24.c.o`; `D_3ADE4` in `func_80208704_633AE4.c.o`) and 1 Japan record (`D_3ADE4` in `func_8020DE34_6388B4.c.o`). All 66 individual source compilations record `NO_NEW_COMPILER_FINDING`.

## 2026-11-27 — Unified batch registry Batch #13 (`exec_batch13_47`, USA +29 / JP +18, Zero-Token 520B + Swarm Wave 14)

- Base `stable/decomp@81ac095df0f81da6eea910face1f88a1c0bdc177`, upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, pinned IDO 5.3. All 47 original-address C candidates (USA 29 / 4,080 B; Japan 18 / 2,648 B) and all 47 altered-source negative controls passed full native G2 verification via `decomp.run_promotion`. All 47 match under standard `-O2` (zero nonstandard flag overrides).
- Existing guarded undefined-ABS symbol-type metadata restoration reproduced (`EXISTING_QUIRK_REPRODUCED`, 1 `st_info` byte per symbol, code and relocations unchanged) on 1 USA record (`D_8015CDB4` in `func_080028A4_6B5B44.c.o`); Japan had 0 ABS restorations. One Japan mirror (`func_08003FAC_6D7AAC`) was cleanly retained as ASM because its intra-function local label `.L08004018_6D7B18` is referenced externally by `func_80214C98_69C398`. All 47 individual source compilations record `NO_NEW_COMPILER_FINDING`.

## 2026-11-27 — Unified batch registry Batch #14 (`exec_batch14_40`, USA +24 / JP +16, Swarm Wave 15)

- Base `stable/decomp@4bc3228724d3050b81f14a75a611053853ae4317`, upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, pinned IDO 5.3. All 40 original-address C candidates (USA 24 / 3,240 B; Japan 16 / 1,948 B) and all 40 altered-source negative controls passed full native G2 verification via `decomp.run_promotion`. All 40 match under standard `-O2` (zero nonstandard flag overrides).
- Existing guarded undefined-ABS symbol-type metadata restoration reproduced (`EXISTING_QUIRK_REPRODUCED`, 1 `st_info` byte per symbol, code and relocations unchanged) on 16 USA records (`D_80217F98_676F48`..`D_80217FA8_676F58` across the 7 `66C250.s` siblings `func_802122F0`..`func_802125E4`, `D_800C7DB4` in `func_801DF120_59B030.c.o`, `D_CF8E8` in `func_08009298_6BC538.c.o`) and 1 Japan record (`D_CF8E8` in `func_08009234_6C0FB4.c.o`). One Japan mirror (`func_0800515C_6C931C`) was cleanly retained as ASM because its intra-function local label `.L080051A0_6C9360` is referenced externally by `func_80219320_682A10`. All 40 individual source compilations record `NO_NEW_COMPILER_FINDING`.

## 2026-11-28 — Pending native replay Japan +33

- `NEW_REPRODUCIBLE_QUIRK` (prior isolated replay): Japan `func_80011494_12094` and USA `func_80011908_12508`, 44 bytes each, standard native IDO 5.3 O2. Integer address computation before the null guard (`(T*)((u32)arg0+0x5C)`) preserves code order without null-pointer arithmetic on the 32-bit N64 ABI; moving the computation inside the guard failed. Altering first field assignment rejected (9 differing words, 48 vs 44 bytes). No host portability claim. Japan source and altered-source control included; USA remains research pending canonical G2.
- Japan full canonical G2: 33 exact positives, 33 rejected controls, zero metadata restorations. Each native run recorded `NO_NEW_COMPILER_FINDING` in the dated proof. Original flags, source hashes and prior research classifications are in the candidate manifest and `decomp/results/japan_0_pending_replay_jp33_g2_20261128.json`.
- Approved O2, O1 and O2-g3 controls on 20 pending special-flag functions (18 prior O2-g2, two prior O0) failed; no extension to compiler flag acceptance. Retain ASM.

### 2026-11-28 — Conservative cross-region addend adaptation regression (not a new compiler quirk)

`cross_region_adapt.infer_addend_variants` proposes a typed scalar-to-array source adjustment only for a unique supported named HI/LO pair, equal relocation identity, unchanged unrelated instructions and unambiguous primitive width. It does not alter original reference bytes or compiled objects. Retrospective fresh IDO replay recovered 19 of 31 previously investigated cases (2,128 B already in local G2 wave125); the remaining 12 had no safe automatic proposal. 71 compiler invocations including negative controls. No new compiler quirk or new matching function claimed. Per-attempt evidence: `research/colab_donor_wave125_20261128/followup/native_addend_regression.jsonl`.

### 30 November 2026 — USA pending replay ABS metadata and mixed owner (research only)

Prior replay reproduced the existing guarded data-symbol ABS restoration on 17 input records across 70 sources with exact pristine-baseline ROM, named semantic relocations, functions and globals. Do not extend this guard to undefined FUNC: `func_8000B51C_C11C` direct-call declarations match text/relocations but emit FUNC for original NOTYPE `func_801E5274`; char-address cast changed instructions and added a relocation. `func_80023788_24388` prior whole mixed `src/return_zero.c` unit replay preserved 1,680 text bytes and named relocations; altered division rejected. Both retain ASM ownership pending separate canonical verification. This checkpoint reauthenticates sources and rebuilds the original reference; no new compiler finding or canonical claim.

## 2026-11-30 — Pending USA replay +69 full native G2

- Base `face34b5377bbb31d67d69b1261eb25b94cbc425`; 69 standard O2 exact original-address positives, 69 altered-source negative controls rejected, 12,600 bytes. All native controls recorded in `results/usa_pending_replay_usa69_g2_20261130.json` as `NO_NEW_COMPILER_FINDING`, retaining the prior research outcomes. Exact complete expanded and retail ROMs, function identities, semantic relocations, globals and ownership; strict inventory passed. Guarded data-symbol ABS restoration reproduced for `D_8020C860_5C8770` in `func_801CB5D0_5874E0.c.o` and `D_3ADD4` in `func_80002040_2C40.c.o`; one st_info byte per object, code/relocations unchanged. Existing historical metadata restorations also replayed. No guard or flag policy extension. Predecessor ledger SHA-256 `3ed7fef00171951ad66a65c5373d4c6b423c6a471bf0b6d0b710db2f65efef21`. Two held standard cases remain assembly-owned as described above.

## 2026-12-01 — Unified batch registry Batch #17 (`exec_batch17_30`, USA +20 / JP +10, Swarm Wave 16 A/B)

- Base `stable/decomp@92dd6ed6`, upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, pinned IDO 5.3. All 30 original-address C candidates (USA 20 / 2,800 B; Japan 10 / 1,260 B) and all 30 altered-source negative controls passed full native G2 verification via `decomp.run_promotion`. All 30 match under standard `-O2` (zero nonstandard flag overrides).
- Existing guarded undefined-ABS symbol-type metadata restoration reproduced (`EXISTING_QUIRK_REPRODUCED`, 1 `st_info` byte per symbol, code and relocations unchanged) on 3 USA records and 1 Japan record. All 30 individual source compilations record `NO_NEW_COMPILER_FINDING`. Dated proofs: `decomp/results/usa_exec_batch17_30_g2_20261126.json`, `decomp/results/japan_0_exec_batch17_30_g2_20261126.json`.

## 2026-12-01 — Unified batch registry Batch #18 (`exec_batch18_51`, USA +31 / JP +20, Swarm Wave 17 6× Neon Low)

- Base `stable/decomp@82f78b85`, upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, pinned IDO 5.3. All 51 original-address C candidates (USA 31 / 4,824 B; Japan 20 / 3,216 B) and all 51 altered-source negative controls passed full native G2 verification via `decomp.run_promotion`. All 51 match under standard `-O2` (zero nonstandard flag overrides).
- Existing guarded undefined-ABS symbol-type metadata restoration reproduced (`EXISTING_QUIRK_REPRODUCED`, 1 `st_info` byte per symbol, code and relocations unchanged) on 22 USA records and 3 Japan records. One USA candidate (`func_08004660_705760`) was cleanly retained as ASM after hitting the fail-closed ABS `FUNC`/`NOTYPE` guard on `D_08004690_705790` (no guard extension). All 51 individual source compilations record `NO_NEW_COMPILER_FINDING`. Dated proofs: `decomp/results/usa_exec_batch18_51_g2_20261126.json`, `decomp/results/japan_0_exec_batch18_51_g2_20261126.json`.

## 2026-12-01 — Unified batch registry Batch #19 (`exec_batch19_102`, USA +61 / JP +41, Combined Swarm Waves 18 + 19 6× Neon Low)

- Base `stable/decomp@1262e0d3`, upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, pinned IDO 5.3. All 102 original-address C candidates (USA 61 / 9,012 B; Japan 41 / 6,144 B) and all 102 altered-source negative controls passed full native G2 verification via `decomp.run_promotion`. All 102 match under standard `-O2` (zero nonstandard flag overrides).
- Existing guarded undefined-ABS symbol-type metadata restoration reproduced (`EXISTING_QUIRK_REPRODUCED`, 1 `st_info` byte per symbol, code and relocations unchanged) on 20 USA records and 1 Japan record. `func_08004660_705760` (`D_08004690_705790` ABS `FUNC`/`NOTYPE`) remains retained as ASM and recorded in the escalation ledger. All 102 individual source compilations record `NO_NEW_COMPILER_FINDING`. Dated proofs: `decomp/results/usa_exec_batch19_102_g2_20261126.json`, `decomp/results/japan_0_exec_batch19_102_g2_20261126.json`.

## 2026-12-01 — Unified batch registry Batch #20 (`exec_batch20_84`, USA +52 / JP +32, Combined Swarm Waves 20 + 21 6× Neon Low)

- Base `stable/decomp@7b5f8f82`, upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, pinned IDO 5.3. All 84 original-address C candidates (USA 52 / 8,556 B; Japan 32 / 5,272 B) and all 84 altered-source negative controls passed full native G2 verification via `decomp.run_promotion`. All 84 match under standard `-O2` (zero nonstandard flag overrides).
- Existing guarded undefined-ABS symbol-type metadata restoration reproduced (`EXISTING_QUIRK_REPRODUCED`, 1 `st_info` byte per symbol, code and relocations unchanged) on 7 USA records and 3 Japan records. One USA candidate (`func_80036448_37048` in mixed C/ASM owner `src/object_flags.c`) was cleanly retained as ASM while its Japan counterpart promoted normally. All 84 individual source compilations record `NO_NEW_COMPILER_FINDING`. Dated proofs: `decomp/results/usa_exec_batch20_84_g2_20261126.json`, `decomp/results/japan_0_exec_batch20_84_g2_20261126.json`.

## 2026-12-01 — Unified batch registry Batch #21 (`exec_batch21_18`, USA +14 / JP +4, Swarm Wave 22 6× Neon Low)

- Base `stable/decomp@0b17b96f`, upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, pinned IDO 5.3. All 18 original-address C candidates (USA 14 / 2,900 B; Japan 4 / 800 B) and all 18 altered-source negative controls passed full native G2 verification via `decomp.run_promotion`. Seventeen match under standard `-O2`; one USA function (`func_80039E9C_3AA9C`, 160 B) matches under `-O2 -g3` with its default-`-O2` negative control explicitly rejected.
- Existing guarded undefined-ABS symbol-type metadata restoration reproduced (`EXISTING_QUIRK_REPRODUCED`, 1 `st_info` byte per symbol, code and relocations unchanged) on 3 USA records (0 Japan). All 18 individual source compilations record `NO_NEW_COMPILER_FINDING`. Dated proofs: `decomp/results/usa_exec_batch21_18_g2_20261126.json`, `decomp/results/japan_0_exec_batch21_18_g2_20261126.json`.

## 2026-12-02 — Unified batch registry Batch #22 (`exec_batch22_50`, USA +29 / JP +21, Combined Swarm Waves 23 + 24 6× Neon Low)

- Base `stable/decomp@a7e58fd0`, upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, pinned IDO 5.3. All 50 original-address C candidates (USA 29 / 5,512 B; Japan 21 / 3,688 B) and all 50 altered-source negative controls passed full native G2 verification via `decomp.run_promotion`. Two USA functions (`func_8003AE04_3BA04`, `func_8003CD84_3D984`, plus their Japan mirrors if applicable) match under `-O2 -g3` with default-`-O2` negative controls explicitly rejected; all others match under standard `-O2`.
- Existing guarded undefined-ABS symbol-type metadata restoration reproduced (`EXISTING_QUIRK_REPRODUCED`, 1 `st_info` byte per symbol, code and relocations unchanged) on 8 USA records (0 Japan). All 50 individual source compilations record `NO_NEW_COMPILER_FINDING`. Dated proofs: `decomp/results/usa_exec_batch22_50_g2_20261126.json`, `decomp/results/japan_0_exec_batch22_50_g2_20261126.json`.

## 2026-12-02 — Unified batch registry Batch #23 (`exec_batch23_49`, USA +23 / JP +26, Combined Swarm Waves 25 + 26 6× Neon Low)

- Base `stable/decomp@cbb558bf`, upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, pinned IDO 5.3. All 49 original-address C candidates (USA 23 / 2,448 B; Japan 26 / 2,772 B) and all 49 altered-source negative controls passed full native G2 verification via `decomp.run_promotion`. All 49 match under standard `-O2` (zero nonstandard flag overrides).
- Existing guarded undefined-ABS symbol-type metadata restoration reproduced (`EXISTING_QUIRK_REPRODUCED`, 1 `st_info` byte per symbol, code and relocations unchanged) on 8 USA records and 2 Japan records. All 49 individual source compilations record `NO_NEW_COMPILER_FINDING`. Wave 25 also confirmed that multi-`jr $ra` overlay (`08xxxxxx`) blocks frequently contain Splat-merged trailing `jr $ra; nop` stubs that cannot match standalone 16-byte-padded `.text`; single-`jr` filtering (`len(jr $ra) == 1`) avoids this trap cleanly. Dated proofs: `decomp/results/usa_exec_batch23_49_g2_20261126.json`, `decomp/results/japan_0_exec_batch23_49_g2_20261126.json`.

## 2 December 2026 — Skybox tile coordinate conversion and G2

`NO_NEW_COMPILER_FINDING` for the exact USA 22798 / Japan-0 22468 source. The credited upstream reconstruction assigns both integer source coordinates before the wrap condition. IDO schedules the conversions in each arm and spills the first packed tile word. The complete source, including its integer edge expressions, generated all 415 instructions and the four semantic relocations in both regional builds. The negative uses an inclusive threshold and fails native comparison. No general allocation rule is inferred from these coupled source differences. [Proof and source provenance](research/skybox_tile_promotion_20261202/README.md)

## 2026-12-03 — Unified batch registry Batch #24 (`exec_batch24_44`, USA +25 / JP +19, Combined Swarm Waves 27 + 28 6× Neon Low)

- Base `stable/decomp@5f8c1576` (after `skybox_tile_22798`), upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, pinned IDO 5.3. All 44 original-address C candidates (USA 25 / 4,164 B; Japan 19 / 2,972 B) and all 44 altered-source negative controls passed full native G2 verification via `decomp.run_promotion`. All 44 match under standard `-O2` (zero nonstandard flag overrides).
- Existing guarded undefined-ABS symbol-type metadata restoration reproduced (`EXISTING_QUIRK_REPRODUCED`, 1 `st_info` byte per symbol, code and relocations unchanged) on 6 USA records (0 Japan). All 44 individual source compilations record `NO_NEW_COMPILER_FINDING`. Dated proofs: `decomp/results/usa_exec_batch24_44_g2_20261126.json`, `decomp/results/japan_0_exec_batch24_44_g2_20261126.json`.

## 3 December 2026 — Skybox background wave 2 (`skybox_background_wave2`)

`NO_NEW_COMPILER_FINDING` for all fourteen credited upstream-adapted regional functions at their original addresses. All fourteen native positive object/relocation comparisons and altered-source negatives passed, first on 5f8c1576 and again on 34e05cff after Batch #24. Both full native G2 trials passed expanded/retail ROM equality, complete ELF identity/semantic relocations and strict inventory. Zero additional guarded undefined-ABS corrections; the existing USA inline-label metadata restoration reproduced without code or relocation changes. No change to compiler flags or verifier. Initialization remains ASM. Dated proofs: `results/usa_skybox_background_wave2_g2_20261203.json`, `results/japan_0_skybox_background_wave2_g2_20261203.json`.

## 4 December 2026: regional root symbol plus real field offsets

Japan `func_801FE6DC_5BA6AC`: `NO_NEW_COMPILER_FINDING`. A simple name mapping collapses two distinct USA declarations into one conflicting Japanese symbol. The original Japanese relocation addends identify the same `g_system` object and a page starting at +0x30000. C using the true root with the observed field offsets matches 136 bytes and all four named relocations; limiting the reset to nine records instead of ten is independently rejected. This is a target-specific source/ownership correction, **not** a general regional shift or relocation normalization. The separate held 64-byte and float-literal cases demonstrate that the same strategy cannot be applied indiscriminately. [Evidence and controlled failures](research/pr_cleanup_donor_20261204/README.md).

## 4 December 2026 — File 18 cutscene cutover: prior local-pool and ABS behaviours reproduced

EXISTING_QUIRK_REPRODUCED under pinned stock IDO 5.3 (-O2 -mips2, no -Olimit override) for original USA 0x677378 / VMA 0x8020D998 (17,348 bytes) and Japan-0 0x67BE78 / VMA 0x80212788 (17,336 bytes). First relocation-class difference is an original Splat synthetic field offset; original named form and independent original-Splat shadow both retain full ROM exactness. Shadow numerical expressions at 10 proven synthetic immediate sites, 50 local pool text references, and 48 local jump-table words produce precisely the complete native record multiset (+98, -60; no difference outside owned text and 336-byte pool per region). Authenticated original data-prefix/suffix bytes, all retained data relocations, each pool symbol and its original extent preserved.

USA additionally reproduces the previously guarded three one-byte ABS/NOTYPE metadata restorations; source bytes, raw payloads, relocation sections and ROM bytes unchanged. Independent controls change C behaviour at +0x435C, table target, table addend, pool literal and synthetic immediate. All ten fail exact proof as expected. See [source, exact flag/hash receipts, and replay](research/cutscene17k_20261204/README.md). No general compiler rule or comparator suppression is introduced.

### Texture-loader mixed unit: original ABS/NOTYPE metadata (2026-12-04)

The USA `92F0.c` owner keeps every text byte, all 156 named relocations, and
its original function identities when the native texture body replaces A148.
Native IDO promotes six named undefined symbols in this body to OBJECT; the
recompiled owner reproduces the existing D_8014FA54 case as well. The only
permitted restoration is the existing link-time ABS metadata guard, backed by
the exact original and predecessor linked NOTYPE identities. No instruction
or relocation bytes are modified. The independently rebuilt Japan loader keeps
the ordinary relocation path; only compiler alignment padding is trimmed.


### Cutscene direct callee current-predecessor replay (2026-12-04)

The fourteen already researched native IDO callee sources replay exactly after the texture-loader promotion.
The two action-wrapper prior source-line quirk classes remain `EXISTING_QUIRK_REPRODUCED`.
No new compiler behavior or metadata exception was needed. All 14 compiled behavior-negative controls
failed equivalence as intended; retained ASM fragments and the full original regional links passed.

### Neighbor350 whole-unit and inline-entry replay (5 December 2026)

The USA mixed owners reuse original declarations and preserve entire
object text, named relocations and retained ASM ownership while each
altered-source control changes its target bytes. No compiler flags change
within these mixed owners (NO_NEW_COMPILER_FINDING).

The Japan-0 `func_08003CA4_6D77A4` metadata check independently reproduced
the loss of the original zero-size ABS FUNC entry
`D_08003D10_6D7810` at +0x6C: without its label the native output shows
NOTYPE despite exact ROM bytes and relocations. The replay verifies the
original assembly and object association, then retains the exact entry
with a zero-storage, zero-relocation declaration. The native owning
object is unchanged, and the complete strict global and relocation
comparators still pass. This is a scoped source-layout finding, not a
general IDO code-generation or symbol-type exception. The original IDO
flags, candidate and control hashes are in the regional manifests.

### Neighbor64 verification (5 December 2026)

Replay on the exact post-#342 predecessor used per-source recorded IDO
flags (including existing scoped SDK/debug precedents). Each nondefault
flag set rejected its compiled default-flag control. Existing guarded ABS
metadata restoration reproduced for five USA and two Japan-0 symbols;
no text/relocation changes, new guard or generalized compiler finding.
See the neighbor64 manifests and dated original-ROM G2 proof.

### Neighbor200: original local PC16 provenance and mixed ownership (5 December 2026)

USA five mixed-input units reuse the existing types/ABI, with strict
whole-owner bytes, named relocations, extents and changed-behavior replay.
For Japan-0, the four original branches at 0x08000340 / 0x080007F8 /
0x08005188 / 0x08003FC8 resolve to local labels in the original Splat forms.
The predecessor ASM splits globalized those four exact labels, introducing
four internal R_MIPS_PC16 records. Independently assembling and linking
both authenticated ASM forms reproduces both complete graphs (80,686 local
and 80,690 globalized), and the native full Japan link exactly matches the
local graph. Section-relative aliases preserve original labels and all
named external references. Removing each alias independently fails the
link. No text or relocation rewrite and no general comparator exception.
This reproduces the scoped source-layout precedent, not a new compiler
optimization or a condition permitting arbitrary PC16 differences.

### Original libultra arithmetic: scoped MIPS3 O32 ELF flags (5 December 2026)

- **Outcome:** NEW_REPRODUCIBLE_QUIRK. Exactly 15 USA and 15 Japan-0 original
  libultra arithmetic helpers, with original extents and source hashes in
  `research/neighbor4_20261205`. Original IDO 5.3 SHA-256
  `76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`.
- **First discrepancy:** ELF linker ABI metadata, after exact isolated text,
  original extent and named relocations. The compiler accepts scoped
  `-O1 -mips3 -32` but the output advertises `0x20000000`. The same original
  SDK body independently assembled as O32 advertises `0x20001101`.
  The unmarked USA whole link rejected the 15 objects as incompatible.
- **Guarded correction:** original ELF32/MSB/MIPS relocatable reference and
  exact old/new flags required; preserve the compiler's noreorder decision
  and restore only the verified 32bitmode and O32 bits (`0x20001100`).
  Retest unchanged object remainder and exact original code, extent and
  named relocations. Original scopes, changed-behavior controls and default
  flags are independently validated per function. Wrong flags, address,
  owner, region, batch and ABI header are rejected. This is not a new
  default or authority for any other SDK function.

### USA 670820 fixed resource operands, original MIPS_NONE sites — 5 December 2026

- **Outcome:** NEW_REPRODUCIBLE_QUIRK, USA original 0x670820 / VMA 0x80211870 /
  1,952 bytes. Pinned IDO 5.3 settings and code/source digests are in
  `research/neighbor5_20261205`. First discrepancy: original symbolic
  address loading versus manually formed constants moved three instruction
  words. Plain symbolic C matches all 488 linked words but adds four
  named HI16/LO16 records that the original explicitly marked MIPS_NONE.
- **Exact form:** retain the original IDO -S output verbatim. Its original
  assembler resolves two independently authenticated fixed address declarations
  before assembly. Remove only the two unreferenced input-object exports
  by restoring canonical ordinary IDO symbol declarations; preserve the
  original full link definitions. No machine-code or relocation edits.
- **Controls:** plain -c has 203 records rather than the original 199;
  either omitted binding gives 201. Either +4 address fails the original
  image, and a changed resource selector fails despite the same 199
  records. Full regional G2 preserves original bytes, named relocations,
  original positive FUNC identities and stable symbol/ownership evidence.
  This adapter is limited to this exact original function.

### Eight SDK gu matrix wrappers require scoped IDO -O3 — 5 December 2026

- **Outcome:** NEW_REPRODUCIBLE_QUIRK. guAlign, guFrustum, guPosition and
  guLookAt each have exact USA and Japan-0 native witnesses; flags
  use the original SDK's optimization differences on just these functions.
- **First discrepancy:** stock -O2 changes call-argument scheduling and
  stack/scratch setup. The exact -O3 variant matches original text, size and
  named relocations. Eight unchanged-source -O2 comparisons and all
  source-mutated behavior controls reject. See
  `research/neighbor6_20261205` for flags, addresses and per-function source
  pins; whole-ROM comparison and compiler default/control evidence are
  frozen in this batch's receipts.
- **Limits:** no global flag change. Never apply this to a different
  original function, flags or source/control digest without new proof.

### USA File 32 original alabel type after C owner split — 5 December 2026

- **Outcome:** EXISTING_QUIRK_REPRODUCED on native
  `func_08003CAC_6D2D8C` (168 B). The pristine ASM records exactly one
  `alabel D_08003D10_6D2DF0` at VMA 0x08003D10 / ROM 0x6D2DF0.
- **First discrepancy:** whole ROM and named relocation checks passed, but
  uncorrected split-link failed the stable globals gate on this original
  zero-size global ABS FUNC. The pristine and predecessor ELFs both
  authenticate the original type and address.
- **Resolution:** scope the existing byte-exact symbol-table guard to this
  one original label and enclosing function. Restore its FUNC annotation
  only from the exact split-link NOTYPE record; reject wrong owner, address,
  missing/duplicate metadata evidence, and any bytes outside that symbol
  record. No machine code or relocations are rewritten.

### Six SDK audio wrappers use scoped IDO -O3 — 5 December 2026

- **Outcome:** NEW_REPRODUCIBLE_QUIRK. alSynSetFXParam, alResampleNew and
  alEnvmixerNew are exact in USA and Japan-0 using their scoped optimization
  profile, with instruction extent and named relocations unchanged.
- **Controls:** the unchanged source compiled under stock flags and every
  changed-behavior source reject in the pinned native trial. Exact original
  owners, extents, flags and source/control digests are bound by
  `research/neighbor7_20261205/sdk_scope.py`. No global optimization change.

### Inherited USA File 32 label after a later relink — 5 December 2026

- **Outcome:** EXISTING_QUIRK_REPRODUCED. A later split-link again emits
  D_08003D10_6D2DF0 as NOTYPE rather than its original zero-size ABS FUNC.
- **Guard:** pin the exact #347 predecessor ELF, original owner manifest and
  native receipt. The original labelled function is not changed; one disjoint sibling splits. Verify the
  pristine/predecessor/current symbol identity and restore only its
  symbol-info byte, leaving instructions and relocations untouched.

### Three empty callbacks use scoped IDO -O0 — 5 December 2026

- **Outcome:** NEW_REPRODUCIBLE_QUIRK. The two USA helpers and one Japanese
  helper use original 16-byte double-return bodies. Standard flags shrink
  the body, but the exact per-function -O0 profiles preserve it.
- Changed-behavior controls write a byte and reject. The allowlist pins exact
  source, negative, extent, owner and original code digests; no global flags
  change. The existing File 32 label guard rebases on exact #348 proof and
  parent ELF, preserving its one original symbol-info byte only.

### 8 December 2026: four USA donors in two active compiler owners

NO_NEW_COMPILER_FINDING for all four native owner attempts, independently
tested against #360. The controls change bytes within their respective
owners' targets. EXISTING_QUIRK_REPRODUCED for the guarded zero-size
linked ABS/NOTYPE identity: IDO labels `D_3AFE0`, `D_800C7AFA_C86FA` and
`D_800C7AFC_C86FC` as undefined OBJECT in the state owner. Existing guarded
restoration touches only one symbol type byte per record and leaves
code/relocations unchanged. No new generalized compiler rule. See the
[USA donor proofs](research/usadonor4_20261208/README.md).

### 9 December 2026: 35 Japan-0 scene/actor counterparts

NO_NEW_COMPILER_FINDING for all 35 ordinary IDO 5.3 -O2 native functions.
The canonical object gate accepted each exact candidate and rejected its
changed-source control, including the 88-byte three-resource release
helper, whose final call argument is shifted by one byte in the control.
The published predecessor and candidate share all 80,686 named semantic
relocations; no new metadata exception, guarded ABS change, or original
symbol restoration was needed in this batch. See [the JP35 source and
proof](research/jpactors35_20261209/README.md).

### 9 December 2026: USA File 35 embedded label

NO_NEW_COMPILER_FINDING for the 128-byte native IDO function and
EXISTING_QUIRK_REPRODUCED for its stock zero-size absolute FUNC at +0x24.
The ordinary split emits NOTYPE; the scoped repair restores one type
byte and no instructions or relocations. See [the File 35 native
source and verification](research/usactor1_20261209/README.md).

### 9 December 2026: USA File 22 dispatcher

Stock IDO 5.3 -O2 -mips2 matches all 92 code bytes; inverting the
callback selector is a failing native control. EXISTING_QUIRK_REPRODUCED:
the ordinary provenance guard restores one ELF symbol type byte for
undefined size-zero `D_3ADD6`. Instructions and relocations are unchanged.
The six already-published inline annotations carry forward unchanged.
See [scope and evidence](research/file22dispatch_20261209/README.md).

### Japan-0 File 22 dispatcher: original ABS type — EXISTING_QUIRK_REPRODUCED (9 December 2026)

For `func_801D0B90_6A2B70` (VMA `0x801D0B90`, ROM `0x6A2B70`, 92 B),
stock IDO 5.3 reproduces the original code and six named text relocations
with normal flags. A changed selector is rejected. The existing provenance
guard restores the original NOTYPE for the zero-size `D_3ADD6` ABS symbol
by changing one `st_info` byte. No instructions or relocation records change.
No new compiler flag or comparator exception is introduced. See the
[matching source and G2 receipt](research/file22dispatchjp_20261209/README.md).

### C11C function-shaped absolute alias, USA — EXISTING_QUIRK_REPRODUCED (10 December 2026)

The native #299 C11C function retains its six named references and 92 original bytes with stock IDO 5.3 `-O2 -mips2`; the changed source first differs at +0x1C. The whole link first fails on ELF symbol metadata: the directly called original absolute address `func_801E5274` changes from NOTYPE to FUNC. The array declaration variant generates an indirect call and fails (100 B, first code difference +0x1C). The guarded single-byte linked symbol restoration requires the original JAL, linker declaration and authenticated original and predecessor ELF provenance. Code, named relocations, global inventory and both USA ROMs match; no scope is inferred beyond this alias. See [sources and proof](research/c11c_20261210/README.md).

### USA transition field displacements, six #276 sources: EXISTING_QUIRK_REPRODUCED (10 December 2026)

Fresh exact-IDO replay reproduces the existing numeric small-offset quirk. Six native C and original-ASM references agree after independent source-level numeric formatting of exactly 45 pristine Splat-generated ABS HI16/LO16 sites. Original named ASM, independent numeric ASM, and native C were linked as three full USA images against the #371 published baseline. The unchanged ordinary comparator correctly rejects the named vs native link; the domain-specific gate allows only these exact six sources, exact predecessor, 45 signed-off sites, and pinned full native/shadow fingerprint. No MIPS instructions or relocation tables are modified, and no new global symbol repair is needed. See [sources and proof](research/warp276six_20261210/README.md).

### 10 December 2026: Ghost Toys regional event-flag callback - NO_NEW_COMPILER_FINDING

A mismatched register after the second flag query traced to the setter's return declaration. Using the already documented signed query / void setter semantics restored the original reload register in the USA; Japan independently reproduced all 140 bytes after regional symbol renaming. Both original owners retained all ten named relocations under stock IDO 5.3 -O2 -mips2. Changing only the second tested flag from 0x19B to 0x19D differs at +0x30 for both. No new metadata or relocation adjustment. See [sources, originals' identities and replay](research/ghostentrance2_20261210/README.md).

### 10 December 2026: File 13 switch-family provenance and alignment - EXISTING_QUIRK_REPRODUCED

Three USA originals 6273B4, 6274D0 and 6275EC matched 852 original text
bytes with 39 relocations and independently proved 132 pool bytes with
33 local pointers. The raw IDO object first shifts the next code and table
12 bytes; the strict scoped link rejects it. Guarded ELF section size
and original splice input alignment restore the authenticated owner layout
without changing payload or relocation bytes. The entire 82,106-record
native link matches the independently assembled original local reference,
with exactly six named records removed and 39 scoped records added vs
the ordinary named predecessor. Each changed duration fails at +0x34.
[Source and proof](research/usa_file13_switch3_20261210/README.md).

### 10 December 2026: JP File 27 exported dispatcher return - EXISTING_QUIRK_REPRODUCED

Stock IDO resolves four internal branches to the return instruction in `func_080012AC_6B51AC`, while original File 14 still takes that instruction's address. The original complete named graph and the independent local-branch assembly establish the exact four PC16 differences. A section-relative global at +0xB4 preserves both incoming references without changing instructions, adding bytes, or rewriting a relocation. An omitted or moved label and a changed command are rejected. [Original and native proof](research/jpdispatch192_20261210/README.md).

### JP-TILE332: File 22 paired row origins — NEW_REPRODUCIBLE_QUIRK (11 December 2026)

At 0x801D17F4 / 0x6A37D4 in Japan-0, 1,808 B, the earlier witness scheduled
a coordinate copy too early in the masked-row sequence (USA 442/452, first
difference at word 72). Keeping a redundant next-horizontal-origin refresh
on the back edge and recomputing the paired origins after the left clip but
before the right clamp reproduces all 452 words with stock IDO 5.3 -O2 -mips2.
Grouping the packet writes matters. The 320-to-288 right-edge control instead
changes one byte at +259 (word 64); HI16/LO16 are unchanged. This is evidence
for this renderer only, not original source spelling or a general optimisation rule.
The prior US diagnostic grid exceeded the normal variant limit; no search or
credit from that grid is part of this bounded Japan-only test. For complete
flags, source hashes and replay see [the one positive and one negative](research/jptile332_20261211/README.md).

### 12 December 2026: JP transition byte lifetimes — EXISTING_QUIRK_REPRODUCED

For 3658 and 3C90, keeping the already exhausted u8 countdown live until
*after* the system-owner reload gives stock IDO 5.3 the intended address
temporary without forcing a register. Omitting only that empty test yields
92/113 and 90/111 matching words. 3C90 also needs the selector live in case
one: removing that empty use yields 45/111 at 448 rather than 444 bytes.
381C uses ordinary C. All three use the stock -O2 -mips2 profile. These are
compiler witnesses, not evidence the original author wrote empty tests.
Only the two exact objects using the two untyped absolute labels need the
existing guarded undefined-symbol restoration. [Controls, object and ROM
checks](research/jp_transition_20261211/README.md).

### Japan-0 File 23: two address pairs for one Pak block, 12 December 2026

**JP23-PAK-ADDR, NEW_REPRODUCIBLE_QUIRK.** With stock IDO 5.3 and the ordinary
`-O2 -mips2` flags, directly indexing the status byte and passing the file
slot from the same aggregate shares the base computation. The result loses
one HI16/LO16 pair and four code bytes in each of five functions. In the
original Japan objects, *both* pairs name `D_8016C9E0_16D5E0`: the first
has addend `0x1A0`, the second zero. The USA donors instead use two labels.

Keep the SDK slot typed. For this ABI only, converting the status-array
address to a pointer-width unsigned integer *before* adding the port, then
reading through a byte pointer, preserves the two symbolic address pairs.
It does not bake in a guest address or alter the relocation table afterwards.
The cast uses the target's flat address representation; it is not a portable C
idiom or evidence for the original spelling. Byte offsets, volatile access
and block scope alone did not solve the observed case; a second status symbol
produced the wrong relocation binding. Inverted predicates leave the six
fixups per function intact but differ in one branch byte. [Exact attempts,
controls and boundaries](research/jpfile23_pak_20261212/README.md).

### JP-TILE332 USA replay — EXISTING_QUIRK_REPRODUCED (12 December 2026)

The USA File 22 renderer at 0x801CC0C4 / 0x69ECE4 reproduces the paired row
origins schedule under stock IDO 5.3 -O2 -mips2. The earlier witness first
diverged at word 72. All 452 words now match. The 320 → 288 clip control
changes only byte +259. Both named fixups still refer to D_801D701C_6A9C3C.
This observation applies to [the USA witness](research/usatile332_20261212/README.md).

### 12 December sweep replay, 13 December 2026

The paired sweep reproduces the existing IDO 5.3 float-pool and jump-table
ownership constraint. A literal can schedule differently from an external
float even with identical contents. The native object has a section-relative
HI16/LO16 pair. Test its untouched link at both original VMAs, every resolved
table destination, any trailing zero alignment, and a changed-data control
before using the existing immutable data owner. Compare raw text and raw
text relocation bytes again after the split. Five other source arguments
name non-C dot labels. Only the leading character of the undefined symbol
spelling may change, with its address authenticated in both original ELFs.
The scope is limited to the named rows in the
[sweep replay](research/sweep511_20261213/README.md).

The nine debug builds in the earlier two runs differed only in input
.mdebug. Reuse the JP18 clock control in IDO subprocesses only, then compare
the complete object sets from independent trials. The 18 audio -O3 cases
remain bound to their region, source and manifest. Each requires a separate
default-flags rejection. Per-source outcomes and the unsuccessful variants
are recorded alongside the sweep.


## 13 December 2026 — Japan-0 71C318 signed remainder

NEW_REPRODUCIBLE_QUIRK: Under the pinned IDO 5.3 profile, the incremented unsigned 16-bit value in Japan-0 71C318 (VMA 0x08000F58) is tested for zero remainder. The negative-four divisor matches 372 bytes and 22 named references. Changing only the divisor to positive four gives a 348-byte mask path, with the first different word at +0xA0. This comparison is distinct from the compiled behaviour-changing control. The sign did not change code for the different 6F5950 remainder test; do not treat it as a general equivalent-source rule.

## 2026-12-20 · File 18 ending controller, 16,792 bytes per region

**EXISTING_QUIRK_REPRODUCED.** IDO 5.3 at the stock O2 limit warns that
the procedure exceeds the optimisation threshold. Keep the ordinary flags.
Express the halfword increment on the concrete system pointer, keep the
counted six-slot cleanup and preserve the state-22 shift before multiplication.
In the US state 9 control, splitting the three local initialisers over three
source lines changes four words, first at +0x14BC. Keeping them on one line
yields 4,198 matching words. The Japan-0 port then matches with its own
symbols and timings. This observation is specific to this source and compiler.

For each region, compare the 236-byte pool with an independently assembled
reference. The existing File 18 split also owns the opening pool. Preserve
its placement, the separate 44-byte function and the last table's unowned
256-byte tail. The US compilation also reproduces the guarded undefined
OBJECT to NOTYPE restoration for D_80167C70. No instruction, data byte or
relocation is changed by that type correction. See
[the source, controls and measurements](research/ending16792_20261219/README.md).

### File 19 cleanup loops (20 December 2026)

`EXISTING_QUIRK_REPRODUCED` for IDO 5.3 source-line scheduling and
zero-sized ABS references. See [the controlled sources, flags, hashes
and instructions](research/file19_699b30_20261220/README.md).
In Japan-0 `699B30` and USA `695040`, six loops replace a slot with the
return value of a callback. Putting each assignment on its own line
moves the pointer step ahead of the back edge and the store into the
delay slot. The first differences are Japan +0x4ec and USA +0x4e4.
The first store uses offset 36 from the advanced pointer in place of
40 from the old one. The pool, calls and all but 12 words still agree.
Keep each of those six for loops and its body on one physical line.
An independent [small loop](research/file19_699b30_20261220/loop.c)
also gets the original order with an explicit step or post-test loop.

An early exit alone left Japan eight bytes short. Typing the counter at
+0x3add5 as a byte member recovered four. Passing the arithmetic directly
to a byte parameter recovered four more. Only then did the view-pointer
declaration order isolate the six remaining scheduling differences.
Five zero-sized ABS asset references per region require the existing
guarded symbol-type restoration. A changed timer threshold still fails
at +0x50 with identical relocations. These observations apply to this
pair and its small reproducer.

A second checkout also reproduced sensitivity to .mdebug provenance.
With the usual -O2 -mips2 flags, merely changing the absolute input
filename changed the Japan-0 object digest for both the exact source
and the timer control. Every other section agreed. IDO stores its source
argument even in this build. Compile the same standalone bytes using
a stable relative input path in an independent working directory. Two
different directories then yielded identical full objects for both
regions. See [the path controls](research/file19_699b30_20261220/path_controls.json).
The compiler output retains its original debug information.

### File 18 regional controllers: debug spelling, imported ABS types and actor-index spill

Both File 18 controllers use IDO 5.3 with `-O2 -mips2`. Compile a local file named
`candidate.c` from each trial directory: the absolute filename affects IDO
debug bytes and therefore the selected object fingerprint. The actual source
declares the sound helper's original void contract and preserves the actor
index across the spawn call in the real 152-byte frame using ordinary C.
The original ABS imports are `D_3ADF4` (both regions) and `D_800C7ABC` (USA only).
The replay asserts the predecessor definitions and adjusts only the reviewed
undefined type byte in each import, then verifies text, data and relocations
are unchanged by that normalization. The USA link inherits the existing
guarded regional ABS labels. The two compiler jump tables own 84 bytes and
add exactly 21 reference edges, with the original table names retained.

### 25 December 2026: File 72 retained float pool, existing scoped association reproduced

`EXISTING_QUIRK_REPRODUCED`: USA `func_080015C8_732878` (440 bytes) retains source-compiled 0.1f. The pre-relocation instructions match; the first provenance discrepancy is the compiler-local `.rodata` reference at +0x7C/+0x80 versus the original named owner `D_08001C74_732F24`. Verify all twelve original owner bytes, consume only the four-byte literal and reject all sixteen single-byte pool mutations, including padding. The independently linked untouched compiler object uses original VMAs. The reviewed section-symbol association preserves the raw instruction and relocation bytes, discards the duplicate compiler pool, and independently reassembles the adjacent 164-byte ASM function. Two original-ROM native trials, whole-stock independent ASM shadow and changed loop-limit control pass; negative changes only +0x123. The Japan counterpart remains unresolved. No generic compiler exception or historical gate changes. Exact inputs, flags, outcomes and replay in `research/dec25_file72_pilot/`.

### 25 December 2026: File 67 retained float pool, existing scoped association reproduced

`EXISTING_QUIRK_REPRODUCED`: USA `func_08000AB0_72A050` (236 bytes), first relocation discrepancy at +0x20/+0x24, compiler local `.rodata` versus exact named four-byte owner `D_08001474_72AA14` (16399.0f), 12 alignment bytes zero. Independently link unmodified native object at original VMAs, validate each pool mutation, reuse reviewed scoped symbol association without changing code or relocation bytes. Retain and independently reassemble 2,592-byte preceding ASM function. Negative changes timer decrement from one to two (one byte +0x67). Japanese callback 72E42C inferred from independently accepted registration, not native-verified. Exact proof and inputs in `research/dec25_file67_pilot/`.
The initial whole-ROM trial passed all allocated sections and strict graphs but independently assembled shadow differed at 14 zero-size global interior `.L` label symbol types in the retained owner (FUNC versus NOTYPE, no section/address/size/relocation difference). Explicit source `.type` declarations for the 14 exact pre-existing label names are required for exact predecessor shadow ELF; these declarations regenerate historic symbol types rather than modifying instruction/relocation bytes. All four trials are repeated with those declarations and the exact shadow assertion.

### 25 December 2026: File 32 original fixed MIPS_NONE phase address

EXISTING_QUIRK_REPRODUCED: USA `func_08004668_6D3748` (184 B). Ordinary literal C first differs at +0x7C (ORI versus ADDIU); symbolic C adds two named records where pinned original +0x78/+0x7C are MIPS_NONE for original anchor `func_080029C8_6D1AA8` at 0x080029C8 plus 40. Generate unchanged IDO -S stream, prepend exact original anchor definition and assemble with canonical IDO. Apply the existing 670820 scoped unexport pattern to exactly five bytes of the unreferenced anchor declaration, restoring the ordinary C undefined declaration; no instruction or relocation byte changes. The altered actor literal changes only +0x2F. The original 716-byte retained owner is independently assembled. Absolute assembler input paths caused first/repeat raw object fingerprints to differ despite exact full linked ELF; use a fixed relative input filename in each isolated root, retaining strict raw identity. The Japan counterpart is already accepted and uses its own original anchor. The ABI-dependent first indirect call relies on the existing IDO register convention; no portable signature claimed. See `research/dec25_file32_pilot/`.

### 26 December 2026: USA MAIN flag-setter pair

EXISTING_QUIRK_REPRODUCED: USA 212D4 and 212FC, original 40-byte C shape and six named relocations each. A 4-byte address bias and two-halfword backstep retain distinct address computations as in original accepted JP counterparts. Restore only the existing scoped one-byte undefined OBJECT to NOTYPE declaration for D_3AE24 (original ABS offset); real data pointer D_8015C5C8_15D1C8 resolves to original OBJECT in the linked ELF and keeps native C declaration unchanged. The first raw provenance check showed original ASM NOTYPE for this external pointer; the complete linked global/relocation identity verifies the resolved type. Retain and independently assemble the adjacent 660-byte ASM function with nine original interior FUNC declarations. Positive and shadow ROM/ELF/graph gates and both changed-source controls pass. No historic policy changes.
