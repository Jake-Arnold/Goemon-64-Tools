# File 43 context and confidence

[PR #397](https://github.com/Jake-Arnold/Goemon-64-Tools/pull/397) promoted
seven USA functions (3,564 original bytes). Japan-0 counterparts were already
canonical. Both USA replays matched original expanded/retail ROMs, preserved
82,106 named relocations and rejected the seven changed-source controls.
[Post-merge regression](https://github.com/Jake-Arnold/Goemon-64-Tools/actions/runs/49250466719)
passed, and the [source archive](https://github.com/Jake-Arnold/Goemon-64-Tools/actions/runs/49250466780/artifacts/16733795417)
matched the exact tree across 22,465 paths.

Each row has **Confirmed** static behaviour and **Inferred** higher-level purpose.
Most functions mutate the object and its secondary record without returning a
value. Exact ROM matching is not evidence of an actor name, in-game trigger or
identical regional resources. The [confidence table](file43_confidence.tsv)
gives full symbols, ROM offsets, USA VMAs, callers or dependencies, and proof
and source paths. This does not change code, native proof, or ownership.

| USA ROM | Japan-0 ROM | Bytes | Confirmed operation | Inferred role / limits |
|---|---|---:|---|---|
| [0x6F3CD4](../research/file43_usa_20261214/sources/func_080007F4_6F3CD4/candidate.c) | [0x6F8384](../research/combined_dec13_20261213/sources/japan_0/func_080007F4_6F8384/candidate.c) | 484 | Advances a 10-bit angle. While an object float is negative, increments it and calls a helper; otherwise attempts six child allocations, initializes three randomized fields and a Y adjustment on success, sets a flag, and installs the next callback. | Likely an object transition with a visual effect. The exact children and effect are unknown. |
| [0x6F61A0](../research/file43_usa_20261214/sources/func_08002CC0_6F61A0/candidate.c) | [0x6FA84C](../research/combined_dec13_20261213/sources/japan_0/func_08002CBC_6FA84C/candidate.c) | 672 | Selects from eight object presets, sets flags or a state byte and a uniform scale, then chooses one of two follow-up callbacks based on a separate object byte. | Likely object variant initialization. Variant and callback gameplay labels are unknown. |
| [0x6F6518](../research/file43_usa_20261214/sources/func_08003038_6F6518/candidate.c) | [0x6FABC4](../research/combined_dec13_20261213/sources/japan_0/func_08003034_6FABC4/candidate.c) | 648 | Sets variant-dependent state and scale. Variants 3 and 4 call an early-return helper if saved bank C flags 0x1C2 or 0x1C3 are set, respectively. Other paths install one of two callbacks; variant 4 can also store a tagged pointer. | Likely persistent-state-aware object initialization. The saved flags’ gameplay meanings and exact object remain unknown. |
| [0x6F6EF4](../research/file43_usa_20261214/sources/func_08003A14_6F6EF4/candidate.c) | [0x6FB598](../research/combined_dec13_20261213/sources/japan_0/func_08003A08_6FB598/candidate.c) | 472 | Sets object flags, state, and two secondary scale fields, then chooses a callback by variant. Variant 3 takes different paths for saved bank C flag 0xA4 and sets flag bit 0x01000000 when that saved flag is clear. | Likely object or encounter setup; the scene and the meaning of 0xA4 are not established. |
| [0x6F785C](../research/file43_usa_20261214/sources/func_0800437C_6F785C/candidate.c) | [0x6FBF00](../research/combined_dec13_20261213/sources/japan_0/func_08004370_6FBF00/candidate.c) | 424 | For selectors 0–4 sets a numeric preset and a state byte, writes three equal scale fields, then installs one common callback. Out-of-range values skip the preset but still install the callback. | Likely configures five object appearances or behaviours. No game-facing variant names are established. |
| [0x6F7C30](../research/file43_usa_20261214/sources/func_08004750_6F7C30/candidate.c) | [0x6FC2D4](../research/combined_dec13_20261213/sources/japan_0/func_08004744_6FC2D4/candidate.c) | 540 | For selectors 0–4 applies preset IDs 1, 4, 7, 10 and 13, state, and uniform scale. The sixth variant uses another setup call, a different flag word and halfword 0x1A2, and a separate callback. | Likely sibling object setup with a special final variant. Preset meanings remain unverified. |
| [0x6F88C8](../research/file43_usa_20261214/sources/func_080053E8_6F88C8/candidate.c) | [0x6FCF68](../research/combined_dec13_20261213/sources/japan_0/func_080053D8_6FCF68/candidate.c) | 324 | Samples the centre, Z minus four, and X plus four, all six units below input Y. On a centre hit it adds the centre result to Y and writes two wrapped angles from the sample differences; otherwise leaves those fields alone. | Likely alignment to a supporting surface. The exact object and surface material are unverified. |
