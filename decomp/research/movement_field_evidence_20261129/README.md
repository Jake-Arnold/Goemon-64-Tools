# Movement field evidence — 2026-11-29

RESEARCH_ONLY; no native IDO or matching-C promotion. Verified live stable/decomp
08a172362b32db89021443dd84e8986a16f283c1, source archive 15285723711,
exact Git tree 1e498199622c4d9949e821defdbfa11a8aa19911. Private original retail
and decompressed SHA-1 verified: USA expanded 6ea0ed71032ce08fc2745f412d84936382197494;
Japan expanded 6f8745fecc3a5e7d4918c7a73353eb0726116ded. Decoded file_11
USA ROM 0x587370 / VMA 0x801CB460 and JP ROM 0x58CB60 / VMA 0x801D0B90
with GNU MIPS objdump 2.45.90. Original bytes and private captures excluded.

## Independently paired fields and instruction anchors

| Role | USA | Japan |
|---|---|---|
| Task pointer slot | 801FC604 | 80201514 |
| Object pointer slot | 801FC60C | 8020151C |
| Task allocation return stored | 801CB670-80 | 801D0DA0-B0 |
| Object pointer copied from T+18 | 801CB6AC-B8 | 801D0DDC-E8 |
| Character copied to T+60 | 801CB714 | 801D0E44 |
| Main reader of task/character | 80019AC0/CC | 80019650/5C |
| Object slot read by orchestration | 801CC4D8 | 801D1BD8 |
| Working XYZ scratch | 8020CAD0 | 802118C0 |
| Resolved XYZ scratch | 8020CAC0 | 802118B0 |
| Working XYZ stores before collision | 801CC8C0/D0/E0 | 801D1FC0/D0/E0 |
| Movement-vector calculation call | 801CC7E4 | 801D1EE4 |
| Direction assignment T+94, skip return 0x400 | 801CC830 | 801D1F30 |
| First collision call | 801CC8DC | 801D1FDC |
| Initial 3D clamp | 801CDCB8 | 801D336C |
| Conditional horizontal clamp | 801CE0EC | 801D3764 |
| Additive displacement block | 801D01F8-0224 | 801D5860-5880 |
| Resolved XYZ copied to T+68/6C/70 | 801CCA24/34/44 | 801D2124/34/44 |
| Working XYZ copied to C+0C/10/14 | 801CCA54/68/74 | 801D2154/68/74 |
| C+B0 full 3D magnitude store | 801CCAF0 | 801D21B0 |
| C+B0 horizontal-only store | 801CCAB4 | no equivalent in corresponding JP block |
| C+B0 vertical-only store | 801CCB18 (conditional C+18 bit 0) | 801D21C8 |
| C+B0 read and multiply each movement component | 801CD65C/68/78 | 801D2D0C/18/28 |
| Further conditional magnitude-based horizontal scaling | 801CE068 | 801D36E0 |
| Position application | 801CD084 | 801D2734 |
| Final object XYZ stores | 801CD0D8/F4/108 | 801D2788/A4/B8 |

T is a dynamically allocated task. O=T+18 and C=T+5C are pointer loads,
not permanent player allocations. Pointer-slot delta 0x4F10 and scratch
pair delta 0x4DF0 are original-code-derived, not the saved-field +0x57F0
crosswalk. The scratch vectors are three big-endian f32 fields; the working
vector is mutable before the end of the update. Overlay identity and slot
lifetime require independent live validation; no automated reads or writes.

T+74/78/7C are cleared together (USA 801CD328/2C/30, JP 801D29D8/DC/E0);
+74 is reused, not universal speed. T+A4 is read and conditionally cleared
(USA 801CC844/8AC, JP 801D1F44/FAC), vertical accumulator candidate. C+18
is a partially understood mode bitfield (USA 801CD6E4/EC and 801CD6F4/F8,
JP 801D2D94/9C and 801D2DA4/A8), not proven grounded state. C+B0 is a
mode-dependent native magnitude, potentially signed on the vertical path.
Both regions statically feed prior C+B0 into later movement calculation;
this does not establish branch execution during wall running or Superman.

Next: validate region, active overlay, callback, task/object/context, scene
and character identity through lifecycle changes; read-only capture before,
during and after wall contact. Compare the first differing stage and whether
the next update reads increased magnitude. Pair with no-wall controls and
existing Q/R and D1/D2 evidence (#281 and #292; #292 supersedes #290). Do not
subtract arbitrary end-of-frame scratch samples as collision correction.
Pointer-relative field schema and active overlay runtime guards remain
outstanding. New discovery records are reference-only / live_readable=false;
review metadata transfer separately to toolkit. No fixed-global offset
inference, guest writes, freezes, ROM patches or new matching-C promotions.
