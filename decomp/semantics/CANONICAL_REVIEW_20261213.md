# Canonical semantic review — 13 December 2026

Scope: published stable/decomp `cb25a5e182667f38160e08c2e5f1578e60fb2bb7`. This is a DOC_ONLY append to the existing semantic inventory, not an original C rename, new native attempt, promotion or in-game experiment. The seven registered promotion manifests cover 33 regional functions (10,756 original bytes). JP18 accounts for 18; the other 15 are the paired tile renderer, three transition callbacks, five Controller Pak wrappers and five File 12 helpers. All bodies were read at the pinned commit. Manifest source SHA-256 values below are retained provenance, not independently recomputed local hashes. Pending sweep PR #384 and other isolated-only research are intentionally excluded.

## Interpretation boundaries

The packed grid helper stores two four-bit cells per byte (even index high nibble, odd index low nibble). The OR writer does not clear a cell, and does not mask the supplied value to four bits. Its inclusive Y limit could be a last-row index. The walk selector's distribution, alphabet and actual gameplay purpose remain unknown. Do not equate this packed grid with the separate File 22 background renderer merely because both have coordinates.

The two published File 22 renderers visit an 11-by-9 logical iteration grid but clip to ten columns and eight rows at zero scroll. The bottom row is clipped to y=239. Source field +0x04 supplies the block-index bytes, +0x08 tile indices, +0x0C packed texture-offset entries (CI paths), +0x10 texture base, +0x1A format, +0x1C/+0x1E block counts, and +0x20/+0x22 block dimensions. Coordinates use the RDP quarter-pixel and texture fixed-point scaling in the source. Same tile ID avoids a texture reload; it does not skip the rectangle. No new fixed RAM addresses are inferred.

The actor setup family stores its common handle at +0x78 and a value 90 at +0xAC. The destination helper stores a 10-bit angle and absolute axis-step magnitudes, not signed velocities. The effect sequence uses callback registrations, not direct calls to the next callback; source expressions at +0x8A use a pointer-typed reconstruction, so the exact logical timer type and time base remain open. No actor, enemy, cutscene or animation identity is asserted.

Controller Pak gate 0 selects SDK operation, nonzero selects common fallback; the published proof documents that the producer stores zero after attempting initialization without testing its result. Four slots of 0x68 bytes and four gate bytes begin at relative +0x1A0, followed by 12 unclassified bytes. These already published observations are not new fixed RAM discoveries or toolkit permissions. Transition selectors are static literal states, not gameplay route claims. File 12 spatial predicates exclude equality at bounds; the empty-key record scan is unbounded in the body despite a ten-entry declaration.

## Per-function provenance

The appended aliases, behavior and limitations are in [annotations.json](annotations.json). Only the two independently reviewed published tile renderers receive a new reciprocal link. The other functions are recorded individually: no pending counterpart is credited, and no global delta is assumed.

