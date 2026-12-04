# File 11 room cameras and engine dependencies

Baseline: stable/decomp `7fff243b04a5928058ff734cf87bedf47d1a4a61`; PR #308 starting tree at commit `51a72af2999635afc9a1c4b940d04d79063c340e`. This is a source/instruction/room-data review, **not** a new gameplay capture. All addresses below are specific to their region.

## 1. Where room data changes the ordinary camera

The former alias `reset_file11_header_and_ten_records` is preserved. Its role is now identified: clear the ordinary player camera defaults and ten positional override records. The earlier [USA camera runtime audit](../research/branch_archive/camera_runtime_20261119/docs/USA_CAMERA_MODE_RUNTIME_AUDIT_2026-11-16.md) already recognized the camera pointer, reset shape, possible region test, and global vs effective mode. The new evidence is the Japanese trace, both File 12 writers, actor IDs, exact selection boundaries, original room usage, and a measurable regional difference.

|Operation|USA ROM|Japan rev-0 ROM|Original extents per region|
|---|---:|---:|---:|
|Reset four header fields and ten records (canonical C in both)|5B56E4|5BA6AC|136 bytes|
|Check eligible task callback addresses and invoke indirectly|5B576C|5BA734|300 bytes|
|Set defaults, then select first strictly containing player region|5B5898|5BA860|544 bytes|
|Install defaults from room-actor parameters|5D0F44|5D5D94|280 bytes|
|Install one region from room-actor parameters|5D105C|5D5EAC|280 bytes|

The four last pairs are original-code witnesses, **not newly matched C**. The File 11 dispatcher recognizes the two File 12 callbacks by address, then calls through a register; neither is a direct JAL. Both callbacks also appear in the File 12 actor table. Native lookup is `table[(u16_type)-1]`, not `table[u16_type]`: ROM `5C8F70..5C8F80` USA and `5CDE88..5CDE98` Japan. Table bases are ROM 5E3C90 and 5E8AC0. The default is actor **0x08E**, the region actor **0x090**; 0x08D/0x08F would be off by one.

|Object|USA|Japan rev-0|Fields|
|---|---|---|---|
|Default header|800C7B00|800CD2F0|+0 u16 default mode; +4,+8,+C three 32-bit signed parameters|
|First zone|800C7B10|800CD300|ten 0x28-byte slots; +0 u16 selector, +2..3 padding, +4/+8 upper/lower X, +C/+10 upper/lower Y, +14/+18 upper/lower Z, +1C/+20/+24 three override parameters|
|Player transform pointer|801FC60C|8020151C|reads f32 X/Y/Z at +8/+C/+10|
|Camera task pointer|801FC624|80201534|+98 u8 effective mode; +C0/+C4/+C8 f32 parameters; +BC receives low byte of another u16 independently|

Both JP globals follow the actual JP system symbol `0x800924B0 + 0x3AE40/0x3AE50`, not a guessed regional displacement. No JP runtime address was inferred from the USA capture.

- The reset writes u16 at +0 and nine words per zone, not either byte of alignment padding. Empty selector 0 terminates the reader immediately. It visits at most ten records.
- The 0x08E actor reads signed big-endian halves: actor+D0 upper = default mode; lower = first parameter. Actor+D4 upper/lower = second/third. This writer has other setup effects; it is not merely a setter for the u16.
- The 0x090 writer looks for the first empty selector. From its transform it reads the u16 at +16 hex as selector, and truncates f32 X/Y/Z to form the upper bounds. Lower X/Y/Z come from signed actor+D4 lower and actor+D8 upper/lower. Overrides use actor+D0 upper/lower and actor+D4 upper. Neither writer remains as a camera update task: both call the current-task removal helper.
- The reader initially copies the mode's low byte plus all three defaults. A hit must satisfy **lower < player < upper on all three axes**. Equality on *any* face means no hit. First valid slot wins. It writes `selector & 0x7F` and that slot's three parameters, then returns. Thus 0x80 is active but selects camera mode zero. No clamping, nearest-region selection, or collision response is performed here. The writer lacks the reader's explicit bound; the available placements are not evidence of overfill.
- The generic original room loader transfers three definition words at +4/+8/+C into actor+D0/D4/D8, signed placement X/Y/Z into transform+8/C/10 and placement u16 +8 into transform+16 hex. USA ROM 5D3F24; Japan ROM 5D8D54. Where an older narrative gives JP guest VMA `8021DE00`, our authenticated original owner gives **8021D7C4** for this same ROM address. Use regional ROM/owner identities as the cross-check rather than a hard-coded overlay base from the older note.

