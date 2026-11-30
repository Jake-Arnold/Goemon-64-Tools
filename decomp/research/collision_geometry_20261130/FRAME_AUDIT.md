# Graphics bank and candidate camera lifetime audit — 2026-11-30

Status: RESEARCH_ONLY, host-tested, no live debugger integration or ROM patch. Base stable/decomp 92dd6ed674e464ad4fd8df5e17d0501c20c5f3fe; authenticated archive 15387113013 and exact base tree d60bfc1ba05f81d2592024fb6d6a806642d48563. Source files from PR #316 head b5bd1caf06013aa244dc288612dc0fb53e446a42 matched remote Git blob IDs before the new tests. Both expanded original ROM SHA-1s independently rechecked. Shell git fetch blocked by DNS; no native IDO attempt. Keep all snapshots, original assembly and extracted data private.

## Original graphics memory layout

The existing system-pointer slots (USA 8015C5C8, JP 80161DB8) are already in the address discovery registry; no duplicate records. Both original engines initialise two graphics banks, indexed by signed halfword at system+0x3ADB2, stride 0x1D6D8. USA 80000A40..80000A4C / JP 80000A00..80000A0C toggle the bank index with XOR 1, and USA 80000A60..80000A68 / JP 80000A20..80000A28 increment the u16 submission generation at system+0x3ADB8. This is a graphics-submission marker, not a game logic update counter. Both cursor initialisers and finaliser use the current bank index, so a post-submit snapshot cannot be assumed to describe the same bank.

| Offset from bank start | Original allocator evidence |
|---|---|
| +0x00000 | Main display-list cursor initialised here |
| +0x14C80 | Matrix allocation cursor initial value |
| +0x1D380 | Other graphics allocation pointer initial value |
| +0x1D3C0 | Separate graphics storage pointer |
| +0x1D618 | Additional graphics storage pointer |
| +0x1D698 | Additional graphics storage pointer |
| +0x1D6D8 | Next bank stride |

USA 80016950..80016A9C and JP 800164E0..8001662C independently initialise all these offsets. The first matrix allocation is 85,120 bytes after the bank start; this is a conservative command-region ceiling, not proof that the entire prefix or its unused tail is exclusively available for injected data. The matrix allocation cursor lives at USA 80168504 / JP 8016DCE4 (stores USA 800169D8 / JP 80016568). The following known allocation begins at +0x1D380. Do not use the total bank stride as command capacity. No new guest write permission.

## Candidate camera stage

USA 80017D8C / JP 8001791C reserve four consecutive 64-byte matrices and emit F3DEX viewport, projection load (01030040), one or two projection multiplies (01010040), and modelview load (01020040). In the path inspected the projection load references the first allocation; the optional multiply references the second, the final projection multiply references the fourth, and the modelview load references the third. Original code adds 0x80000000 to a KSEG0 pointer (32-bit wrap) or masks with 0x1FFFFFFF, yielding physical matrix address words. Independent matching command stores: projection USA 80017FC4 / JP 80017B54; final modelview USA 8001812C..80018140 / JP 80017CBC..80017CD0. Observation PCs are the next instruction USA 80018144 / JP 80017CD4. This is a candidate camera path, not yet proven to represent the desired scene's world camera. Subsequent calls can change viewport, scissor, matrices, geometry mode and other graphics state. Never assume finaliser state is suitable for world rendering.

## Local audit procedure

With a debugger-capable original-ROM emulator, stop at the camera observation PC, capture guest-byte-order RDRAM locally, resume to the normal prefinaliser call PC in the same frame, and capture a second snapshot. The normal call PCs are USA 80000C80 and JP 80000C40. Reject other caller PCs. Do not use savestate rewinds, mixed sessions, post-submission captures, recompilation host PCs or word-swapped emulator memory. The script validates both ROM hashes and three original code signatures, bounds, bank and submission generation, candidate matrix command sequence, unchanged command prefix and matrix bytes. It estimates whether the 816-byte vertex packet and 160-byte command packet plus provisional 128-byte state setup and 16-byte original terminator would fit within the conservative region; it always returns live_hook_authorized=false. It does not resolve nested lists, verify exclusive tail ownership, validate scene identity or prove camera orientation/state. PC values are supplied by the operator, not independently obtained by this script.

```sh
python -m decomp.research.collision_geometry_20261130.frame_audit /private/japan-expanded.z64 /private/camera.rdram /private/final.rdram --camera-pc 0x80017cd4 --final-pc 0x80000c40
python -m unittest decomp.test_collision_geometry decomp.test_collision_render_pack decomp.test_collision_frame_audit -v
```

Six new synthetic audit tests and ten previous geometry/packet tests passed (16 total), including both regions/banks, wrong PC, generation change, mutated prefix/matrix, near-full/out-of-bounds cursors, signature mismatch and invalid bank. No original-ROM gameplay snapshots or emulator rendering obtained in this session. No local native emulator executable found. Next: integrate bounded observation into a debugger-capable core or obtain the two local observations; confirm world camera by projecting known geometry, viewport and clip state, compare command-tail ownership, and only then build the wall-only render hook. No playable ROM patch produced. Native IDO NOT_RUN; no G2 delta.
