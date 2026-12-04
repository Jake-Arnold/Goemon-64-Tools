# Following the panorama back to its producer

**Scope.** Metadata against stable/decomp 7fff243b04a5928058ff734cf87bedf47d1a4a61 and PR #308's 943-row review. PRs #326/#327 already established the eight regional renderer pairs; no relabelling as new promotions. The accompanying 23 source records give ten additional reciprocal canonical pairs, two previously structural-only recent entries and 21 older entries. Recovered USA dimensions getter source is independently pinned by pending_archive22's promotion_manifest. USA's original per-record constructor and wave resolver are upstream C, outside the reconstructed-USA count. No original bytes or texture images included.

## Object lifetime and routing (confirmed)

Two 0x44-byte background records share the render-object allocator. USA reset-two B030 and Japan AEE0 call their per-record initializers twice. The reset writes kind **0x85**, not an immediately visible object. Low 7 bits encode class 5; checkout removes the high bit before use. Reset defaults: resource 0, flags 0x8009, 320×240, UV/XY/WH zero, clip 0/0/319/239, null image/palette pointers and 8 bpp; it does **not** clear the alpha byte or linked-list word. The pool reset (USA 36900 / JP 36570) links the list, clears the used count, and leaves the final link one-past; the generic allocator prechecks class capacity. Do not treat it as a third slot. USA pool starts at 0x801487C8; Japanese reset independently addresses g_system+0xBBB08 = 0x8014DFB8. These pointers are unrelated to the old GameShark byte.

Both original queues inspect per-object kind +4. A high-bit object is skipped; low kind 5 goes through the fifth jump-table entry. In USA the 0x94B8 preparation call is followed by the 0x94C0 direct call to #327 background_dispatch; JP 0x9368 and 0x9370. The preceding ASM function is not the descriptor initializer. It updates the viewport bottom from control bits 0x0800/0x0400, emits the current color-image target and standard display-list state. The producer initializes/activates a descriptor; the queue emits draw calls.

## A real scene-side camera-to-texture path

File 19's **two** constructors use the same task callback and allocate one class-5 background descriptor. USA 69A92C / Japan 69F424: wave ID 0x7B, flags 0x8009, 640×240 CI8, 319.0×239.0 display extent. USA 69AAA8 / JP 69F5A0: 0x291, flags 0x0009, 320×240 CI8, same display extent. Despite sharing an update function, the latter uses the **default vertical-wrap** path, not the 0x8000 panorama or 0x4000 clipping path.

The still-ASM **File 19** 9,344 B / 9,352 B controller selects these background IDs on direct calls in both region-specific 49-entry switch tables. These are phase associations, not a guarantee the game visits all phases in order.

| Phase | USA setter call ROM | JP setter call ROM | Descriptor ID |
|---|---:|---:|---:|
| 3 | 695170 | 699C60 | 007B |
| 7 | 6955D4 | 69A0CC | 007B |
| 14 | 69592C | 69A424 | 007D |
| 16 | 695AD4 | 69A5CC | 0291 |
| 39 | 69691C | 69B414 | 007D |
| 46 | 697288 | 69BD80 | 007B |

USA tail around 697324–69749C and JP 69BE1C–69BF94 obtain corresponding camera vectors and take the componentwise difference between xyz at +0..8 and xyz at +0x0C..0x14. A two-component signed-angle helper is called first with (dz, dx), then with (dy, sqrt(dx²+dz²)). For heading the result is divided by π and 1 is added if negative. For elevation the result is divided by π and 0.5 added; negative values add 1, values >1 lose their integer part. These are the game's actual operations, not a replacement atan2 approximation or a generic modulo recommendation. Positive handles and state are **not** proof of conventional camera eye/target naming: the original guard is a nonzero enable, non-null handle and non-null camera-owner. The helper reads background texture width/height; writes horizontal component = width × heading fraction and, unless controller +0xE4 is nonzero, vertical component = height × elevation fraction. If the flag is nonzero, it preserves the existing vertical component while horizontal still follows.

The registered callback then publishes **base + component** to the renderer's UV fields even if its signed remaining-update count is zero. If remaining >0 it first increments the two components by their independent step sizes and decrements the count. Thus scrolling can be camera-dependent or explicitly driven; neither a time-varying UV nor 0x7B's resource ID proves a moving cloud or rotating star texture.

JP callback 69F3B4 was promoted by #330. At the independently resolved USA owner 69A8BC the same source with regional symbol only changed now compiles to all 28 original words/112 bytes with zero named function relocations. Decrement-by-two gives the same extent but differs at word 12; a second count-threshold negative also fails. **Isolated only**. No whole-owner link, G2 or promotion. This callback and the background functions are not the canonical File 18 17 KB opening controller.

