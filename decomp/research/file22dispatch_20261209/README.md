# USA File 22 scene dispatcher

The 92-byte function `func_801CB460_69E080` copies two function pointers
and selects which callback to invoke using a game-state byte. A specific
in-game scene, warp or route effect has not been confirmed.

Native IDO 5.3 code and six named relocations match; the changed-source
control differs. Against #363, the linked build preserves both original
USA ROM images, all 82,118 named semantic relocations, stable globals and
function identities. Only this function changes ownership.

USA: **4,888 C / 532,164 bytes / 2,475 ASM**.
Japan-0 unchanged: **4,907 C / 536,920 bytes / 2,469 ASM**.

### Exact scope

- Original address: 0x801CB460; ROM offset: 0x69E080; extent: 92 bytes.
- Tested base: `ad2a025fb6d234bd156789912935d77663524c30`.
- stock IDO 5.3 `-O2 -mips2`; candidate and changed-source control are under `sources/`.
- The ordinary registry replay reuses the published File 32 / File 35 label guards.
  A single guarded type byte for the zero-sized undefined object symbol
  `D_3ADD6` is restored from stock provenance; no code or relocation changes.
- Full receipt: [USA proof](../../results/usa_file22dispatch_20261209_g2.json).
- Japan-0's 92-byte counterpart is not included and remains unpromoted.
