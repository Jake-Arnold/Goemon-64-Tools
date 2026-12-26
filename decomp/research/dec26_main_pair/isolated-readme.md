# #431 MAIN flag-setter isolated pair, 24 December 2026
**ISOLATED_EXACT, 2 new USA candidates / 80 original bytes; NOT CANONICAL G2. No counts or stable changes.**

Base stable/decomp 712b61a87790933efb0770bfbb1923f1f331fd20 (#431), authenticated artifact 17656039876 (outer SHA256 172c797008ab1e42c934ec389c89690edf5f99ab8493d854a84c66dcc2a12809). 6080 USA / 6215 candidate Japan. Original MAIN source owner 204B0.s. Both USA symbols absent from verified #431 current unmarked names; their Japan counterparts already present. This lane owns MAIN exclusively.

| USA function | ROM range | Behavior | Japan counterpart |
|---|---|---|---|
| func_800206D4_212D4 | [212D4,212FC) | OR bit 0 into the system-relative halfword at original ABS symbol D_3AE24 | func_800203A4_20FA4 |
| func_800206FC_212FC | [212FC,21324) | OR bit 7 into the same halfword | func_800203CC_20FCC |

Actual gameplay meaning not established. The pairing is not an address-offset assumption: see decomp/research/combined_dec13_20261213/japan_0-candidates.json, direct unique reciprocal size/masked instructions, named relocation kinds/offsets/repeated label pattern and original stock. Both original USA code hashes in that historical manifest independently verified against the local original expanded USA image SHA1 6ea0ed71032ce08fc2745f412d84936382197494. Both Japan code shapes and changed-source controls are previously measured; no new Japan build or credit. The JP source adapted here already exists in the pinned repo at decomp/research/combined_dec13_20261213/sources/japan_0/func_800203A4_20FA4/candidate.c and the corresponding 20FCC source.

## Native evidence
Two independent compilations each with genuine local IDO 5.3 compiler SHA256 76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0; same canonical flags as the Japan source. evidence.json records each source, native raw-code hash, linked instruction hash, exact 40-byte STT_FUNC extent and six original named text relocations. Verified original Splat assembly comment bytes against the authorized ROM and its six named HI/LO references. Applied the genuine object relocations, including signed carry adjustment, to a scratch buffer; no production object or ROM rewritten. Every original word matches. One-operation changed controls alter exactly one original MIPS word, +28 in each, while extent and relocs still match. Comparator rejects them.

Compiler ledger reviewed before trial: decomp/COMPILER_QUIRKS.md SHA256 d54e5eae3e27da419e09a47b0674f590cd85f7053250315df8b377bf9a39bd8d. Initial ordinary C OR-assignment used one common base address, emitted 36 bytes and four relocations where original has 40 bytes and six; first difference register allocation at +1 (and relocation provenance). Existing separately-recorded JP source workaround retains original two address computations by adding and subtracting a 4-byte bias in C; this independently reproduces the source-specific behavior on USA, EXISTING_QUIRK_REPRODUCED. No automatic extrapolation. The numerical ABS offset should remain a named external symbol; original link metadata still needs the strict canonical checks.

## Replay
Requires your existing authorized genuine IDO tool, original expanded USA ROM and generated original Splat MAIN owner 204B0.s, Python3 with pyelftools 0.33. No fetches/transfers of original bytes or tools.

    python3 replay.py /private/ido-5.3/cc /private/usa-expanded.z64 /private/asm/usa/204B0.s

Expected two records with empty positive differing_word_offsets, equal fresh repeat and negative [28]. Negative sources included explicitly; replay derives same one-literal mutations. Third-party compiler, ROM, extracted assembly and original binary bytes are not in this source-only ZIP.

Next: independent full original-address mixed translation-unit staging, preserve preceding/following functions and ownership; exact complete ROM, ELF identities, named relocation multisets, strict inventory and all G2/CI gates before promotion. Original symbol metadata may require the canonical existing fail-closed ABS-symbol audit, not any weakened rule. No whole-ROM link performed here.
