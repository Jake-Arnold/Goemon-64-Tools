# USA skybox tile display-list reconstruction

**Status `FAILED_NATIVE` / research only.** The best source is [integer_y.c](sources/integer_y.c). It emits the same display-list words and cursor advances on the tested inputs. The IDO machine code differs. Both functions remain assembly-owned.

## Ownership and history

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

## Native experiments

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

The first difference in the retained version is `bc1fl` at USA ROM `0x22800` (`+0x68`). It targets `+0x440` instead of `+0x44C`. The next mismatch at `+0xA4` is the temporary register receiving `648 - (s32)sourceX`. The original spills the first tile word at `+0xC4` and reloads it for the render tile. IDO keeps it in `t1` in the current source. The original also spills and reloads doubled source X at `+0x1CC` before forming the split edge. The candidate keeps the common screen-X subtraction result. Changing only the parenthesization of the two edge expressions produces identical linked code. The useful next native hypothesis is to recover the source-level lifetime of those two values across the first SDK load/rectangle pair. The present run stopped after the bounded variant pass.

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
PYTHONPATH=. python3 replay.py /path/to/pinned-mnsg --output /tmp/skybox-replay
PYTHONPATH=. uv run --with unicorn==2.1.4 python check_behavior.py /tmp/skybox-replay
```

The behavioral check covers 648 inputs per comparison (432 ordinary, 216 wrapped), including fractional source coordinates and both sides of the wrap threshold. Both originals and six compiled candidates agree on output bytes and cursor writes, for 4,536 comparisons. Return PC, stack restoration, and guard bytes were checked. This is a MIPS execution fixture. Whole-unit replacement and complete native G2 were not run because no isolated candidate is instruction-exact.

Historical recomp revision inspected: `13de708eea9cd9315b8a94bfad968f971d527b61`.
