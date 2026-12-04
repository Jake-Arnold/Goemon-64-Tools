# Skybox tile renderer

USA `func_80021B98_22798` at ROM `0x22798` and Japan-0 `func_80021868_22468` at ROM `0x22468` each contribute 415 matching instructions. This batch replaces one assembly marker in each region.

The function emits ten graphics packets for an ordinary tile and twenty across the horizontal texture seam. The two signed integer texture coordinates are assigned before the floating-point wrap test. The candidates incorporate that source structure and the original edge arithmetic from klorfmorf’s accepted reconstruction. The local replay uses the project’s pinned IDO, regional symbol names and authenticated ROMs. [Upstream source](https://github.com/klorfmorf/mnsg/blob/1501fc06273c4e576eb591ba3b35f63d1ad220f4/src/sys/gbg.c#L168-L191)

| Native check | USA | Japan-0 |
| --- | ---: | ---: |
| Function bytes | 1,660/1,660 | 1,660/1,660 |
| Original semantic cursor relocations | 4/4 | 4/4 |
| Expanded / recompressed retail ROM | 32 MiB / 16 MiB exact | 32 MiB / 16 MiB exact |
| Positive-sized ELF functions | 7,376 | 7,376 |
| Complete semantic relocations | 82,080 | 80,652 |
| Stable globals | 26,714 | 26,393 |
| Reconstructed C / remaining ASM | 3,833 / 3,530 | 3,702 / 3,674 |

Each negative changes the strict wrap test to inclusive. At `sourceX=479.0f` and width 164, the original writes ten packets and the negative writes twenty. Both negative native builds failed the instruction check. Full proofs include strict inventory, original parent objects, the negative controls and ROM hashes. [USA proof](../../results/usa_skybox_tile_22798_g2_20261202.json) · [Japan proof](../../results/japan_0_skybox_tile_22798_g2_20261202.json)

Predecessor `aca1342f87ae7a57a01dd0397c4c1e9cfc70e06f` passed fresh source-archive verification for Actions run 46849623940, artifact 15586964678. The 73 open decomp PR heads checked at preflight included Batch #24 (#325). Its candidates have no original-address overlap with either skybox function. This batch is scoped to the requested renderer.

Independent symbol-table checks reproduced the strict USA and Japan inventory results. Comparing against pristine USA also exposes the already documented 48-to-56-byte size annotation on the unrelated `func_8003F6E8_402E8`. Its size was already 56 bytes in the canonical predecessor. This promotion preserved all predecessor function identities. [USA inventory](usa-direct-inventory.json) · [Japan inventory](japan_0-direct-inventory.json) · [Pristine USA comparison](usa-pristine-inventory.json)
