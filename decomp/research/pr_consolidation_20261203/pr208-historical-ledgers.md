# Historical checkpoint: independent F37C and DF98 references

The ten source, evidence, checksum and replay files from [PR #208](https://github.com/Jake-Arnold/Goemon-64-Tools/pull/208) already match the December 3 predecessor at the original paths, byte for byte. Both functions are now canonical C. The following are the original November 23 observations, not current blockers or acceptance counts.

Original research head: 4df9acce65e947ca6da54ab304ad9b3836f17e74. Original merge base: 1ddb1b0941b0f39d4db6b0a3534fc1f230b51e0e. Verified predecessor: d623c8872fd7b515c0a6d0a2875f8ef1b3b5d457.

### PROGRESS.md (verbatim additions)

~~~~markdown
## 23 November 2026 — F37C and DF98 independent ASM-reference relocation research

- Authenticated current stable/decomp@1ddb1b0941b0f39d4db6b0a3534fc1f230b51e0e, checked open PRs, original ROM, pinned upstream and original IDO 5.3. Existing dual-reference G2 knowledge from Japan C-Right applied as a research experiment, not a change to USA acceptance policy.
- F37C 192B and 4-byte literal exact, independently rebuilt original named reference 19/19 original relocations and separately assembled local-pool reference 19/19 native relocations. Three wrong pool/word/addend controls rejected. DF98 528B and 160B table exact, independent original named reference 60 text + 40 table relocations, local-reference 59 native text + 40 native table relocations. Three bad address/entry/branch controls rejected. Both source sets and independent reference scripts are exact tested files, all blobs verified. No original ASM or game data included.
- Separate local E234 canonical candidate has fresh full G2, retail recompression, strict inventory, promotion integrity PASS at USA 2317-C; full new-claim CI and publication separate. On that candidate, all three coexist in a whole-ROM exact research replay with 7,376 function identities, 26,714 stable globals; strict named relocations remain 82,103 -> 82,102 (45 removed, 44 added), no production exception. Both F37C and DF98 remain ASM. Published USA 2316 C / 5047 ASM and VM 57/69 unchanged. New whole-ROM proof/replay delivered separately, not included in this independent-reference research PR. No gameplay. See research/usa_script_vm_f37c_reference_20261123 and research/usa_script_vm_df98_reference_20261123.

~~~~

### decomp/COMPILER_QUIRKS.md (verbatim additions)

~~~~markdown
### USA F37C and DF98 independent reference experiments — EXISTING_QUIRK_REPRODUCED (23 November 2026)

- Original USA ROM SHA-1 6ea0ed71032ce08fc2745f412d84936382197494, pinned upstream 7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee, IDO 5.3 cc SHA-256 76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0. Exact flags, source hashes, original and shadow ASM fingerprints and complete relocation delta in each tested replay/evidence file; existing ledger read before native compilation.
- F37C ROM 0x3FF7C / VMA 0x8003F37C / 192B: literal pool changes original named HI16/LO16 at +4/+8 to .rodata section reference. Reassemble original Splat named reference and independent source with local pool expressions; both original instructions and four pool bytes exact, shadow all 19 text relocs equal native. Wrong pool address, word and addend rejected.
- DF98 ROM 0x3EB98 / VMA 0x8003DF98 / 528B: global Splat jump labels made local in independent shadow reference; original PC16 at +0x1C resolves locally, HI16/LO16 at +0x24/+0x2C target local pool. All 40 table entries independently reproduced as section-relative text refs; 59 text + 40 table native relocs exact, original named reference 60+40 exact. Wrong table address, entry and branch controls rejected.
- This does not establish the original source spelling, and does not alter production gates. F37C and DF98 remain RESEARCH_ONLY, strict named-relocation gate FAIL. Reproducer directories under decomp/research/usa_script_vm_f37c_reference_20261123 and usa_script_vm_df98_reference_20261123. No compiled relocation edits; private original ASM is read only at replay time. Canonical promotion/CI/gameplay for these two not run.

~~~~

### Per-file witness

- [decomp/research/usa_script_vm_df98_reference_20261123/README.md](https://github.com/Jake-Arnold/Goemon-64-Tools/blob/d623c8872fd7b515c0a6d0a2875f8ef1b3b5d457/decomp/research/usa_script_vm_df98_reference_20261123/README.md) · 10217b96cbc627976673cdeca4d59a79005d2133
- [decomp/research/usa_script_vm_df98_reference_20261123/SHA256SUMS](https://github.com/Jake-Arnold/Goemon-64-Tools/blob/d623c8872fd7b515c0a6d0a2875f8ef1b3b5d457/decomp/research/usa_script_vm_df98_reference_20261123/SHA256SUMS) · b8c8561cc8112757a6058e2761dd418d690db12e
- [decomp/research/usa_script_vm_df98_reference_20261123/df98.c](https://github.com/Jake-Arnold/Goemon-64-Tools/blob/d623c8872fd7b515c0a6d0a2875f8ef1b3b5d457/decomp/research/usa_script_vm_df98_reference_20261123/df98.c) · eba93134f120b0cbb91cfaf72c03ebd3e932c4de
- [decomp/research/usa_script_vm_df98_reference_20261123/evidence.json](https://github.com/Jake-Arnold/Goemon-64-Tools/blob/d623c8872fd7b515c0a6d0a2875f8ef1b3b5d457/decomp/research/usa_script_vm_df98_reference_20261123/evidence.json) · d5962a2862f07fba08c0c0352570cda24d6d45bf
- [decomp/research/usa_script_vm_df98_reference_20261123/verify.py](https://github.com/Jake-Arnold/Goemon-64-Tools/blob/d623c8872fd7b515c0a6d0a2875f8ef1b3b5d457/decomp/research/usa_script_vm_df98_reference_20261123/verify.py) · 763992c50785b716e87d4e34c045e7fce9a0eb58
- [decomp/research/usa_script_vm_f37c_reference_20261123/README.md](https://github.com/Jake-Arnold/Goemon-64-Tools/blob/d623c8872fd7b515c0a6d0a2875f8ef1b3b5d457/decomp/research/usa_script_vm_f37c_reference_20261123/README.md) · 10217b96cbc627976673cdeca4d59a79005d2133
- [decomp/research/usa_script_vm_f37c_reference_20261123/SHA256SUMS](https://github.com/Jake-Arnold/Goemon-64-Tools/blob/d623c8872fd7b515c0a6d0a2875f8ef1b3b5d457/decomp/research/usa_script_vm_f37c_reference_20261123/SHA256SUMS) · 4b97592aadf87c46ec06f0e1a37ff70dd21f5d0a
- [decomp/research/usa_script_vm_f37c_reference_20261123/evidence.json](https://github.com/Jake-Arnold/Goemon-64-Tools/blob/d623c8872fd7b515c0a6d0a2875f8ef1b3b5d457/decomp/research/usa_script_vm_f37c_reference_20261123/evidence.json) · c5a482746d3abfda165d0b1c25c9c11c8718c3dd
- [decomp/research/usa_script_vm_f37c_reference_20261123/f37c.c](https://github.com/Jake-Arnold/Goemon-64-Tools/blob/d623c8872fd7b515c0a6d0a2875f8ef1b3b5d457/decomp/research/usa_script_vm_f37c_reference_20261123/f37c.c) · cec2fecbbf817d76f5c60064028c327775acbff6
- [decomp/research/usa_script_vm_f37c_reference_20261123/verify.py](https://github.com/Jake-Arnold/Goemon-64-Tools/blob/d623c8872fd7b515c0a6d0a2875f8ef1b3b5d457/decomp/research/usa_script_vm_f37c_reference_20261123/verify.py) · 766fc098016d8e52642faed251e1a5ac2d8e1d28
