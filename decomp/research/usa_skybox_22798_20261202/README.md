# USA skybox tile display-list reconstruction

**Promoted to stable/decomp in USA and Japan-0.** The [retained C source](sources/skybox_tile.c) reproduces all 415 original instructions and four semantic relocations in both regions. Both complete original text owners and both full native G2 builds passed. The earlier experiments below are historical. [Final measurements](match.json) · [Canonical promotion #326](https://github.com/Jake-Arnold/Goemon-64-Tools/pull/326) · [Merge, CI and source-archive verification](publication.json)

## Source and compiler finding

The newer upstream tree uses the name `func_80021B98`, without the ROM-offset suffix. On November 27, klorfmorf committed a corrected C body and removed the `NON_MATCHING` guard and assembly fallback. Replaying that source at the older toolchain pin matched both ROMs. The retained C adapts the earlier local tile-renderer source to the upstream structure with its two integer source coordinates initialized before the wrap test, signed integer destinations, and original rectangle arithmetic. [Accepted upstream source](https://github.com/klorfmorf/mnsg/blob/1501fc06273c4e576eb591ba3b35f63d1ad220f4/src/sys/gbg.c#L168-L191) · [Upstream change](https://github.com/klorfmorf/mnsg/commit/1501fc06273c4e576eb591ba3b35f63d1ad220f4)

The retail instructions perform the conversions inside the branches even though the C assignments precede the condition. Both source placement and integer expression shape were recovered together. The ordinary IDO build gives an exact 184-byte frame, the branch to `+0x44C`, and the packed tile-word spill to `sp+0x30`. The additional [fixed-coordinate control](sources/rectangle_st.c) named the two 10.5 texture coordinates at the first rectangle. Its 192-byte frame differs from the first instruction.

The stock optimizer listing identifies the shared packed word and its two packet consumers. In the old signed candidate UOPT assigns the expression color 8, which becomes `t1`. In the exact C UOPT reports the expression uncolored and unsplittable. The read-only diagnostic compares the preserved frontend, symbol and optimized Ucode files against ordinary compilation, as well as the ordinary linked code against the native replay. The pinned runtime aborts formatting the final floating-point statistics of the diagnostic listing after producing identical optimized Ucode. Only ordinary successful compiles supply matching and G2 proof. [IDO listing option reference](https://github.com/n64decomp/oot/blob/master/docs/guides/-O2%20decompilation%20%28for%20IDO%205.3%29.md)

Each regional positive passed byte-exact expanded and recompressed retail ROM comparisons, all 7,376 ELF function identities, complete semantic relocations, stable globals and strict ownership/inventory. A negative that wraps at equality emits twenty packets where the original emits ten. The adjacent renderer is outside the promotion.

## Pre-promotion ownership and history

| Region | Original function | ROM offset / VMA | Original owner | Batch #23 text object |
| --- | --- | --- | --- | --- |
| USA | `func_80021B98_22798` | `0x22798` / `0x80021B98` | `221D0.s` | `promo195_003_000.s.o` |
| Japan-0 | `func_80021868_22468` | `0x22468` / `0x80021868` | `main_21EA0` | `promo195_048_000.s.o` |

Refreshed `stable/decomp@aca1342f87ae7a57a01dd0397c4c1e9cfc70e06f` after Batch #23. The canonical ELF snapshots match the published SHA-256 values and still carry both `.NON_MATCHING` symbols. The manifest/proof has neither positive match. Compared changes in 72 open PR heads against their merge bases, looking for both symbol names, VMAs and ROM offsets in research and promotion files. No pending candidate surfaced. The authenticated source archive for this checkout was published by Actions run 46849623940.

The 18 November [high-byte audit](../highbyte_search_20261118/README.md) ranks the USA function and lists `221D0.s`. Its recorded IDO experiments target other functions. The merged Promo195 moved neighboring accepted code out of the original USA owner, including `func_80022DF4_239F4`, which accounts for the split text object seen in the current link. The recomp project has an older, behavior-changing background patch (revision recorded below). Its wrap test uses destination X, and it changes where the split rectangles are emitted. It is historical context for the call signature and graphics macros. The expressions in this candidate come from the retail instructions.

## Original behavior and source structure

The caller `func_80021894_22494` steps through screen tiles and supplies the texture pointer, two single-precision source coordinates, width in `a3`, then height and destination X/Y on the stack. The two floats arrive as bits in `a1` and `a2` because the first parameter is a pointer. The target is a leaf and has one conditional forward branch with an annulled delay slot, one unconditional join, and a return. Its original assembly has no back edge.

The repeated sequence is an eight-byte `Gfx` packet stream. A load, advance by eight bytes, and cursor store bracket each packet. A seven-packet `gDPLoadTextureTile` is followed by the three packets of a `gSPTextureRectangle`. When the horizontal source tile wraps, the whole ten-packet sequence appears twice, each with its own bounds. The caller owns the tile loops. There is no observed aggregate assignment or compiler-unrolled loop in the target. The packet stores and the SDK macro expansions explain the repeated straight-line sequences and their size.

- The compare is `640.0f < (sourceX + width) - 2.0f - 1.0f`. The ordinary arm emits one tile from truncated source X/Y, with inclusive ends. The split arm loads through source X 640, then starts at source X zero and loads through `(s32)sourceX + width - 641`. The second load uses wrap on S and clamp on T.
- Screen coordinates use two fraction bits. The first and second rectangle meet at offsets `2 * (640 - (s32)sourceX) - 1` and `2 * (640 - (s32)sourceX) - 2` from destination X. Texture coordinates use five fraction bits. The second rectangle keeps the fractional X component and reuses the Y component. Both rectangles emit half-texel steps in X and Y.
- The original retains width in `s1` and the packed bottom source coordinate in `s0`. Source X reuses `a0` after the texture pointer moves into its incoming stack slot. `v1` is the cursor's address and `v0` is the packet pointer. On the split arm, the original spills the first set-tile word, the doubled integer source X, and the masked rectangle fields. The ten-packet arm computes its own texture and rectangle fields and shares the epilogue.
- The Japanese ROM agrees on 413 of 415 literal words. The two differing words are the LO16 instructions at `+0x58` and `+0x74`. Both regions use four relocations, including HI16 pairs whose high halves encode the same value. The fixed four-byte big-endian cursor slots are `0x8015C5CC` and `0x80161DBC`. This pairing comes from the independently decoded instructions and symbols. The pointed-to display-list storage varies.

## Initial native experiments

Both retail inputs were expanded from their authenticated 16 MiB files with pinned upstream Rommy. The expanded SHA-1 values were confirmed before extracting the function bytes. Fresh Splat output from upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` supplied the symbolic assembly. An independent GNU assembler/linker pass reproduced each ROM extent and recovered all four named relocations with zero implicit addends. The two canonical ELF files independently agree at the original VMAs. All source variants used the pinned IDO 5.3 and production `-O2 -mips2` flags. See [evidence.json](evidence.json) for exact flags, input and source digests, and per-attempt differences.

| USA variant | Bytes | Exact prefix, words | Equal at same offset / 415 | Ordered equal words / 415 | Semantic relocations | First mismatch class |
| --- | ---: | ---: | ---: | ---: | --- | --- |
| SDK macros, multiply by four | 1,652 | 0 | 62 | 141 | 4/4 | Stack frame |
| Explicit fixed-point shifts, original edge arithmetic | 1,644 | 0 | 39 | 145 | 4/4 | Stack frame |
| Branch-local integer X and Y | 1,688 | 1 | 27 | 134 | 1/4 | Saved register allocation |
| Branch-local integer Y | **1,648** | **26** | 42 | **149** | **4/4** | Branch displacement |
| Reassociate split edge subtraction | 1,648 | 26 | 42 | 149 | 4/4 | Branch displacement |

Ordered equal words measure a longest common subsequence. The first variant had the highest same-offset count. The integer-Y variant was retained for its longer exact prefix, the recovered 184-byte frame, the original sizes and placements of the four semantic relocation records, and the most ordered word agreement. IDO writes the two relocation pairs in reverse record order in the relocatable object. Pairing, locations, types, names, implicit addends and resolved addresses were checked. This diagnostic makes no change to repository G2 comparison rules. The Japan symbol-only replay gave the same scores and branch displacement.

All 12 bytes of the size deficit are in the wrapped arm. With each arm aligned to its own entry, the wrapped arm has 15 same-offset words out of 247 and the ordinary arm has 16 out of 136. The four epilogue words are exact. Both binaries contain 31 static loads and 30 static stores through the cursor slot.

The first difference in the retained version is `bc1fl` at USA ROM `0x22800` (`+0x68`). It targets `+0x440` instead of `+0x44C`. The next mismatch at `+0xA4` is the temporary register receiving `648 - (s32)sourceX`. The original spills the first tile word at `+0xC4` and reloads it for the render tile. IDO keeps it in `t1` in the current source. The original also spills and reloads doubled source X at `+0x1CC` before forming the split edge. The candidate keeps the common screen-X subtraction result. Changing only the parenthesization of the two edge expressions produces identical linked code. The useful next native hypothesis is to recover the source-level lifetime of those two values across the first SDK load/rectangle pair. The first pass preserved that baseline.

## Follow-up — doubled source X lifetime

I replayed the retained source with IDO's stock generator trace enabled (`-v -Wc,-d`). The trace build and the ordinary build produce identical instructions and relocation records. By generator emission, the compiler already computes `screenX - ((s32)sourceX << 1)` once. It saves the subtraction result and reloads it before the second rectangle. The original saves doubled source X itself and subtracts it twice. The divergence precedes assembler scheduling.

| USA candidate | Bytes | Frame bytes | Exact prefix, words | Equal at same offset / 415 | Ordered equal words / 415 | Wrap branch destination |
| --- | ---: | ---: | ---: | ---: | ---: | --- |
| Original | 1,660 | 184 | 415 | 415 | 415 | `+0x44C` |
| [Previous baseline](sources/integer_y.c) | 1,648 | 184 | 26 | 42 | 149 | `+0x440` |
| [Named doubled X](sources/doubled_x.c) | 1,648 | 184 | 26 | 42 | **151** | `+0x440` |
| [Shared screen and texture fixed point](sources/shared_fixed_x.c) | **1,660** | 192 | 0 | 51 | 146 | `+0x444` |

- Naming doubled source X immediately before the first rectangle changes exactly 20 instruction words. Each moves an existing stack access four bytes lower. The `gDPSetTileSize` packet pointer slots now agree with the original at `sp+0x94` and `sp+0x6C`, although the stores remain scheduled at different positions. The generator still shares the whole subtraction, and the first differing word is still the branch at `+0x68`. I kept this candidate for the common prefix and closer stack layout.
- Reusing the doubled local for the second rectangle's fractional texture origin makes the doubled value live through that packet. This reproduces the total size by leaving the wrapped arm eight bytes short and growing the ordinary arm by eight bytes. It also adds eight bytes to the frame, so it differs from the first instruction. All three additional instructions compared with the named-X variant are stack loads. Each arm reloads destination X from its incoming slot a second time, as the original does. The ordinary arm also reloads a spilled pipe-sync packet pointer. That arm has identical source text in both variants. In the stock generator trace the new variant still reuses the screen-X subtraction. It preserves four semantic relocations.
- Both follow-ups give the same measurements in the Japanese symbol-only replay. Each passes the MIPS display-list comparison across 648 inputs. The captures include the original display-list cursor write sequence and restore checks. See [followup.json](followup.json) for source hashes, individual metrics, and relocation records.

Tracing the cursor-store program counters shows the first two wrapped packets advance at identical offsets (`+0x88`, `+0xB0`). The third packet, load sync, advances at `+0xE8` in the original and `+0xE0` in all three candidates. The first rectangle advance is already twelve bytes early in the named-X candidate. The early mismatch therefore warrants examining the lifetime of the first set-tile word independently of the second rectangle.

The bounded follow-up leaves both regions at `FAILED_NATIVE`. The next hypothesis is that the original SDK expansion scopes generated packet pointer lifetimes differently. The current named-X candidate spills an extra `v0` packet pointer in the wrapped arm and another two in the ordinary arm. Keeping the doubled-X value live through texture S failed to close that gap.

## Ultra pass — coordinate types and lexical homes

The archived recomp signature uses unsigned destination X/Y, while the retained native candidate takes signed coordinates. The Ultra pass tested that type difference against the independently authenticated references. It also tested sharing the original branch-local integer Y conversions without moving either conversion across the conditional. See [native measurements](ultra_pass.json).

| USA candidate | Bytes | Frame bytes | Exact prefix, words | Equal at same offset / 415 | Ordered equal words / 415 | Wrap branch |
| --- | ---: | ---: | ---: | ---: | ---: | --- |
| Original | 1,660 | 184 | 415 | 415 | 415 | `+0x44C` |
| [Retained named doubled X](sources/doubled_x.c) | 1,648 | 184 | 26 | 42 | 151 | `+0x440` |
| [Unsigned destination coordinates](sources/screen_unsigned.c) | 1,656 | 184 | 17 | 41 | 145 | `+0x448` |
| [Shared declaration of integer Y](sources/shared_tile_y.c) | 1,648 | 184 | 26 | 42 | 151 | `+0x440` |

- The unsigned variant carries doubled source X itself through the split and subtracts it twice, as the original does. It spills doubled X to `sp+0x24`, compared with the original's `sp+0x14`. The wrap target is now one instruction early, with the original frame and all four semantic relocations. The join still differs. IDO restores `s0` in its delay slot, while the ROM finishes the last graphics packet there. Its earlier `+0x44` mismatch selects `t9` instead of `t6` for the second texture-image constant. The first set-tile word still stays in a register. The signed named-X candidate remains the best exact-prefix candidate.
- Sharing the Y declaration changes exactly 17 existing stack load/store operands by four bytes, with identical opcodes, registers and scheduling. It did not recover the original packed tile-word spill. This is a source-scope control, independent of the coordinate type change.
- Both regions repeat the same native measurements for each source. Stock generator diagnostics reproduce the ordinary linked bytes, relocation records and implicit addends. Neither source reaches isolated instruction equality. No target candidate reached whole-unit or native G2 verification.

Pending Batch #24 (PR #325) contains no overlapping target address. Both target regions remain ASM-owned.

## Independently matched SDK donor

The nearby USA function `func_80022500_23100` and Japan-0 function `func_800221D0_22DD0` each compile to all **1,396 original bytes**, the original **136-byte frame**, and **six ordered HI16/LO16 relocations with zero implicit addends** using stock SDK macros and production IDO flags. The earlier 18 November USA M2C probe reached 1,392 bytes and first differed at byte `+0x3`. The archived probe records the failure score. Its generated source was unavailable. [Donor C](sources/sdk_tile_donor.c) · [Isolated reference evidence](sdk_tile_donor.json)

- The donor loads a descriptor's unsigned flags at `+0x0E`, signed texture stride at `+0x10`, and texture pointer at `+0x38`. The SDK tile macros discard the image-height argument. The refined source leaves the intervening fields opaque and passes zero for that unused argument.
- The donor's 8-bit arm spills the complete set-tile word to `sp+0x10` at `+0x264` and reloads it at `+0x318`. It writes packet word 1 before word 0, as the target does for its first load in each branch. The donor's constant 16-bit arm also has a pipe-sync packet-pointer save without a corresponding reload. Both patterns occur with unmodified GBI expansions. They establish register allocation effects that the target's C needs to reproduce.
- Joining token-identical macro invocations or flattening the donor body kept its exact output. Hoisting the inclusive right and bottom bounds into shared locals grew its frame to 152 bytes and its extent to 1,408 bytes, and moved the cursor relocation sites. These are source-shape controls on this donor. They leave the target's macro hypothesis open and do not establish a general IDO scheduling rule.

The donor is an isolated match. It was used to interpret the target and remains research evidence pending a separate native G2 promotion.

## Astra retry — tile bounds, SDK expansion and original text owner

The USA target remains assembly-owned. Both regional ROMs give the same results for the new controls. [Measurements](astra_pass.json)

| Source | Bytes | Prefix, words | Equal at original offsets / 415 | Ordered equal words / 415 | Matching semantic relocation sites / 4 |
| --- | ---: | ---: | ---: | ---: | ---: |
| Unsigned-coordinate baseline | 1,656 | 17 | 41 | 145 | 4 |
| [Inclusive bottom row](sources/inclusive_bottom.c) | 1,676 | 1 | 22 | 128 | 0 |
| [Explicit wrapped SDK commands](sources/wrapped_commands.c) | 1,656 | 17 | 41 | 145 | 4 |

- The inclusive-bottom control stores the inclusive last texture row in a C local and uses the source-Y cast at the upper edge. This pulls the wrapped Y conversion forward from `+0xD4` to `+0x94`. The completed first tile word still occupies a register (`t2`). All four cursor relocation sites move, and the saved-width register differs at `+0x04`.
- The command-expansion control spells out the seven SDK operations for each wrapped tile. It keeps the outer lexical scopes, pitch and bounds arithmetic, and ordinary arm. All 430 stock UGEN `emit_` records agree with the unsigned baseline. Only four final word positions change, all within the second wrapped tile setup at `+0x2BC..+0x2CC`. The instructions permute a shift and stores. The first tile word still occupies `t1` through the render-tile write.
- The original uses `a3` only to receive width and never uses `t1` in its final instructions. The unsigned candidate reuses both. The next register-allocation question is which overlapping compiler temporaries account for the two registers during the first load. The two new source controls did not improve the first mismatch.

**Original text-owner check.** The stock asm-processor built all eleven functions in original order. USA fragments came directly from the original `221D0.s` split, Japan fragments from the pinned `main_21EA0.c` pragmas. The all-assembly control and the control with only the exact SDK donor in C reproduced the complete owner text from each authenticated ROM. For five candidate sources, compiling the target and donor together with the other nine functions in assembly reproduced the target's isolated bytes at its original VMA. The 1,660-byte shared-fixed-X control preserved every byte outside the target and every neighboring function address. The 1,656-byte unsigned control moved six successors four bytes early. This measures text layout in the original unit. The target still fails the native instruction gate.

## Reproduce

Use a clean checkout at the upstream pin above, with the authenticated private retail inputs in `config/usa/baserom.z64` and `config/japan_0/baserom.z64`. Run the following from that checkout.

```bash
for region in usa japan_0; do
  uv run --frozen python tools/rommy.py decompress --input "config/$region/baserom.z64" --output "config/$region/baserom.decompressed.z64" --manifest "config/$region/rommy.yaml" --pad
  uv run --frozen splat split "config/$region/splat.yaml"
done
```

From the source-kit root, or from the Goemon-64-Tools repository root using this directory as the script prefix, run the commands below. The included `decomp/probe.py` supplies the read-only ELF parser and linker-script helper. GNU MIPS cross-binutils must be on PATH. Use a fresh private output directory because it will contain generated instructions.

```bash
PYTHONPATH=. python3 replay.py /path/to/pinned-mnsg --trace-lifetimes --output /tmp/skybox-replay
PYTHONPATH=. uv run --with unicorn==2.1.4 python check_behavior.py /tmp/skybox-replay --cursor-sites
PYTHONPATH=. python3 inspect_allocation.py /path/to/pinned-mnsg /tmp/skybox-replay /tmp/skybox-private-listings
PYTHONPATH=. python3 verify_donor.py /path/to/pinned-mnsg /tmp/skybox-donor
PYTHONPATH=. python3 verify_owner.py /path/to/pinned-mnsg /tmp/skybox-replay /tmp/skybox-owner /path/to/usa/mnsg.elf /path/to/japan_0/mnsg.elf
```

The behavioral check covers 648 inputs per comparison (432 ordinary, 216 wrapped), including fractional source coordinates and both sides of the wrap threshold. Both originals and twenty-two regional compiled candidates agree on output bytes and cursor writes, for 14,904 comparisons. The optional trace writes private generator logs and verifies that diagnostic compilation preserves normal linked instructions and relocation records. Return PC, stack restoration, and guard bytes were checked. This is a MIPS execution fixture. The mixed-owner verifier uses the supplied regional ELFs to resolve external symbols and checks its complete reference text against the ROM. Full native G2 requires an instruction-exact target.

Historical recomp revision inspected: `13de708eea9cd9315b8a94bfad968f971d527b61`.
