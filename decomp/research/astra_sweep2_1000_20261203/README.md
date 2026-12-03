# Second 1,000-function native matching sweep

## 3 December 2026: second 1,000-target native matching sweep

Full original native G2 from `stable/decomp@effb8aa668db`: **255 of 255** isolated exact matches passed production verification.

| Region | New functions | New original bytes | Candidate total C | Original C bytes | Remaining ASM |
| --- | ---: | ---: | ---: | ---: | ---: |
| usa | 31 | 6,956 | 4,013 | 344,316 | 3,350 |
| japan_0 | 224 | 41,696 | 4,342 | 405,360 | 3,034 |

Both complete 32 MiB expanded images and 16 MiB recompressed retail ROMs are byte-exact. The original 7,376 positive-size ELF function identities, named relocations, stable globals and original overlays remain exact in each region. Every promoted candidate has its own compiled changed-behaviour control; all were rejected. No new compiler workaround, game asset data, or gameplay claim is introduced.

Hosted full ROM-free regression and branch routing must pass on the exact PR merge revision before publication. Until then the listed totals are local candidate counts.


## Evidence and replay

- [Authenticated scope and predecessor pins](provenance.json)
- [Whitespace-only normalization and exact source provenance](whitespace-normalization.json)
- [USA native G2](../../results/usa_astra_sweep2_1000_20261203_g2_20261203.json) and [USA overlay and ELF proof](usa-overlay-elf-proof.json)
- [Japan-0 native G2](../../results/japan_0_astra_sweep2_1000_20261203_g2_20261203.json) and [Japan-0 overlay and ELF proof](japan_0-overlay-elf-proof.json)

Start with private pinned upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, official regional original ROMs and the original IDO 5.3 driver; use the pinned original GNU MIPS tools. Materialize private predecessor checkouts from the complete `effb8aa668db0b047e34bb99e4e3c3c5eb48d366` source archive. Revalidate the precursor ELF fingerprints in the regional G2 records. The stand-alone existing verifier audits the original source, the unchanged project linker, the complete ROM, the ELF ownership and the strict regional inventory:

```sh
python3 -m decomp.run_promotion \
  --batch-id astra_sweep2_1000_20261203 --namespace astra_sweep2k \
  --base-commit effb8aa668db0b047e34bb99e4e3c3c5eb48d366 --date-tag 20261203 \
  --research-dir research/astra_sweep2_1000_20261203 --work "$NEW_PRIVATE_DIR" \
  --usa-snapshot "$USA_PREDECESSOR" --usa-pristine "$USA_ORIGINAL_REFERENCE" \
  --jp-snapshot "$JP_PREDECESSOR" --jp-pristine "$JP_ORIGINAL_REFERENCE"
```

For replay, use these sources/manifests against the predecessor registry, not an already-activated successor registry. Each target's independently linked positive/negative digest and exact original overlay mapping appear in its regional overlay receipt. No ROM, generated assembly, proprietary compiler, or compiled executable is included. C names above are original ROM identities, not gameplay classifications.