### Which sequence is this? The Goemon theme-song captions, not the opening shop dialogue

In phase 3, shortly before assigning panorama wave **0x7B**, the controller starts **event 0x308** at USA ROM **0x69514C** / Japan **0x699C3C**. This is the sole event in the game's 794-entry directory backed by **file_119** in either release. The USA event begins at file offset +0x3E0 (ROM file base 0x7A9C80); the Japan event begins at +0x248 (base 0x794BA0). Following the executable VM stream until its first and only return yields **55 USA / 56 JP text references** (21 / 23 distinct), 22 literal assignments and 17 calls to the same regional native callback in each version. Decoding the referenced text with the repository's regional token maps reveals localized **song lyrics**, with a repeated refrain and exhortations addressed to Goemon, rather than character dialogue. The replay fingerprints the opening sung fragment and prints no lyrics. This identifies the File 19 sequence with high confidence as the **Goemon theme montage**. The confirmed link is between the original controller and captions; the title, voice, artwork or audio track ID cannot be derived from a timer, VM wait or texture alone. The [National Diet Library's Konami soundtrack catalogue](https://ndlsearch.ndl.go.jp/en/books/R100000002-I000008970383) independently lists the Goemon theme as track 1, distinct from the Impact theme. This is **not** the File 18 shop/castle opening in file_113, nor evidence identifying the image under each wave.

## The previously reported fixed skybox byte

USA original lookup at ROM 14DC4 addresses the generic resident wave-resource table at **0x80167FC0**. A row is 8 bytes, with an unsigned big-endian ID at +0 and returned data at +4. ID zero returns zero; a nonzero match returns the data word; hitting a zero-ID row first returns −1. Japan ROM 14954 independently builds base **0x8016D7A0** and uses the same traversal. Record 5's ID low byte (the **sixth row**) is therefore **USA 0x80167FE9, JP 0x8016D7C9**. The difference is 0x57E0, not the save-state heuristic 0x57F0.

This is directly connected, but **not identical**, to the background descriptor's own +0x0C u16 ID. The normal dispatcher looks up its ID across this shared table; the pre-resolved 0x2000 path skips lookup. Changing a specific table slot could change lookup behaviour in a scene that happens to use that slot, but the slot is not a dedicated sky selector. The original USA cheat remains an external observation; neither fixed byte is an authorized control or confirmed global sky ID. To test scene occupancy read-only, log the background object ID, resource-table IDs and returned pointers at scene entry and on reload, with an unrelated resource registration as control.

## Texture interpretation and an arithmetic correction

The panorama path specifically loads a **256-entry TLUT, CI8 indices and 640-wide tiles**, not an RGBA16 source panorama. RGBA16 is one separate generic path; generic state supports CI4 palette 16, CI8 palette 256, intensity/alpha, point sampling and transparent/edge modes, subject to flags. Mode precedence matters: panorama does not call the generic render-state configurator. Both original panorama loops include two float ADDs for negative U: U=-0.25 goes to 1279.5, sampled U=639.75, not the simple-modulo result 1279.75. Positive U=1280.25 becomes 0.25; V clamps to [0,240], then samples at half-scale. This qualifies the earlier broadly worded fractional-wrap description. It is independent from #326's strict seam test for width 164 (479.0 no split, 479.25 split).

In both authenticated expanded ROMs wave numbers 0x7B/0x7D/0x291 correspond to **empty same-number physical file slots** in the standard file directory. This disconfirms identifying any picture solely by treating those numbers as simple extracts. It does not disprove a loaded pointer or sky at runtime. The File 19 controller is anchored to the theme sequence by its separate caption event. Physical resource aliasing, specific artwork/shot, clouds/stars/water and weather transitions remain unverified here. A decoded named payload or a read-only record/pointer-to-render capture is needed.

## Distinct neighbouring renderers

- #332's 1,808-byte USA tilemap routine (69ECE4) is a separate overlay, called at 69ECAC. It selects tile formats and clips to 320 horizontally, but remains unpromoted. Shape diagnostics (e.g. 338/452 words and 447/452 opcode slots) do not establish equivalence.
- The 2,984-byte object texture-loader candidates (USA A148 / JP 9FF8) are a different render path: direct caller is the kind-1 object renderer at USA ROM 98D0 / JP 9780, not the kind-5 panorama dispatcher. Those helpers cache image and palette slot and support 4-, 8-, 16-bit texture commands; isolated exact evidence is not full G2.
- The 17 KB controller formerly researched on #332 *is* canonical via #335 and is not the 9 KB File 19 controller discussed above. No new scene or boss/actor identity follows simply from a common renderer.