### Actual room placement results

Read all 800 stage slots and all 333 nonempty room resources in *each* verified expanded image. Followed the area grid and initial instance group, deduplicated group/instance aliases, resolved 20-byte placements to referenced 16-byte definitions, and checked the original actor dispatch and generic loader. Unused definition entries were not counted.

|Static evidence|USA|Japan rev-0|
|---|---:|---:|
|Rooms with a 0x08E default|286|286|
|0x08E default low-byte counts for modes 0/1/2/3|189/46/39/12|190/46/39/11|
|Rooms containing 0x090 overrides / unique placements|11 / 13|11 / 13|
|0x090 selectors 0x80 / 0x81 / 0x83|8 / 4 / 1|8 / 4 / 1|
|Geometrically nonempty / empty using strict inequalities and static placement transform|9 / 4|9 / 4|

**One regional difference:** of 286 shared (stage-table index, room-resource ID) defaults, only **stage 134 (0x86), resource 932 (0x3A4)** differs: **USA default 3; JP default 0**. The 13 positional overrides agree even after checking all three bounds-pairs, mode, output parameters, stage and file (digest in the receipt). Stage 12/file 834 contains one; stage 48/file 867 and stage 99/file 904 each contain two. This is evidence about authored placements, not proof that the camera actually changed, that all rooms load simultaneously, or that a static empty region can never be changed. Prior USA runtime saw 2 outdoors and 0 in some interiors; that does not name the four modes, establish why this regional difference exists, or identify the perspective in this room. Recommended live test: enter native stage 0x86 in each game and trace default, active pointer, effective mode and override selection before comparing images.

## 2. Other individually reviewed engine functions

Forty-one canonical rows (13 USA, 28 Japan); 23 had only a structural record in the target cohort. Thirteen reciprocal canonical peer assignments: twelve new; the camera reset pair already existed with unknown role. Other cross-region analogues involving ASM owners or canonical rows without a pinned source appear **only as original evidence/leads**, not as new matched-C peers. Per-source paths and normalized SHA-256, original per-function SHA-256, facts, confidence and remaining uncertainty are in `engine_records.json`. `engine_witnesses.json` records 74 original functions, 35 regional instruction comparisons (all 35 agree after masking resolved symbolic HI/LO and direct jump immediates), named direct call sites separately from loaded symbol addresses and data pointers. Matching a normalized instruction signature alone does not identify an actor, source owner or gameplay event.

