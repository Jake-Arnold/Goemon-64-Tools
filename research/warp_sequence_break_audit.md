# Mystical Ninja Starring Goemon — Sequence Break & Direct Warp Audit (USA & Japan-0)

> [!IMPORTANT]
> **Purpose of this document:** A persistent, disassembly-verified engineering ledger of every warp, room-transition, door-table, flag, script, overlay, allocator, graphics-buffer, and save-file subsystem audited in *Mystical Ninja Starring Goemon* (N64, **USA** and **Japan-0**) in pursuit of sequence breaks to **Outer Space**, the **Final Boss**, or a **Direct Credit Warp**. Every claim below was verified directly against the pristine USA and Japan-0 disassemblies/ROMs so future research does not duplicate work.

---

## 1. Executive Summary

| Goal | Minimum Trigger Condition in RDRAM | Pure Logic / Gameplay Glitch Found? | Highest-Priority Exploit Surface Found |
| :--- | :--- | :--- | :--- |
| **Outer Space (Gorgeous My Stage)** | `D_3AFE0 = 0x00A8` (or `0x00B7`) + Mode `0x0C`; **or** all 4 Miracle Items non-zero (`0x8015C858..64`); **or** `0x8015C808 = 16` + Continue | **No** (Pemo Pemo, Warp Song, Event Flags, Script VM, all 80 actor overlays, and all 594 ROM doors verified clean) | **Unchecked double-buffered Frame Graphics Pool (`17550.s`, `0x1D6D8 × 2`) ending at `0x800C7A70` — literally `0x24` bytes before `D_3ADD4` (`0x0A` Debug Stage Select!) and `0x230` bytes before `D_3AFE0`!** |
| **Final Boss** | `D_3AFE0 = 0x00C1` (Gorgeous My Stage Boss) or `0x0224` (Final Impact) + Mode `0x0C` | **No** | Same as above |
| **Direct Credit Warp** | `D_3AFE0 = 0x0240` + Mode `0x0C` (via `func_800373DC_37FDC` or direct `D_3AFE0` write) | **No** (`file_60.s` is the Staff Roll overlay, not a reachable trigger) | Same as above — or corrupting `D_3ADD4 = 0x0A` (`0x800C7A94`) to open the **retail-intact Debug Stage Select** (`21330.s`) |
| **USA vs. Japan-0 Differences** | — | **100% logic-identical** across all warps, flags, doors, Impact, Warp Song, Script VM, and the `0x1D6D8` frame graphics pools | Only non-localization code diffs are USA's food auto-revive on void-out and Mode `0x0F` fade polish |

---

## 2. Target Reference Tables

### 2.1 High-Value Target Room IDs (`D_3ADF2` / `D_3AFE0`)

| Room ID | Area (`D_3ADE4`) | Area-Rel (`D_3ADF4`) | Description |
| :--- | :---: | :---: | :--- |
| `0x0000` | `0` | `0` | Oedo Castle Lobby (`Table[0][0]`; default uninitialized value of `D_3ADFC`) |
| `0x00A8` | `0` | `0xA8` | **Gorgeous My Stage (Outer Space) entrance** — target of Pemo Pemo (`file_67.s`) |
| `0x00B7` | `0` | `0xB7` | **Gorgeous My Stage midpoint** — `D_8005BA30[16]` Continue respawn table entry |
| `0x00C1` | `0` | `0xC1` | **Gorgeous My Stage Final Boss** (3D boss room) |
| `0x021C..0x021F` | `4` | `0..3` | Impact rollout sequences (`func_80037548` maps `D_3ADF4` → `0x221 + D_3ADF4`) |
| `0x0220` | `5` | `0` | Unused / practice Impact boss slot (`func_801E4628`) |
| `0x0221` | `5` | `1` | Impact Boss #1 — Kabuki (`func_801EEC1C`, exits to `0x132`) |
| `0x0222` | `5` | `2` | Impact Boss #2 — Thaisamba (`func_801F9568`, exits to `0x14D`) |
| `0x0223` | `5` | `3` | Impact Boss #3 — Koryuta (`func_802079BC` / `func_80201C7C`) |
| `0x0224` | `5` | `4` | **Final Impact Boss** (`func_80208510`, victory calls `func_800373DC_37FDC` → `0x240`) |
| `0x023B` | `7` | `0x0A` | Area 7 Impact launch cutscene (`D_8005BA30[17]`, also `file_75.s`) |
| `0x0240..0x024B` | `7` | `0x0F..0x1A` | **Ending Cutscenes & Staff Roll (Credits)** (`676C80.s` + `file_60.s`) |

