# First native collision-rendering packet — 30 November 2026

Status: RESEARCH_ONLY / host-tested geometry packet. No runtime hook, ROM patch, matching-C attempt or native graphics verification. Refreshed stable/decomp `92dd6ed674e464ad4fd8df5e17d0501c20c5f3fe`, exact source archive 15387113013 and tree `d60bfc1ba05f81d2592024fb6d6a806642d48563`. Both original expanded ROM SHA-1s independently reproduced. Original MIPS disassembly and generated game-derived packet bytes remain private.

## Original graphics evidence

The USA ROM contains the F3DEX 1.23 identification string at expanded ROM offset `0x7E410`; JP contains F3DEX 1.21 at `0x83C00`. The supplied upstream Makefile defines F3DEX_GBI, and its libultra header encodes G_VTX with opcode 04, n at bits 10..15, length 16*n-1; TRI1 BF uses doubled vertex indices; ENDDL B8. This is F3DEX 1.x, not F3DEX2. Do not assume every task or mode uses the same microcode without live confirmation.

| Stage | USA VMA | JP VMA |
|---|---|---|
| Display-list cursor slot | 8015C5CC | 80161DBC |
| Cursor initialisation store | 80000B8C | 80000B4C |
| Normal main-loop finaliser call | 80000C80 | 80000C40 |
| Display-list finaliser entry | 80001328 | 800012CC |
| Append full sync E9000000 | 80001344..8000134C | 800012E8..800012F0 |
| Append end list B8000000 | 80001354..80001368 | 800012F8..8000130C |

Both cursor initialisers select a frame bank using a 0x1D6D8 stride. This is not a verified available display-list allocation size. The finaliser advances the shared cursor twice by eight bytes, emits full sync and end-list, then submits the task; it has other callers. The normal main-loop call is a useful observation site, not yet a safe drawing hook. The earlier world draw loop is followed by later rendering calls, so finaliser-entry matrices, lighting, texture/combine and depth/culling state cannot be presumed to be suitable for world geometry. Need independently verify scene rendering matrix setup, active segment bindings, bank lifetime and free graphics storage. Do not overwrite adjacent memory or infer a code cave from padding.

## Offline packet generator

`render_pack.py` converts candidate convex patches into triangle fans and 16-byte big-endian Vtx records. Colours encode orientation only, not collision type. Round coordinates to signed s16; reject nonfinite/out-of-range coordinates and discard triangles collapsed by rounding. Winding follows plane normal. At most 30 vertices per G_VTX batch, explicit triangle budget (default and hard cap 4096). Vertex addresses are unresolved until supplied a verified segment and aligned offset; geometry-only stream ends with ENDDL. No writes or state setup. The caller must supply correct world matrices, unlit colour shading, depth/culling and restore graphics state and cache visibility. Output is private, not commit material.

Run from repository root against a privately expanded ROM:

```sh
python -m decomp.research.collision_geometry_20261130.render_pack /private/japan-expanded.z64 --scene 2 2 --plane 323 --out /private/wall-packet
python -m unittest decomp.test_collision_geometry decomp.test_collision_render_pack -v
```

The four render tests and six prior decoder tests passed (10 total). Both ROMs independently produce identical packets for loader selection 2/2, file 211:

| Scope | Triangles before rounding | Retained triangles | Collapsed | Vertex bytes | Command bytes |
|---|---:|---:|---:|---:|---:|
| Plane 323 | 19 | 17 | 2 | 816 | 160 |
| Entire block | 2685 | 2430 | 255 | 116640 | 21392 |

The wall packet uses 2 vertex batches, full block 243. Wall vertex SHA-256 `1f606d8228c5ae4a5a17b98d16b852d1bf66a8dd9ccac7027eb152215c0534e9`; command SHA-256 `25b01bed575d16384fec0d77792dc7967aff0dec3c1cc553e62ff5f9849a3ecb`. Full block is too large to assume it fits alongside existing game graphics. Candidate patches may overlap or include internal partitions; exact exposed boundaries, dynamic object transforms, render hook and gameplay parity remain unverified. Initial in-game target is only the 976-byte wall packet, not full scene overlay. No game-derived bytes distributed.
