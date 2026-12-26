# Goemon File 32 USA native exact research, 24 December 2026

**EXACT_ISOLATED_NATIVE_C_NOT_G2** — one new USA candidate (184 original bytes); zero accepted-count changes. Region-specific counterpart already accepted; no Japan promotion. All files source-only; no ROM, generated assembly, raw objects or binaries included.

## Pin and identity

* Stable/decomp #431 commit `712b61a87790933efb0770bfbb1923f1f331fd20`. Source artifact 17656039876 ZIP SHA-256 `172c797008ab1e42c934ec389c89690edf5f99ab8493d854a84c66dcc2a12809`. COMMIT + inner manifest verified on wave entry; no canonical writes.
* USA overlay File 32, `func_08004668_6D3748`: ROM `[0x6D3748,0x6D3800)`, VMA `0x08004668`, 184 bytes, not in #431 USA current unmarked inventory. Original USA expanded-ROM SHA-1 `6ea0ed71032ce08fc2745f412d84936382197494`.
* Original independent assembly and native C object have the same 184-byte original function body digest `d8c63fd8e223f25e13d09d41e67e372e061fdd63dbd1bcd857c80a15e6fd902b`, and identical sorted 12 relocation records (offset, MIPS type, symbol, type, binding, undefined section). The original ROM slice and projected native linked bytes have SHA-256 `af7bd5a519986c8aa131b51d26fad3e2a0f1ff9899b9271076e87c51d3f45f50`.
* IDO 5.3 compiler SHA-256 `76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0` and original -O2 -mips2 flags. Independent original reference is assembled from original ASM with opcode/operand payload unchanged; only comments, register spelling and assembler labels/directives are adapted. No generated binary payload edits.
* Source semantically initializes a scene actor: initial helper, flags/animation fields, float 1.0, arguments 3/2, pointer to a fixed phase entry within a local overlay function, callback registration. The first indirect call uses the incoming a0 register, exactly as the historical Japan C donor; its unprototyped zero-argument representation relies on this ABI register preservation and is not a portable C signature. Explicit argument in first indirect call produced 188 rather than 184 bytes; integration reviewers should check this ABI issue without weakening proof. All other call types were made explicit in the selected native C candidate.

## Original fixed-address proof and exact native result

Ordinary literal C compiles to 45/46 matching instructions. One mismatch: ORI vs original ADDIU at +0x7c. The original pinned upstream relocation configuration specifically labels the two literal address instructions at +0x78 and +0x7c as MIPS_NONE, actual original function `func_080029C8_6D1AA8` at VMA 0x080029C8 plus 40 bytes. The genuine function has 196 bytes, so this is a fixed address within that owner, not an invented linker symbol. The C source forms the pointer explicitly with the original anchor and addend. Ordinary IDO -c returns two extra HI16/LO16 relocations (14 instead of 12), so **must not be promoted as-is**.

Existing accepted precedent: canonical `decomp/COMPILER_QUIRKS.md` “USA 670820 fixed resource operands, original MIPS_NONE sites” and `decomp/research/neighbor5_20261205/us1952.py`. For this target, compile C to IDO -S, prepend exactly the original fixed address declaration, and assemble the entire unmodified generated compiler stream using the same IDO assembler. The assembler resolves the proven constant before emitting instructions. No instruction edits, synthetic literal pool, or relocation entry modifications. Independent reference (original unmodified ASM) and two independent native C builds match all 46 words, true extent, 12/12 named relocation tuples and typed refs. Projection of those 12 named HI16/LO16 relocations through in-place authorized USA symbol addresses matches all 184 bytes of original expanded ROM. This is **not** a full linked ELF or whole-ROM G2 result.

Two assembler declaration variants checked:
1. local assignment only: exact native payload and relocations; an unreferenced STB_LOCAL UND anchor symbol remains, with unusual index vs ELF symtab sh_info. GNU linker compatibility not tested;
2. documented 670820 variant: .globl + exact address declaration then restore only the now-unreferenced ABS input object's symbol-table entry to the exact corresponding ordinary IDO -c undefined declaration. Five metadata bytes change, never text/relocs or any other symbol. No extra externally visible definitions after restoration; body and relocations equal the independent original reference. This is conditional integration evidence, not approved canonical adapter: complete linker, stable symbols, prior original references and whole-ROM gates remain mandatory.

Controls: independently compiled source 0x2E0CE1 -> 0x2E0CE0 differs at +0x2c while retaining original relocations. Omitted binding produces 14 named relocs; wrong base +4 differs at +0x7c while retaining 12. All correctly reject. See proof.json for receipts.

## Japan counterpart

Japan-0 File32 `func_080045B8_6D80B8`, 184 bytes at VMA 0x080045B8, is genuinely the same actor initialization: fields/values/call shape match; its preexisting accepted candidate has an original 14 named relocations and uses its own local anchor `func_080029DC_6D64DC` + 0x14, with region-specific callbacks. Evidence:
- `decomp/research/astra_sweep1000_20261203/japan_0-candidates.json` name/size/owner entry (code SHA-256 13c026ded7093dc4784f67a42e73cdb149408ec9faf4d3995e7ad160d2cc342d).
- `decomp/research/astra_sweep1000_20261203/japan_0/func_080045B8_6D80B8/candidate.c`.
- `decomp/results/japan_0_pr_cleanup_japan1_g2_20261204.json` and #431 `decomp/results/japan_0_main_twins_7032_20261222_inventory.json` already include it among accepted unmarked owners.
Japan private ROM was not accessible in this wave; no fresh Japan proof or alteration. Do not double-count.

## Replay and next steps

Use an authorized checkout of pinned upstream with original File32 ASM and original compiler, privately owned expanded ROM, trusted USA symbol TOML, and pyelftools. Run:
`python3 prove.py PATH_TO_UPSTREAM PATH_TO_PRIVATE_EXPANDED_USA_ROM PATH_TO_USA_SYMS_TOML`.
The script reads original inputs in place and makes standalone temporary native build directories; no canonical writes. Perform all full predecessor restore, whole-ROM equality, full native ELF function/relocation/global identity, negative replay, local CI/publication gates against independently authenticated #431. If any fail, preserve this as exact isolated research only. Do not use an invented overlay linker symbol or waive existing proof gates.