### 2.2 Area Boundaries (`D_8005BA10_5C610`, checked by `BEA0.s:func_8000B3E4_BFE4`)

`[0x000, 0x12C, 0x15E, 0x190, 0x21C, 0x220, 0x225, 0x231, 0x24C, 0x25F, 0x265, 0x26A, 0x26B, 0x26C]`

| Area (`D_3ADE4`) | Room Range | Role |
| :---: | :--- | :--- |
| `0` | `0x000..0x12B` | Castles & Dungeons (includes Gorgeous My Stage `0x0A8..0x0C1`) |
| `1` | `0x12C..0x15D` | Overworld / Towns / Fields |
| `2` | `0x15E..0x18F` | Interior buildings / Shops / Minigames |
| `3` | `0x190..0x21B` | Secondary interiors / Sub-rooms |
| `4` | `0x21C..0x21F` | Impact Rollout stages (`D_3ADF4 = 0..3`) |
| `5` | `0x220..0x224` | Impact Boss Fights (`D_3ADF4 = 0..4`) |
| `6` | `0x225..0x230` | Special / Minigame / Transition rooms |
| `7` | `0x231..0x24B` | Cutscenes & Ending / Staff Roll (`676C80.s`) |
| `8..12` | `0x24C..0x26B` | Boss Rush / Special Modes / Demos |

### 2.3 Top-Level Game Mode Table (`D_80058908_59508`, indexed by `D_3ADD4` at `0x800C7A94`)

Dispatched in `asm/usa/2C40.s`, table at `asm/usa/data/main.data.s` (`D_80058908_59508`):

| Mode | Handler | Role |
| :---: | :--- | :--- |
| `0x00..0x08` | `func_800020B8` .. `func_80002AB8` | Boot, Logos, Opening, Title, File Select, Pak Manager, Save/Load |
| `0x09` | `func_80002C7C_387C` | Preload / transition (explicitly calls `func_80003728_4328(0x0B)` to skip `0x0A`) |
| **`0x0A`** | **`func_80002D94_3994` → `func_80020730_21330`** | **Built-in Debug Stage Select & Player Select (`21330.s`) — intact in retail USA & JP, 0 callers pass `0x0A`!** |
| `0x0B` | `func_80002DE4_39E4` | Initial Room/Area Load |
| `0x0C` | `func_80002E70_3A70` | **In-game Warp / Room Transition** (reads `D_3AFE0` and loads new room) |
| `0x0D` | `func_80002EFC_3AFC` | Active Gameplay Loop (`func_8001F8B0_204B0`) |
| `0x0E` | `func_80002F54_3B54` | Game Over / Continue (`func_8000B718_C318` reads `D_8005BA30[*(u32*)0x8015C808]`) |
| `0x0F` | `func_800030F0_3CF0` | Return to Title / Demo fade |
| `0x10..0x11` | `func_80003328` / `func_80003358` | Reset / Attract / Controller Pak error |

> [!TIP]
> **5th Golden RDRAM Target Discovered (`21330.s`):** Mode `0x0A` (`D_3ADD4 = 0x0A` at `0x800C7A94`) is a fully functional retail-intact debug menu (`"PLAYER SELECT"`, `"GOEMON / EBISUMARU / SASKE / YAE"`, `"MAIN / SIRO / DOUCHU / MACHI"`). Pressing A/Start in `func_80020C78_21878` calls `func_80021444_22044` → `func_80003728_4328(0x0B)`, warping directly to any selected room ID. **All 40 callers of `func_80003728_4328` were audited; zero reachable paths pass `0x0A`.**

---

## 3. RDRAM Memory Map Around Golden Targets

