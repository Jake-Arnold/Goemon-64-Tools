# Japanese native C: 35 scene/actor counterparts

An outward pass from verified USA native-C scene and actor functions found
35 previously assembly-owned Japan-0 functions, totaling 6,824 bytes. Each
was compiled under the original Japanese IDO 5.3 profile, linked at its
original address, and compared with the corresponding stock ROM bytes.
A separately compiled changed-source control failed for every function.
The cumulative build against published #361 preserves the entire expanded
and retail Japanese ROM, function identities, globals, all 80,686 semantic
relocations, and exactly the 35 intended ownership changes. No relocation
or symbol-type exceptions were needed. USA source and totals are unchanged.

Japan-0: **4,907 C / 536,920 bytes / 2,469 ASM**.
USA: **4,886 C / 531,944 bytes / 2,477 ASM**.

## Scope and reproduction

These are original matching-C counterparts, not newly observed gameplay effects.
The American donor was selected by the stock assembly instruction pattern; all
symbol substitutions were then checked independently against Japan-0 stock.
Donor names identify functionally matching source shapes, not proof of identical
call sites, scene usage or a glitch. The 35 native sources and independent
controls are in `sources/`; their identities and hashes are in
`japan_0-candidates.json`. Each control changes generated code; none is applied.

The canonical promotion driver is `decomp.run_promotion.run_single_region_trial`.
Use namespace/batch `jpactors35_20261209`, region `japan_0`, this manifest,
the private Japanese pristine checkout, and an isolated checkout of the published
#361 Japanese build. Pass the base commit and ELF fingerprint from the registry.
The repository’s normal post-build check is `python3 -m decomp.local_ci`.
No ROM, compiler, binary object, ELF, or copyrighted assembly is included.

| Japanese function | Bytes | USA donor |
|---|---:|---|
| `func_0800042C_6EDC8C` | 220 | `func_0800042C_6E957C` |
| `func_080019F8_6EF258` | 208 | `func_080019F8_6EAB48` |
| `func_08001C48_6EF4A8` | 124 | `func_08001C48_6EAD98` |
| `func_0800308C_6F08EC` | 220 | `func_0800308C_6EC1DC` |
| `func_08000ED4_6F3F44` | 192 | `func_08000ED4_6EF834` |
| `func_08001570_6F5E90` | 220 | `func_08001570_6F1780` |
| `func_0800000C_6F7B9C` | 256 | `func_0800000C_6F34EC` |
| `func_080023E8_6F9F78` | 200 | `func_080023EC_6F58CC` |
| `func_0800389C_6FB42C` | 228 | `func_080038A8_6F6D88` |
| `func_080045C8_6FC158` | 244 | `func_080045D4_6F7AB4` |
| `func_080062E4_6FDE74` | 208 | `func_080063C0_6F98A0` |
| `func_08000318_6FFAE8` | 136 | `func_08000318_6FB518` |
| `func_080010A8_700878` | 244 | `func_080010A8_6FC2A8` |
| `func_08000324_703324` | 236 | `func_08000324_6FED54` |
| `func_0800078C_70378C` | 176 | `func_0800078C_6FF1BC` |
| `func_08000FAC_703FAC` | 188 | `func_08000FAC_6FF9DC` |
| `func_08000144_70E6B4` | 88 | `func_08000144_70A184` |
| `func_08000000_710D50` | 236 | `func_08000000_70C820` |
| `func_08000590_7112E0` | 180 | `func_08000590_70CDB0` |
| `func_08000B34_7156C4` | 216 | `func_08000B34_711194` |
| `func_08000D2C_7158BC` | 212 | `func_08000D2C_71138C` |
| `func_08001020_715BB0` | 212 | `func_0800102C_71168C` |
| `func_08000DC4_718264` | 240 | `func_08000DC4_713D34` |
| `func_08003768_71AC08` | 120 | `func_0800377C_7166EC` |
| `func_080007B4_71BB74` | 200 | `func_080007B4_717654` |
| `func_080009C0_71BD80` | 180 | `func_080009C0_717860` |
| `func_08002C30_71DFF0` | 232 | `func_08002C78_719B18` |
| `func_0800067C_72230C` | 224 | `func_08000690_71DE60` |
| `func_080000E4_728A04` | 152 | `func_080000E4_7245E4` |
| `func_0800037C_7293AC` | 176 | `func_0800037C_724F8C` |
| `func_08000B9C_729BCC` | 112 | `func_08000B9C_7257AC` |
| `func_08000220_72AAD0` | 168 | `func_08000220_7266B0` |
| `func_08002428_72CCD8` | 212 | `func_08002428_7288B8` |
| `func_08002B30_72D3E0` | 140 | `func_08002B30_728FC0` |
| `func_08000380_740C60` | 224 | `func_08000380_73C990` |