| Region | Original symbol | Bytes | Pinned source | Manifest source SHA-256 |
| --- | --- | ---: | --- | --- |
| japan_0 | `func_8000D150_DD50` | 224 | [source](../research/jpwhole18_20261212/sources/japan_0/func_8000D150_DD50/candidate.c) | `a3527c83e3f28fd914c676c016b19e63c534a21366b9ff2ee21197e29fcc69b6` |
| japan_0 | `func_800157B4_163B4` | 364 | [source](../research/jpwhole18_20261212/sources/japan_0/func_800157B4_163B4/candidate.c) | `82e558fae1946567d4303f01214cf9c5b4dd9a95934f5f927f3312a251d45ae8` |
| japan_0 | `func_80015920_16520` | 364 | [source](../research/jpwhole18_20261212/sources/japan_0/func_80015920_16520/candidate.c) | `c4a3c3803243d1f3f409bc235d2de0072f49b8bb3a75eca4d9a8380127acaf94` |
| japan_0 | `func_80015F88_16B88` | 136 | [source](../research/jpwhole18_20261212/sources/japan_0/func_80015F88_16B88/candidate.c) | `d32d29dc79d2d1797a8a971366869bedf92ed0dde68b319f126e39a9307ad0df` |
| japan_0 | `func_80016010_16C10` | 204 | [source](../research/jpwhole18_20261212/sources/japan_0/func_80016010_16C10/candidate.c) | `aa09e7d664d7271d62ef3635c37c637f7f4a150371b81e975276d6ec4a18d075` |
| japan_0 | `func_800160DC_16CDC` | 120 | [source](../research/jpwhole18_20261212/sources/japan_0/func_800160DC_16CDC/candidate.c) | `9246481e08665673a81fb34afc19b8f2b71cd0b46ee4dc542d1967e4aef5be36` |
| japan_0 | `func_8003B96C_3C56C` | 108 | [source](../research/jpwhole18_20261212/sources/japan_0/func_8003B96C_3C56C/candidate.c) | `29984f2fa4675b69e36dadbbcff26f884f59adcb43f5dc595e2f09502a736363` |
| japan_0 | `func_801D3020_665570` | 204 | [source](../research/jpwhole18_20261212/sources/japan_0/func_801D3020_665570/candidate.c) | `3623e01085a5e188daa4f2c0e1b7cccb3b5070c15f3ef13398a2fd7be7634bb0` |
| japan_0 | `func_801D313C_66568C` | 176 | [source](../research/jpwhole18_20261212/sources/japan_0/func_801D313C_66568C/candidate.c) | `f9a9b34ca89d869df2b7c711646c39302a6dcff2148b2ceb00997cdb94302918` |
| japan_0 | `func_801D323C_66578C` | 176 | [source](../research/jpwhole18_20261212/sources/japan_0/func_801D323C_66578C/candidate.c) | `d607aad0f368cb8879fc8883f98fcb811eb3e1ddb1388a9ef8bda434ca3f3bcd` |
| japan_0 | `func_801D32F8_665848` | 204 | [source](../research/jpwhole18_20261212/sources/japan_0/func_801D32F8_665848/candidate.c) | `f14172750a9e2f35a467589782673055777fbabe31cd3ddb01fc7e247029e439` |
| japan_0 | `func_80217220_680910` | 188 | [source](../research/jpwhole18_20261212/sources/japan_0/func_80217220_680910/candidate.c) | `ae8a49ceb2bce4170459c6ff1b06ad08eea5b84e0eb222789cf2307dd7406c72` |
| japan_0 | `func_08006048_6CA208` | 228 | [source](../research/jpwhole18_20261212/sources/japan_0/func_08006048_6CA208/candidate.c) | `464d3b302d1985ccd90c1fcc41a00368adbf02c2eaef7d52ee136095463d6684` |
| japan_0 | `func_080001CC_6E3B3C` | 224 | [source](../research/jpwhole18_20261212/sources/japan_0/func_080001CC_6E3B3C/candidate.c) | `596f2db26063330375aaaed6abbebf772b8079b718e4fd39d8cb6a3031c16615` |
| japan_0 | `func_080002AC_6E3C1C` | 224 | [source](../research/jpwhole18_20261212/sources/japan_0/func_080002AC_6E3C1C/candidate.c) | `c6b3c336eae32557faf8c91e58828a300986e13dc780f7da02c4513d67b0a8cd` |
| japan_0 | `func_0800038C_6E3CFC` | 224 | [source](../research/jpwhole18_20261212/sources/japan_0/func_0800038C_6E3CFC/candidate.c) | `0700e495502870e8926e5fb03641fe923b1dd8acb284c1f6112a28455e034bed` |
| japan_0 | `func_080019BC_72190C` | 136 | [source](../research/jpwhole18_20261212/sources/japan_0/func_080019BC_72190C/candidate.c) | `f4e56b42080f183683bf60fb2e4d15f6b64876870d0d8564fd2cea162839df83` |
| japan_0 | `func_08001A98_7219E8` | 136 | [source](../research/jpwhole18_20261212/sources/japan_0/func_08001A98_7219E8/candidate.c) | `a27053467f2add868cb18cc5de10ead46e9af3e2fec816c525525d48eb53fb89` |
| japan_0 | `func_80002A58_3658` | 452 | [source](../research/jp_transition_20261211/sources/japan_0/func_80002A58_3658/candidate.c) | `1a03d48db8599e523fad3a3164625304d096c1253ca6140a21d7bb11387f12bb` |
| japan_0 | `func_80002C1C_381C` | 280 | [source](../research/jp_transition_20261211/sources/japan_0/func_80002C1C_381C/candidate.c) | `ce05412c21e1a113935001e41dd37035738e0ec7da41fd487106fead24df0b53` |
| japan_0 | `func_80003090_3C90` | 444 | [source](../research/jp_transition_20261211/sources/japan_0/func_80003090_3C90/candidate.c) | `b5c661ef70c2a9149ef2ebdc2fe6f6c8270302abac9f648cb286cffacbb24908` |
| japan_0 | `func_801D0E4C_6AE6CC` | 100 | [source](../research/jpfile23_pak_20261212/sources/japan_0/func_801D0E4C_6AE6CC/candidate.c) | `4cf771c20388b9434e6b66dc87389237bf8cf5bc1d49c2ebcfebae69e048cc4e` |
| japan_0 | `func_801D0EB0_6AE730` | 100 | [source](../research/jpfile23_pak_20261212/sources/japan_0/func_801D0EB0_6AE730/candidate.c) | `1df5c19392c323c083778749b7fa34bdc2ddae3840e6f412f35dabd37ece72e7` |
| japan_0 | `func_801D0F14_6AE794` | 100 | [source](../research/jpfile23_pak_20261212/sources/japan_0/func_801D0F14_6AE794/candidate.c) | `f2bdee7704dc027f039463f7c41c101d50672adc0dd01a7b785955b01cbdd63a` |
| japan_0 | `func_801D0FA0_6AE820` | 132 | [source](../research/jpfile23_pak_20261212/sources/japan_0/func_801D0FA0_6AE820/candidate.c) | `29df1651a1e6fbacb050f989b97a51727397610fba40a91cab9926bd815fe986` |
| japan_0 | `func_801D1024_6AE8A4` | 132 | [source](../research/jpfile23_pak_20261212/sources/japan_0/func_801D1024_6AE8A4/candidate.c) | `bb8e0f05a2ebf2fd16b3edded1a7f850f2e669cf1a2c6983a49932689bf7c03f` |
| japan_0 | `func_8021A28C_5D581C` | 712 | [source](../research/jpfile12_pair_20261212/sources/japan_0/func_8021A28C_5D581C/candidate.c) | `72db33f4272d837099827941521b9e0a556cbba1ff6418a03789f9244ecdf56f` |
| japan_0 | `func_8021A734_5D5CC4` | 208 | [source](../research/jpfile12_pair_20261212/sources/japan_0/func_8021A734_5D5CC4/candidate.c) | `31ff96810e8acd056d2786853a37674b479f6b8f426b630222a79ef1307a909b` |
| japan_0 | `func_8021BA50_5D6FE0` | 280 | [source](../research/jpfile12_three_20261212/sources/japan_0/func_8021BA50_5D6FE0/candidate.c) | `9bbc97140f465116fda7665a4ee61345903c326f546502abd0672c3fbae211c4` |
| japan_0 | `func_8021A804_5D5D94` | 280 | [source](../research/jpfile12_three_20261212/sources/japan_0/func_8021A804_5D5D94/candidate.c) | `3c9a720b0091fe8147cbd056ab473dfb0d79f2d174b211f429474c239ed32356` |
| japan_0 | `func_8021A91C_5D5EAC` | 280 | [source](../research/jpfile12_three_20261212/sources/japan_0/func_8021A91C_5D5EAC/candidate.c) | `800e52bc421dca20dc49116aad1b77ae87d12f1c17cf5380743b517b2f74fc2c` |
| usa | `func_801CC0C4_69ECE4` | 1808 | [source](../research/usatile332_20261212/sources/usa/func_801CC0C4_69ECE4/candidate.c) | `66a5b176b553bb5c12e5fd0d27bc4c7bed6ea491df5ee1acbbf5fc00362c46ae` |
| japan_0 | `func_801D17F4_6A37D4` | 1808 | [source](../research/jptile332_20261211/sources/japan_0/func_801D17F4_6A37D4/candidate.c) | `29873e6a83af7aa215c6aa8653ad0c9b90d363c2074a953fcea0c6aa0ec72987` |

## Validation and handoff

The existing annotation format is extended without changing historical groups, source, proof, inventories or build logic. Checked unique regional identities against existing annotation groups and the seven published manifests; parsed the updated JSON. No native compilation, gameplay verification or full local semantic/regression execution was performed. Shell Git DNS failed; the isolated remote topic is constructed from the verified base tree via the repository's connector bridge. Hosted regression and routing must pass before merge. Future contextual work should remain limited to published canonical functions; do not annotate the pending 555 primary candidates or regional handoffs until published.
