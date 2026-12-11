# USA Wave 1 File 11/12 native promotion

Ten USA functions (3,040 original bytes) were reproduced from canonical predecessor [0587f6f97ee2](https://github.com/Jake-Arnold/Goemon-64-Tools/commit/0587f6f97ee2e2f94331d044daf7c6e1c72a5dab). Japan-0 did not change. This source kit and its local G2 receipt are not a published promotion and make no gameplay claim.

| Function | Original ROM offset | Bytes |
|---|---:|---:|
| `func_801CC30C_58821C` | `0x58821C` | 280 |
| `func_801DDC38_599B48` | `0x599B48` | 292 |
| `func_801DE104_59A014` | `0x59A014` | 240 |
| `func_801DEE08_59AD18` | `0x59AD18` | 272 |
| `func_801F6424_5B2334` | `0x5B2334` | 196 |
| `func_802154FC_5D09CC` | `0x5D09CC` | 712 |
| `func_802159A4_5D0E74` | `0x5D0E74` | 208 |
| `func_80215A74_5D0F44` | `0x5D0F44` | 280 |
| `func_80215B8C_5D105C` | `0x5D105C` | 280 |
| `func_80216CE0_5D21B0` | `0x5D21B0` | 280 |

Both the 32 MiB expanded and 16 MiB retail images matched. An independent relink matched the canonical candidate ELF fingerprint and verified all 82,106 raw relocation records and loaded program headers/sections, with only the ten intended ownership markers disappearing. Each candidate's altered source was rejected, and four original ABS symbol declarations were reproduced under an exact object/code/relocation scope. No general metadata waiver. See `raw-elf-audit.json` and the canonical receipt under `decomp/results`.

Replay privately from the published USA predecessor and separately built pristine USA input:

```bash
python3 -m decomp.run_promotion --batch-id wave1_files11_12_20261211 \
  --namespace wave1_files11_12_20261211 --research-dir research/wave1_files11_12_20261211 \
  --base-commit 0587f6f97ee2e2f94331d044daf7c6e1c72a5dab \
  --usa-snapshot "$USA_PUBLISHED_PREDECESSOR" --usa-pristine "$USA_PRISTINE" \
  --work "$DISPOSABLE_TRIAL_DIR" --jobs 1 --date-tag 20261211
```

Use the upstream pinned toolchain and privately supplied original ROMs, neither bundled here. Use an isolated work directory with adequate disk space. For publication, run repository validation and full ROM-free GitHub CI, merge only via a reviewed PR, and verify the exact post-merge source archive. Do not reuse the receipt if the base changes.
