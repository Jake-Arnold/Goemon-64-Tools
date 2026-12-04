# Consolidated open-PR native replay: USA Controller Pak free-space query

One USA function advances from the audited open PRs: func_80023788_24388 (104 original bytes, ROM offset 0x24388, VMA 0x80023788). It calls osPfsFreeBlocks, passes the status to a helper, then stores the block calculation and status. No emulator/gameplay claim.

- [PR #299 original source](https://github.com/Jake-Arnold/Goemon-64-Tools/blob/482832dbd3764154d408141fc69d6a1ddb357644/decomp/research/usa_native_four_20261127/sources/func_80023788_24388/candidate.c). The declarations now agree with the existing translation unit, including the 32-bit pointer slot; both the isolated probe and production owner compile the same checked-in function verbatim.
- Predecessor d623c8872fd7b515c0a6d0a2875f8ef1b3b5d457, source tree 21aa02f9b830c0176c93dad1ff20044471a761f6. Original compiler and upstream pins unchanged.
- Following Batch 302, the complete src/return_zero.c remains the sole linker input. Its original source hash, unique pragma, all 1,680 owner bytes, all 90 named relocations, 14 function identities and all four retained ASM markers must agree. Dividing by 128 instead of 256 changes an instruction 58 bytes into the target in the real owner; the same control is compiled and rejected in isolation.
- The unchanged final gates verified the complete original expanded and recompressed retail images, 7,376 positive FUNCs, all named relocations, stable globals and strict inventory. No new metadata correction, linker adjustment, instruction patch, tolerance or compiler exception. Two independent owner integrations reproduced the same successor ELF. Japan received no new claim; its retail recompression was independently repeated.
- USA: 4,013 → 4,014 C; 344,316 → 344,420 original bytes; remaining ASM 3,350 → 3,349. Japan: 4,342 C, 405,360 original bytes, 3,034 remaining ASM.
- func_8000B51C_C11C stays ASM: the source makes func_801E5274 ABS/FUNC, not the original ABS/NOTYPE. Existing guarded restoration does not permit that change. Repeated-return profiles outside the production allowlist and research requiring a different relocation reference remain unpromoted.
- [Native G2 receipt](../../results/usa_pr_consolidation_20261203_g2_20261203.json), [independent linked control and unchanged-region replay](independent-proof.json), [PR #208 historical ledgers](pr208-historical-ledgers.md).

To repeat against the authenticated predecessor (do not apply an activated successor registry twice):

~~~sh
python3 -m decomp.run_promotion --batch-id pr_consolidation_20261203 --namespace prreturn1 \
  --base-commit d623c8872fd7b515c0a6d0a2875f8ef1b3b5d457 --research-dir research/pr_consolidation_20261203 \
  --work "$FRESH_PRIVATE_WORK" --usa-snapshot "$USA_PREDECESSOR" --usa-pristine "$USA_PRISTINE" \
  --uv "$PINNED_UV" --jobs 4 --date-tag 20261203
~~~

Local candidate until hosted full regression and branch routing pass, the reviewed commit lands, and its source archive is verified.