`g_system` (`D_8008CCC0_8D8C0`, size `0xCF908`, zeroed by `4D70.s:func_80004170_4D70`) spans `0x8008CCC0 .. 0x8015C5C8`.

```text
0x8008CCC0 (+0x000000) ──┬─ FRAME GRAPHICS BUFFER #0 (size 0x1D6D8 = 120,536 B; Frame 0)
                         │    +0x00000..+0x14C80: Display List buffer (glistp, 10,640 GBI cmds)
                         │    +0x14C80..+0x1D380: Dynamic Matrix pool (540 × 0x40 B Mtx)
                         │    +0x1D380..+0x1D3C0: Viewport pool (4 × 0x10 B Vp)
                         │    +0x1D3C0..+0x1D618: Lights pool (5 × 0x78 B Lights)
                         │    +0x1D618..+0x1D698: LookAt pool (4 × 0x20 B LookAt)
                         │    +0x1D698..+0x1D6D8: Hilite pool (4 × 0x10 B Hilite)
0x800AA398 (+0x01D6D8) ──┼─ FRAME GRAPHICS BUFFER #1 (size 0x1D6D8; Frame 1 — ZERO BOUNDS CHECKS!)
  0x800BF018 (+0x032358) │    ★ D_80168504 (Mtx* pool, 540 slots — UNCHECKED!)
  0x800C7718 (+0x03AA58) │    ★ D_80168500 (Vp* pool, 4 slots — UNCHECKED!)
  0x800C7758 (+0x03AA98) │    ★ D_801684A8 (Lights* pool, ONLY 5 slots — UNCHECKED!)
  0x800C79B0 (+0x03ACF0) │    ★ D_80168508 (LookAt* pool, 4 slots — UNCHECKED!)
  0x800C7A30 (+0x03AD70) │    ★ D_8016850C (Hilite* pool, ONLY 4 slots — ENDS AT 0x800C7A70!)
0x800C7A70 (+0x03ADB0) ──┼─ CORE ENGINE GLOBALS (LITERALLY 0 BYTES AFTER FRAME BUFFER #1!)
  0x800C7A94 (+0x03ADD4) │    ★ GOLDEN TARGET #5: D_3ADD4 (u8 game mode; 0x0A = Debug Stage Select — +0x24 past Frame 1!)
  0x800C7A96 (+0x03ADD6) │    D_3ADD6 (u8 sub-state)
  0x800C7AA4 (+0x03ADE4) │    D_3ADE4 (u8 current area ID, 0..12)
  0x800C7AB2 (+0x03ADF2) │    D_3ADF2 (u16 current room ID)
  0x800C7AB4 (+0x03ADF4) │    D_3ADF4 (u16 area-relative room index)
  0x800C7ABC (+0x03ADFC) │    D_3ADFC (u16 previous 3D room ID — persistent across save load & Warp Song)
  0x800C7AE9 (+0x03AE29) │    D_3AE29 (u8 warp/transition request flag/bitmask; bit 0x80 bypasses death check)
  0x800C7CA0 (+0x03AFE0) │    ★ GOLDEN TARGET #1: D_3AFE0 (u16 target warp room ID — +0x230 past Frame 1!)
  0x800C7CA4 (+0x03AFE4) │    D_3AFE4..EA (s16 spawn X, Y, Z, rot)
  0x800C7D3A (+0x03B07A) │    D_3B07A..C2 (controller input buffers)
0x800C8328 (+0x03B668) ──┼─ Graphics-Node Pools (36750.s, bounds-checked: caps 24/192/2/64/2) & Audio/GFX Tables
0x80152C40 (+0x0C5F80) ──┼─ System Task/DMA Ptr Array (8 slots, unchecked D_3B074++ in 6500.s:func_80005A20)
0x80152C60 (+0x0C5FA0) ──┼─ 8 KB Audio/DMA Work Buffer (5E20.s / 6500.s)
0x80154C64 (+0x0C7FA4) ──┼─ Room Heap Header (points to 0x802F7000, size 0xA000)
0x8015C4CC (+0x0CF80C) ──┼─ 32-entry TLB Mapping Table (2800.s, 0x80 bytes)
0x8015C54D (+0x0CF88D)   │    D_8015C54D (u8 death / void-out flag)
0x8015C562 (+0x0CF8A2)   │    D_8015C562 (u8 transition / pause lockout flag)
0x8015C5C8 (+0x0CF908) ──┴─ g_system_ptr (D_8015C5C8_15D1C8 -> 0x8008CCC0)

0x8015C5CC ──────────────── D_8015C5CC_15D1CC (Gfx* glistp — active RSP Display List write cursor)
0x8015C5D8 ──────────────┬─ Active Player Stats (HP +0xC, lives, food +0x18 / D_8015C5F0)
0x8015C608 ──────────────┼─ LIVE SAVE STRUCT (size 0x304: 0x8015C608 .. 0x8015C90B)
  0x8015C608 (+0x000)    │    Event flags array (0x64 bytes; all writes masked & 0xFF)
  0x8015C740 (+0x138)    │    Castle map bitset (0xC8 bytes)
  0x8015C808 (+0x200)    │    ★ GOLDEN TARGET #3: u32 Continue Respawn Index (16 -> 0x00B7 Space midpoint!)
  0x8015C80C (+0x204)    │    ★ GOLDEN TARGET #4: u16 Saved Room ID
  0x8015C830 (+0x228)    │    u32 Impact Rollout flags[4] (written by func_80037548 without bounds check)
  0x8015C840 (+0x238)    │    u32 Impact Boss Beaten flags[?] (written by func_80037548 without bounds check!)
  0x8015C858 (+0x250)    │    ★ GOLDEN TARGET #2: 4 Miracle Items (u32[4]: 0x8015C858, 5C, 60, 64)
                         │        ^ ONLY 0x18 BYTES (6 u32s) ABOVE D_8015C840!
0x8015C910 ──────────────┴─ BACKUP SAVE STRUCT (size 0x304: 0x8015C910 .. 0x8015CC13)

0x80167C70 ──────────────── D_80167C70 (s32 Credits/Staff-Roll demo index; written ONLY by Ending 676C80.s)
0x80168FB0..0x8016D9C0 ──── Task / Actor Pool (79 = 0x4F fixed slots × 0xF0 bytes; free-list checked)
0x802F7000..0x80301000 ──── Dynamic Room Heap (0xA000 bytes; 64-byte-aligned doubly-linked footer allocator)
```