- **File table:** 1-based extent lookup; bit-30 getter has a special case for class 17; a third function returns table byte +3 at the first strict unsigned endpoint, zero for zero input and 255 when no record matches. Three JP staging helpers now link this class lookup to resolution of a stored resource-ID/address pair. No claim that bit 30 means compression.
- **Memory:** typed task attachments use four initialized free pools (classes 1, 2, 3 and 5). Capacities/strides are respectively 24 × 0x40, 192 × 0x98, 2 × 0x250 and 2 × 0x44. The class-5 initializer's last explicit zero is written to the class-3 terminal slot instead of its own second node. Don't generalize a “null terminate every pool” rule from the first three. The allocator checks capacity, pops and appends via task head/tail +18/+1C and returns the first new pointer. JP resource creation provides a concrete class-2 consumer, but its USA peer isn't unique by shape.
- **Controller Pak / rumble:** the detection wrapper returns the status processed from `osPfsIsPlug`, not the local output bitmask. Slot payload I/O uses a 0x100 header then 0x500 bytes per slot. Two diagnostic-looking helpers write an incrementing pattern to slot zero; one changes the final byte from 0xFF to 0. The CRC wrapper computes a complemented, MSB-first 0x04C11DB7 result but does not itself compare it or return that CRC. No user-facing test menu is implied. The motor sequencer uses descending pattern bits across four 0x20-byte port records; no gameplay event identified.
- **Sound:** JP tempo-like setup/update controls a fractional tick accumulator, not identified BPM. The gain ramp is only one factor in a calculation that reaches `alSynSetVol`; the pan ramp is verified by its route to `alSynSetPan`, with 0x40 on the downstream forced-center path. These are independent parameters; none gives a known song identity.
- **Video:** the active-object countdown explicitly passes 0 to `osViBlack` while consuming a byte counter; that enables visible video. The counter is not a health meter, nor does this establish a named room transition.

### High-value unresolved functions

Counts are **resolved named original JAL sites per region**, not total runtime calls or a repository-wide centrality ranking. Callback-only functions can have zero direct sites and still run.

|USA / JP ROM|Bytes each|Named JAL sites each|Reason|
|---|---:|---:|---|
|3BBB0 / 3B820|524|16|Voice gain output joins multiple multipliers before SDK synthesizer writes; prime high-fan-in target.|
|2461C / 242E4|192|6|Pak CRC feeds multiple I/O paths; known polynomial and update direction simplify a separate native attempt.|
|3C8FC / 3C56C|108|4|Voice pan output, adds meaning to setup and step.|
|3698C / 365FC|112|3|Pool pop bridges all four free-list constructors to task attachment.|
|388B0 / 38520|248|3|Motor command output bridges platform SDK and per-port pattern states.|
|5B5898 / 5BA860|544|2|Main camera selector; high interpretive value and room fixtures now available.|
|6AA030 / 6AEBAC|5000|0|Pak UI/manager research remains in progress elsewhere. Not an exact native match; do not repeat the entire lane or close its research.|

### Separate native result; acceptance boundary

One previously noncanonical USA function, **`func_80023C14_24814`** (180 bytes), matched from the accepted Japan 244DC incrementing-payload donor after regional symbol remapping. Original IDO 5.3, flags/digests in receipt. **45/45 linked words, raw function text identical, and 9/9 semantic named relocation triplets identical.** Raw relocation order differs (two independent HI/LO symbol groups exchange order). Changing every pattern byte to i+1 produced only 31/45 exact words; first difference +0x3C. No new compiler quirk was inferred. Whole-owner verification, complete expanded + retail G2 and publication as a native match **not run**. No canonical count, data owner or release claim follows. Keep the evidence separate from semantic JSON and keep the original ASM owner until the ordinary gate passes.

### Reproduction and limits

- `camera_room_replay.py --usa <original-expanded-US.z64> --japan <original-expanded-JP0.z64>`: stdlib; rejects wrong digests, opcode/actor-table changes, invalid bounds, malformed instance references or ambiguous duplicate default keys. Replayed in both originals; results in `camera_room_receipt.json`.
- `python -m unittest -v test_camera_room_replay.py`: 4/4 synthetic tests passed, covering all six equality faces, active mode zero, overlap priority, empty entries, ten-slot limit and an impossible interval. These are a separate implementation model, not runtime emulation.
- No ROM, extracted asset, object, ELF, private capture or compiler is required to distribute this evidence. The older USA runtime report, generic actor definition transfer study, and `practice/entrances.py` are prior work; their SHA-256s at the pinned tree are respectively `c7e68d31adf7a464a787d2885a823b6e32a5d67cdd3fef8a125268c53db69a8c`, `17b36fad573d7411d1faaa27d0b5360b0f450f847325dd1c1393afa9a66e586e`, and `aa43126823483ef339897fca16dd300294f0ab2ca04c81a6a19c3f9b10457b8e`.
