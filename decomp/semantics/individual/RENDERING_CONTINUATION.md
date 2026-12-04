# Rendering and scene review continuation

Against canonical inventory at `3f9894ccb3aa9fdfcf31e584da3de3e2e70cfd97`. All 134 assigned rows have an individual reading: 104 Japan, 30 USA. All source SHA-256s and original-function SHA-256s were checked in their own region; no cross-region address arithmetic or promotion. Four row checkpoint JSONs are authoritative for this lane. Source and implementation confidence, subsystem role confidence, and exact gameplay association are distinct. Calls, indirect sites, materialized addresses, and actual callback arguments are separately recorded.

## The other File 18 controller is the ending

USA `func_8021F9CC_6893AC` and JP `func_802247AC_68DE9C` are each 16,792 bytes, not the canonical 17,348-byte shop/castle opening or the 9 KB File19 theme montage. Both original 25-way switch tables dispatch 13 direct event loads, 0x2F8 through 0x304. Every event is from file_117 in both releases, and both original script graphs terminate. The original regional token maps give the same scene anchor: the party prepares to go home, discuss Kyushu, mistake an approaching crowd for admirers, and are confronted over Dancin'. Ebisumaru's final reaction is 0x304. The replay records direct call sites, switch phases, references and hashes; it outputs no game text, binary words, or graphics.

- Events fall in phases 5, 5, 10, 11, 13, 14, 15, 16, 17, 19, 20, 21 and 23 in each release. Localized scripts do **not** have identical VM text-reference counts or branch literals. Phase-5 script 0x2F8 includes an initial conditional using raw literal 45 (USA) versus 40 (Japan); the record does not assume the units or displayed effect.
- The three actor constructors with IDs 0x2C1/0x285/0x286 share six setup phases in JP (5, 10, 11, 16, 19, 21). The 0x286 initializer additionally runs in phase 14, which also starts Goemon's cue about something he spots. This is not an actor-name mapping.
- One repeated ID does not guarantee one model. Ending IDs 0x4E3 and 0x4E4 are used with different tagged source pointers and callbacks. The final 0x4E4 variant in phase 23 consumes an extra XYZ motion triple; its verified callback subtracts 0.05 from vertical delta each update, adds the three deltas, increases two angle halfwords by 16 and 4 and clamps Y at zero while clearing all velocity. Same ID alone cannot identify the falling visual.

## Regional difference worth testing

File31's first callback independently reads indexed flag 0x16B in both originals, then chooses whether to prepare the next stage. For Japan, referenced model Y > 50 is enough. USA requires Y > 50, X ≤ -143, and -38 ≤ Z ≤ 28. The flag check is separate from this transition and is not another prerequisite. A useful read-only comparison is Y=60/X=0/Z=0 versus Y=60/X=-143/Z=-38. Another Japan state sets this same flag before swapping its callback: the writer and first-callback reader form a verifiable re-entry signal, but its precise room or game beat is still unlabelled.

Related File31 states distinguish setting flag 0x167 at **exactly** clip 12 (and zeroing movement at that point) from a separate USA path that signals at exact clip 10 but stops motion at clip >=12. Two different 310-unit scripted landing states similarly use different animation-frame windows (7–8 vs 6–7) even though both use 0.8 vertical acceleration and queue the same cue ID. They are not interchangeable.

## Scope and remaining uncertainty

12 reciprocal regional pairs verified. Eleven equal-extent pairs also agree for every raw MIPS opcode class with original word identities counted in the records; those counts are supplementary to matching field/call behavior. The File31 entry pair deliberately differs by extent and conditions. Six File18 rendering helper counterparts identified in USA controller call arguments have not been counted as reciprocal native inventory peers by this lane. The superficially identical File32 radius120/160 helper shapes were **not** paired: they use different literals and jump to different successor states.

Safe follow-up is read-only comparison of a scene task's actual attached model and command stream. Material or resource ID alone does not identify artwork, boss, attack, sound, map or actor. No ROM, ROM slices, tool binaries, private captures or extracted assets are included.