---

## 4. Major Exploit Surface Discovered: Unchecked Double-Buffered Frame Graphics Pools (`17550.s` & `main.s`)

> [!CAUTION]
> **Highest-priority RTA memory-corruption surface found in both USA and Japan-0.**
> Every single frame, `main.s` (`0x80000E44..0x80000E84`) and `17550.s` (`func_80016950_17550`, identical in Japan-0 `main_1050.s` / `main_170E0.s`) select one of two `0x1D6D8`-byte graphics buffers inside `g_system` (`0x8008CCC0 + frame * 0x1D6D8`, where `frame = D_3ADB2 ∈ {0, 1}`).
>
> **Frame 1 ends at `0x8008CCC0 + 2 * 0x1D6D8 = 0x800C7A70` — literally `0` bytes before the Core Engine Globals, `0x24` bytes before `D_3ADD4` (`0x800C7A94` = Game Mode, where `0x0A` opens the retail Debug Stage Select), and `0x230` bytes before `D_3AFE0` (`0x800C7CA0` = Warp Target Room ID).**
>
> **NONE of the 5 sub-buffers inside `0x1D6D8` perform ANY upper-bound check!**

| Sub-Buffer Pointer | Offset in `0x1D6D8` | Capacity | Distance from End to `D_3ADD4` (`0x800C7A94`) | Distance from End to `D_3AFE0` (`0x800C7CA0`) | Writer Functions (`17550.s` / Core) | Overflow Trigger |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| **`D_8015C5CC` (`glistp`)** | `+0x00000..+0x14C80` | `10,640` GBI cmds (`85,120` B) | `+0x8A74` (`4,430` cmds past end) | `+0x8C80` (`4,496` cmds past end) | 14 files (`main.s`, `17550.s`, `221D0.s`, `24D60.s`, `3DBA0.s`, `92F0/*`, etc.) — **0 bounds checks** | Overflowing `glistp` walks through Mtx/Vp/Lights/LookAt/Hilite straight into `0x800C7A70` |
| **`D_80168504` (`Mtx*`)** | `+0x14C80..+0x1D380` | **`540` × `0x40` B `Mtx`** (`34,560` B) | **`+0x37C` (`14` extra `Mtx`!)** | **`+0x588` (`23` extra `Mtx`!)** | `func_800176F0` (+4 Mtx/call), `func_80017D8C`, `func_800192D0`, `func_800196F0`, `func_80019D40` — **0 bounds checks** | **`36750.s` allows `192` Type-2 3D transform nodes (`D_8006D350`), so `>554` matrices in 1 frame (e.g. skeletal limbs + actors + particles + effects) overwrites `D_3ADD4` / `D_3AFE0` directly!** |
| **`D_80168500` (`Vp*`)** | `+0x1D380..+0x1D3C0` | **`4` × `0x10` B `Vp`** (`64` B) | `+0x33C` (`52` extra `Vp`) | `+0x548` (`85` extra `Vp`) | `func_800176F0`, `func_80017D8C` (`D_801684F4 << 4`) — **0 bounds checks** | `>4` camera viewports in 1 frame |
| **`D_801684A8` (`Lights*`)** | `+0x1D3C0..+0x1D618` | **ONLY `5` × `0x78` B `Lights`** (`600` B) | **`+0xE4` (only `2` extra `Lights` = 7th call!)** | **`+0x2F0` (`7` extra `Lights`!)** | `func_800184B4_190B4` (`addiu +0x78`), `func_800185C8_191C8` — **0 bounds checks** | **7 light-state changes in a single frame writes RGB color bytes directly over `0x800C7A94` (`D_3ADD4`)!** |
| **`D_80168508` (`LookAt*`) & `D_8016850C` (`Hilite*`)** | `+0x1D618..+0x1D698` & `+0x1D698..+0x1D6D8` | **ONLY `4` × `0x20` B & `4` × `0x10` B** | **`+0x24` (`Hilite` #7 writes `0x800C7A90..9F`, hitting `D_3ADD4`!)** | **`+0x230` (`Hilite` #39)** | `func_800176F0` & `func_80017D8C` (`guLookAtHilite`, `+0x20` / `+0x10`) — **0 bounds checks** | **`>4` `guLookAtHilite` calls in 1 frame overflows directly into `0x800C7A70`!** |

> [!TIP]
> **Exact Per-Node Consumption Math (`17550.s:func_80016C44_17844` — verified):**
> `func_80016C44_17844` dispatches every scene-graph node by the 3-bit tag in `node->0x2C & 0x70000000`:
> - **`0x00000000` / `0x10000000` (Skeletal / Jointed 3D Model):** Recurses bones via `func_80018B28_19728` → `func_800192D0` + `func_800196F0` (**1–2 `Mtx` per bone**). **Constraint:** Allocates 1 Pool-2 node (`func_80036448_37048`, cap `192`) per bone and does **not** NULL-check the return (`17550.s:2388`: `sw $zero, 0x94($v0)` → instant crash at 193 Pool-2 nodes).
> - **`0x40000000` (Simple / Billboarded 3D Object — coins, smoke, sparks, flames, projectiles):** Calls `func_80019D40_1A940` (**+1 `Mtx`, or +2 `Mtx` when `rot == 0x8000` billboard mode**, `17550.s:3723-3740`) **PLUS** `func_800196F0_1A2F0` (**+1 `Mtx` unconditionally**, `17550.s:3580-3587`) = **up to 3 `Mtx` per node!**
>   - **Overflow proof:** `192` Pool-2 nodes × `3 Mtx` = **`576` matrices** — exceeding the `540`-matrix buffer by **`+36` matrices (`0x900` bytes)** while staying within Pool 2's `192`-node ceiling! That crosses **`D_3ADD4` (`0x800C7A94` = Game Mode) at matrix #554** and **`D_3AFE0` (`0x800C7CA0` = Warp Target Room ID) at matrix #563**.
> - **`0x20000000` (Camera Node):** Calls `func_800176F0` / `func_80017D8C` (**+4 `Mtx`**, **+1 `Vp`**, **+1 `LookAt`**, **+1 `Hilite`** — only `4` `Hilite` slots before `0x800C7A70`, `#7` hits `D_3ADD4`).
> - **`0x50000000` (Ambient/Light-Group Node):** Calls `func_800184B4_190B4` (**+`0x78` B** in `D_801684A8` — only `5` slots, `#7` hits `D_3ADD4`).
>
> **Testing takeaway:** To trigger a Frame-1 `Mtx*` overflow without hitting Pool 2's `192`-node NULL crash first, maximize **billboarded `0x40000000` objects/effects (`3 Mtx/node`) + camera nodes (`4 Mtx/node`)** rather than plain skeletal limbs (`1–2 Mtx/node`), watching `D_80168504` (`0x80168504`) approach `0x800C7718` in an emulator.

---

## 5. Exhaustive Dead-End Ledger ("Do Not Re-Check")

Every subsystem below was audited at the MIPS instruction or decompressed-ROM binary level and verified **NOT** to provide a standalone sequence break in either USA or Japan-0.

### 5.1 Full-ROM Door Graph Audit (All 374 Active 3D Rooms, 594 Doors)
- **Method:** Decoded the exact room metadata table (`D_80231300_5EC7D0`, ROM `0x5EC7D0`), 1-indexed file table (`0x57FD8`, `index = file_id - 1`), direct VRAM actor lists (`0x00($s0)`), file always-spawned lists (`0x08($s0)`), and 3D spatial grids (`0x0C($s0)` / `0x10($s0)`, dims `u16 nx, ny, nz` at `hdr+0x14..0x18`) in decompressed USA ROM.
- **Door Actor IDs Verified (`D_802287C0_5E3C90`, 1-indexed):**
  - `0x8C` (`func_802151E0_5D06B0` → `func_80215230_5D0700`): **594 doors** across 374 rooms (all in `always` lists; 0 in spatial grid cells).
  - `0x8D` (`func_802157C4_5D0C94` → `func_80215830_5D0D00`): **0 placements** in ROM.
- **Reverse BFS Reachability Result:**
  - **Outer Space (`0x0A8..0x0C1`):** Strictly isolated! The **only** 4 non-Space rooms with doors leading into Space are `0x194`, `0x19E`, `0x19F`, and `0x1A5` (all targeting `0x0B7`), and **all four are entered exclusively from `0x0B7`** (Gorgeous My Stage midpoint shops/interiors).
  - **Impact (`0x21C..0x224`), Cutscenes/Credits (`0x231..0x26B`), & OOB (`>= 0x26C`):** **ZERO** doors anywhere in the entire ROM target any of these rooms.
  - **Room `0x000` (Oedo Castle Lobby):** Targeted by `0x005`, `0x009` (legitimate connections) and two zeroed stub doors (`dpos=(0,0,0), p2=0`) in `0x01A` and `0x086`.

### 5.2 Pemo Pemo Space Warp Dispatcher (`file_67.s`)
- Verified in USA & Japan-0 (100% isolated-exact native C under IDO 5.3).
- Strictly checks all 4 Miracle Item words (`0x8015C858`, `0x8015C85C`, `0x8015C860`, `0x8015C864`) for non-zero before triggering `func_801FA4FC_5B640C(0x00A8, ...)`.
- `file_67.s` is the **only** actor overlay in the entire game whose warp call targets Outer Space (`0x00A8`).

### 5.3 `file_60.s` (Overlay `0x3C`) — NOT a Debug Menu
- `file_60.s` is the **Ending Staff Roll / Recorded Demo Replay overlay** (`"Congratulations on completing the game!"`, Fortune Doll tally, Large Boss Mode unlock).
- Preloaded in 17 normal rooms solely because those rooms are replayed as credits-flashback backdrops.
- `func_08001BC4_71F394` (which writes all 4 Miracle Items = `1`) only runs when `D_80167C70 <= 0`, and `D_80167C70` is written **exclusively** by the Ending controller (`676C80.s:func_8021F9CC_6893AC`).

### 5.4 Event Flags, Castle Map Bitset, Warp Song, Cutscenes, & Script VM
- **Event flags** (`func_80024038_24C38`, `func_800240DC_24CDC`): index masked `andi 0xFF` (cannot reach `+0x250` Miracle Items).
- **Castle map bitset:** bounded inside `+0x138..+0x1FF` (cannot reach `+0x200` Continue index or `+0x250` Miracle Items).
- **Miracle Item writers (`0x8015C858..64`):** only the 4 legitimate story/script item grants + `file_60.s` demo replay.
- **Warp Song:** cursor properly clamped on both ends in USA & Japan-0; destinations are normal overworld towns only.
- **Area 7 Cutscene / Ending Dispatcher (`676C80.s`):** `D_3ADF4 - 8` dispatch guarded; no fall-through from normal rooms to `0x240..0x24B`.
- **Script VM `0x800B` native table (all 11 callbacks):** no arbitrary warps, memory writes, or Miracle Item writes.

### 5.5 Complete Actor Overlay Warp-Caller Census (All 80 `file_*.s`)
Every call to `func_801FA420`, `func_801FA4A4`, `func_801FA4FC`, `func_801FA5D4`, `func_801FA6E4`, `func_800372E8`, and `func_80037470` across all `file_*.s`:
- **Hardcoded normal targets:** `file_27` (`0x1DA..0x1DC`, `0x155`, `0x226`), `file_29` (`0x028`), `file_42` (`0x16D`), `file_43` (`0x139`/`0x138`/`0x134`), `file_45` (`0x239`), `file_54` (`0x166`), `file_57` (`0x1E1`), `file_58` (`0x13C`), `file_65` (`0x133`/`0x138`), `file_69` (`0x154`), `file_71` (`0x142`), `file_73` (`0x147`), `file_75` (`0x23B`).
- **Gated Space target:** `file_67` (`0x0A8`, gated on all 4 Miracle Items).
- **Dynamic `D_3ADFC` return targets:** `file_47`, `file_48`, `file_61` (see Section 6.3).

### 5.6 Safe Allocators & CRC-Protected Controller Pak Saves
- **Task / Actor Pool (`35280.s`):** `79` fixed `0xF0`-byte slots at `0x80168FB0`; `func_80034B58_35758` cleanly returns `NULL` on exhaustion.
- **Graphics-Node Pools (`36750.s`):** 5 fixed free-lists (capacities `24, 192, 2, 64, 2` from `D_8006D350`); `func_80035DFC` & `func_80035EEC` bounds-check `max - count < req` and return `NULL`.
- **Room Heap Allocator (`wave_uty/func_800148F0_154F0.s`):** 64-byte-aligned doubly-linked footer allocator over `0x802F7000..0x80301000` (`0xA000` B); bounds-checks and cleanly returns `NULL` on OOM.
- **Controller Pak Save Loader (`23DE0.s`):** Protected by bitwise XOR-polynomial CRC (`func_80023A1C_2461C`).

### 5.7 USA vs. Japan-0 Parity Verification
Normalized opcode-level diff confirmed **100% identical logic** across `37C00.s`/`main_37870.s`, `249F0.s`/`main_246B0.s`, `204B0.s`/`main_20180.s`, `6790.s`/`main_6640.s`, `17550.s`/`main_170E0.s` (`0x1D6D8` frame buffers), `D_8005BA30` Continue table, Warp Song clamp, `587370`/`5C8770` doors & transitions, Final Impact → `0x240`, Area 7 Ending dispatcher, Miracle Item writers, and Script VM `0x800B`. Zero Japan-only debug/warp strings exist in decompressed ROM `< 0x800000`. The only non-localization code differences are USA's food auto-revive on void-out (`BEA0.s:func_8000B51C_C11C` → `func_801E5274_5A1184`), Mode `0x0F` fade polish, and `C1D0.s:func_8000B8B0_C4B0`.

---

## 6. Other Real Code Quirks & Unchecked Primitives (Verified, Not Yet Exploited)

1. **`func_80037548_38148` (`37C00.s:442-525`):**
   - **Unchecked OOB write adjacent to Miracle Items:** When `D_3ADE4 != 4`, writes `((u32*)0x8015C840)[D_3ADF4] = 1` with no bounds check; indices `6..9` (`+0x18..+0x24`) are the 4 Miracle Items (`0x8015C858..64`).
   - **Stale `D_3AFE0`:** For `D_3ADF4 == 0`, `3` (`0x223`), or `>= 4`, enters Mode `0x0C` **without writing `D_3AFE0`**, warping to whatever stale room ID was already in `D_3AFE0`.
2. **`func_8000B718_C318` (`C1D0.s:110-160`):**
   - Unchecked `D_8005BA30_5C630[*(u32*)0x8015C808]` lookup on Game Over → Continue (`[16] = 0x00B7` Space midpoint, `[17] = 0x023B` Area 7 launch).
3. **Persistent / Uninitialized `D_3ADFC` (`func_801FA6E4_5B65F4`, `file_47`/`48`/`61`):**
   - `D_3ADFC` (`0x800C7ABC`) is only updated during normal in-area 3D transitions (`func_801F7E1C_5B3D2C`) and is **never cleared on save load (`BEA0.s`) or Warp Song**. Enables Wrong-Return Warping across Warp Song or save reloads (and carries Space room IDs across save files in the same power cycle).
4. **`D_3AE29++` vs. Bitmask `0x80` & Death/Door Race (`5C8770.s:func_80215830` & `587370.s:func_801F77F4..5B3E88`):**
   - `D_3AE29 & 0x80` in `func_801F7B0C_5B3A1C` branches straight to `func_801F8428_5B4338` (Mode `0x0C`) without re-checking `D_8015C54D` (death flag).
5. **Unchecked System Queue Push (`6500.s:func_80005A20_6620`):**
   - Increments `u8 D_3B074` without an upper-bound check while storing pointers at `g_system + 0xC5F80 + count * 4` (`0x80152C40`, only `0x20` bytes = 8 pointers before `+0xC5FA0`). Only 5 callers exist in core (`6500.s`, `9250.s`, `2C40.s`), so unlikely to overflow unless called repeatedly without clearing `D_3B074`.

---

## 7. Concrete Next Research Steps (Zero Duplication)

1. **Emulator Stress-Test of the `17550.s` Frame Graphics Buffer Overflows (Priority #1):**
   - Set memory watchpoints on `D_80168504` (`0x80168504`, Mtx cursor; overflow threshold `0x800C7718` in Frame 1), `D_801684A8` (`0x801684A8`, Lights cursor; threshold `0x800C79B0`), `D_8016850C` (`0x8016850C`, Hilite cursor; threshold `0x800C7A70`), and `D_8015C5CC` (`0x8015C5CC`, `glistp`; threshold `0x800BF018`).
   - Measure peak `Mtx*` (`D_80168504`) and `Lights*` (`D_801684A8`) consumption in the densest rooms (e.g. Oedo Town, Festival Temple, multi-enemy + projectile + smoke/coin rooms, pause/HUD overlays, 2D-over-3D effects) to see how close normal gameplay gets to the `540`-matrix / `5`-Lights / `4`-Hilite limits.
   - Audit `17550.s:func_80016C44_17844` to identify which exact actor/effect node types emit **multiple `Mtx` allocations** (`func_800192D0` / `func_800196F0` / `func_80019D40`) or **new `Lights` structs** (`func_800184B4`) per frame.
2. **Audit Unchecked `NULL` Callers of `func_80034B58_35758` (Task Pool) & `func_800148F0_154F0` (Room Heap):**
   - Both allocators cleanly return `0` on exhaustion; check if any caller skips the `beqz $v0` check and leaves a partially initialized state or corrupts globals.
3. **Audit Actor-Level Memory Safety & `D_3ADFC` Speedrun Routes:**
   - Test `file_47`/`48`/`61` `D_3ADFC` persistence with Warp Song / save-reload for intermediate dungeon skips, and scan actor overlays for unchecked stack/array writes.
