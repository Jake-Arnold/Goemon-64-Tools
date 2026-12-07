# Mystical Ninja Starring Goemon — Sequence Break & Direct Warp Audit (USA & Japan-0)

> [!IMPORTANT]
> **Purpose of this document:** A persistent, disassembly-verified engineering ledger of every warp, room-transition, door-table, flag, script, overlay, allocator, graphics-buffer, and save-file subsystem audited in *Mystical Ninja Starring Goemon* (N64, **USA** and **Japan-0**) in pursuit of sequence breaks to **Outer Space**, the **Final Boss**, or a **Direct Credit Warp**. Every claim below was verified directly against the pristine USA and Japan-0 disassemblies/ROMs so future research does not duplicate work.

**Primary Reference Baselines**
- Pristine USA disassembly/ROM: `/home/jake/.gemini/antigravity/scratch/goemon-native-work/usa-pristine-baseline/`
- Pristine Japan-0 disassembly/ROM: `/home/jake/.gemini/antigravity/scratch/goemon-native-work/jp-3547-work-pristine/`
- Decomp repo: `/home/jake/.gemini/antigravity/scratch/goemon-decomp/` (`decomp/pemopemo-native` at `fd6ebd09`; this audit committed on `decomp/warp-sequence-break-audit` in `research/warp_sequence_break_audit.md`)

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

Dispatched in [2C40.s](file:///home/jake/.gemini/antigravity/scratch/goemon-native-work/usa-pristine-baseline/asm/usa/2C40.s), table at [main.data.s](file:///home/jake/.gemini/antigravity/scratch/goemon-native-work/usa-pristine-baseline/asm/usa/data/main.data.s#L4323-L4342):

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

### 2.4 Plain-English Glossary & Memory / ID Reference Map

| Symbol / Hex ID | Category | Plain-English Meaning |
| :--- | :--- | :--- |
| **`0x11` surface** | Floor/Wall Surface Type | **Walk-through loading zone** (e.g., tunnel mouths, open town borders, and hidden trigger planes behind story gates). Touching it writes `D_CF898 = 0x11`, activating all `0x8C` loading zones in range — even if a gate is closed. |
| **`0x10` surface** | Floor/Wall Surface Type | **Normal interactive door / solid doorway surface** (does *not* trigger a walk-through warp by itself). |
| **`0x8C` actor** | Room Actor | **Loading zone / exit trigger** (paired with a destination room ID, spawn coordinates, and `exit_id`). Carries **no** story-flag checks itself (except Oedo Muscle Gym `0x1C4 → 0x1CF`), but only fires when `D_CF898 != 0`. |
| **`0x23E` actor** | Room Actor | **Key-locked Castle / Boss Door** (Silver, Gold, Diamond). The `0x8C` loading zone is already at the door, but `D_CF898` stays `0` until you unlock it with a key (clipping through does **not** warp). |
| **`0x23D` actor** | Room Actor | **Physical Story Gate** (e.g., Festival Temple Gate in `0x147`, Bizen gates in `0x143`, Space Sogen Hedge Maze gate in `0x0B7`). Pure physical wall — clipping behind it reaches a live loading zone or unlocked door. |
| **`0x345` actor** | Room Actor | **Story Barrier / Wall / Blockade** (e.g., Zazen→Bizen Chugoku gate `0x16E`, Musashi→NE Tunnel `0x130`, Yamato `0x133`, Iyo `0x141`, Festival Temple Upper `0x06F`). Usually purely physical, except Gourmet Sub `0x14E` (no local `0x11`). |
| **`0x240` actor** | Room Actor | **Oedo Super Pass Gate** (`0x15E` Bridge to Musashi, `file_51.s`). Directly checks Super Pass flag (`0x000`/`0x001`) before writing `D_CF898`; no `0x11` surface behind it (hard-locked). |
| **`0x3C8` actor** | Room Actor | **Ghost Toys Torch Door** (`0x02F` Ghost Toys Lobby). Directly checks torch unlock flag `0x19C` (`0x19A` & `0x19B`); no `0x11` surface in room (hard-locked). |
| **`0x23F` / `0x31F` / `0x241`** | Room Actors | **Unlocked interactive doors / area gates** (write `D_CF898 = exit_id` on contact/interaction with **zero** story-flag checks). |
| **`D_CF898`** (`0x8015C558`) | RDRAM Global (`u8`) | **Door Trigger Enable Byte** (cleared to `0` every frame). `0` = all `0x8C` exits disabled; `1..0x10` = trigger matching `exit_id`; `0x11` = walk-through proximity mode for all `0x8C` exits in the room. |
| **`D_3ADD4`** (`0x800C7A94`) | RDRAM Global (`u8`) | **Main Game Mode** (`0x0A` = Debug Stage Select, `0x0C` = Room Warp/Loader, `0x0D` = Active 3D Gameplay, `0x0E` = Game Over). |
| **`D_3ADF2`** (`0x800C7AB2`) | RDRAM Global (`u16`) | **Current Room ID** (active map index). |
| **`D_3AFE0`** (`0x800C7CA0`) | RDRAM Global (`u16`) | **Pending Destination Room ID** (loaded when a transition or Mode `0x0C` fires). |
| **`D_3ADFC`** (`0x800C7ABC`) | RDRAM Global (`u16`) | **Saved Return Room ID** (used when exiting shops/inns/dojos `file_47`/`48`/`61`; never cleared on save load or Warp Song). |
| **`D_3AE29`** (`0x800C7AE9`) | RDRAM Global (`u8`) | **Room Transition Flag** (`1`/`2` = normal door warp; `0x80` = Mode `0x0C` warp/Warp Map/Impact/Minigame — skips death/Game Over check!). |
| **`D_8015C54D`** | RDRAM Global (`u8`) | **Player Death Flag** (`0x01` = 0 HP death; `0x80` = pitfall/void-out death). Cleared only by `func_801F8D94` on 3D room entry. |
| **`0x8015C5DC`** | RDRAM Global (`u32`) | **Active Character ID** (`0` = Goemon, `1` = Ebisumaru, `2` = Sasuke, `3` = Yae). |
| **`0x8015C5E4` / `0x8015C5EC`** | RDRAM Globals (`u32`) | **Current HP** (`0x8015C5E4`) and **Remaining Lives** (`0x8015C5EC`; reaching `0` triggers Game Over). |
| **`0x8015C608..0x8015C688`** | Save Struct | **Story / Event Flags Bitfield** (bit flags checked by NPCs, doors, and barriers; e.g., `0x000` Super Pass, `0x018` Dharmanyo defeated, `0x19C` Ghost Toys torches). |
| **`0x8015C858..0x8015C864`** | Save Struct | **4 Miracle Items** (Moon, Snow, Star, Flower — required to trigger the Outer Space launch cutscene into `0x0A8`). |
| **`0x8015C808`** | Save Struct (`u32`) | **Continue Checkpoint Index** (indexes `D_8005BA30` on Game Over → Continue; `[16] = 0x00B7` Space, `[17] = 0x023B` Area 7). |

---

## 3. RDRAM Memory Map Around Golden Targets

`g_system` (`D_8008CCC0_8D8C0`, size `0xCF908`, zeroed by [4D70.s](file:///home/jake/.gemini/antigravity/scratch/goemon-native-work/usa-pristine-baseline/asm/usa/4D70.s#L16-L24)) spans `0x8008CCC0 .. 0x8015C5C8`.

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
> Every single frame, [main.s](file:///home/jake/.gemini/antigravity/scratch/goemon-native-work/usa-pristine-baseline/asm/usa/main.s#L703-L720) and [17550.s](file:///home/jake/.gemini/antigravity/scratch/goemon-native-work/usa-pristine-baseline/asm/usa/17550.s#L13-L100) (`func_80016950_17550`, identical in Japan-0 `main_1050.s` / `main_170E0.s`) select one of two `0x1D6D8`-byte graphics buffers inside `g_system` (`0x8008CCC0 + frame * 0x1D6D8`, where `frame = D_3ADB2 ∈ {0, 1}`).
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
> **Exact Per-Node Consumption Math (`17550.s:func_80016C44_17844` — verified, USA & Japan-0):**
> `func_80016C44_17844` dispatches every scene-graph node by the 3-bit tag in `node->0x2C & 0x70000000` (and sets `D_8016852D = 1` if bit 0 of `node->0x2C` is 0, else `0`):
> - **`0x00000000` / `0x10000000` (Skeletal / Jointed 3D Model) — BYPASSES the 192 Pool-2 node cap!**
>   - Each skeletal character/enemy/NPC consumes only **1 Pool-2 node** at the root (`func_80018B28_19728` at `17550.s:2388` allocates 1 Pool-2 node via `func_80036448_37048` **without a `NULL` check**, crashing at `sw $zero, 0x94($v0)` if Pool 2 hits 193).
>   - Both recursive bone walkers (`func_80018718` → `func_80018908_19508`, and `func_80018B28` → `func_80018CA0_198A0`) traverse **every bone** in the skeleton **without allocating Pool-2 nodes**, emitting **+1 `Mtx`** per bone in `func_800192D0_19ED0` (`L2982`) — or **+2 `Mtx`** (`L3131` + `L3152`) on `guAlignF`-aligned billboarded bones — when `D_8016852D == 1`, OR **+1 `Mtx`** per drawn bone mesh in `func_800196F0_1A2F0` (`L3580`) when `D_8016852D == 0` and the CPU float matrix stack is non-empty (`D_80168530 >= D_80168539`, `L3498-3504`).
>   - **Why this matters:** A single animated character/enemy skeleton with 12–20 bones consumes **12–20+ `Mtx`** for only **1 Pool-2 node**. Only **~25–35 skeletal actors/enemies/NPCs rendered simultaneously** (plus player + weapon/effect nodes) can push `D_80168504` past `540` (`0x800C7718`) — crossing **`D_3ADD4` (`0x800C7A94` = Game Mode) at matrix #554** and **`D_3AFE0` (`0x800C7CA0` = Warp Target Room ID) at matrix #563** — without approaching Pool 2's 192-node crash limit!
> - **`0x40000000` (Standalone Direct-DL / Billboarded Object — coins, smoke, sparks, projectiles):**
>   - Calls `func_80019D40_1A940` (**+1 `Mtx`**, or **+2 `Mtx`** when `rot == 0x8000` billboard mode, `17550.s:3723-3740`). *(Refinement: `func_800196F0:L3580` is skipped for standalone root objects because `D_8016852D == 1` and `D_80168530 < D_80168539`, so standalone billboards consume **2 `Mtx`/node**; 192 standalone billboards alone cap at `384 Mtx`.)*
> - **`0x20000000` (Camera Node):** Calls `func_800176F0` / `func_80017D8C` (**+4 `Mtx`**, **+1 `Vp`**, **+1 `LookAt`**, **+1 `Hilite`** — unconditionally increments `D_8016850C` by `0x10` with zero bounds checks; **only `4` `Hilite` slots before `0x800C7A70`, `#5` spills into Core Globals, `#7` hits `D_3ADD4`**).
> - **`0x50000000` (Ambient/Light-Group Node):** Calls `func_800184B4_190B4` (**+`0x78` B** in `D_801684A8` whenever `D_801684F8 < 0` — only `5` slots, `#7` hits `D_3ADD4`).
> - **`glistp` (`D_8015C5CC`, cap `10,640` GBI cmds):** Each bone emits ~3–6 GBI commands (`gSPMatrix`, `gSPDisplayList`, `gSPPopMatrix`), so even at `540` matrices `glistp` uses ~2,000–4,000 cmds. **`D_80168504` (`Mtx*`) and `D_8016850C` (`Hilite*`) are the two buffers closest to exhaustion in live gameplay.**

### 4.2 In-Game Spawner Census, Densest Rooms & Concrete Emulator Test Recipes

1. **Strict `0x50000000` (Lights, cap = 5) & `0x20000000` (Camera / `Hilite*`, cap = 4) Spawner Audit:**
   - **Lights (`0x50000000`) — Not reachable in normal gameplay:** Only **4** strict `0x50000000` node writers exist in the entire ROM (`10D80.s:func_800114B8_120B8` and three menu/sub-screen routines in `66C250.s`: `func_8020F170`, `func_8020F3B8`, `func_802160A0`), so 6+ simultaneous `0x50000000` nodes do not occur normally.
   - **Cameras (`0x20000000`, `Hilite*` cap = 4) — High-Value Stacking Test:**
     - `12760.s:func_80012940_13540` spawns a `0x20000000` Camera actor with **no active-camera cap** (called in `66C250.s`, `676C80.s`, `694CA0.s`, `69CBD0.s`, and 28 `file_*.s` overlays via PIC `jalr $t9`).
     - Multi-call sites in `file_57.s:func_08001B44` are mutually exclusive switch cases (`1` camera), **but** `66C250.s:func_802160A0` (Pause/Map/Sub-screen, layer 0 + layer 4), `694CA0.s:func_80213C08` (layer 0 + layer 6), and `file_69.s:func_080014E8` (layer 0 + layer 9 via `func_800114B8`) each allocate **2 cameras simultaneously**.
     - **Emulator Recipe A (Camera/`Hilite*` Stack Test):** Watch `0x8016850C` (`D_8016850C`; Frame-1 spill threshold = **`0x800C7A70`**, `D_3ADD4` hit = **`0x800C7A94`**) while opening Pause / Map / Sub-screens (`66C250.s`) on top of 3D gameplay, character switches, dialogue/cutscene cameras (`file_69`, `file_29`, `file_57`), or Impact/HUD transitions (`694CA0.s`). Any frame with **5+ active cameras** immediately writes past `0x800C7A70`.

2. **Player Weapon / Effect Multi-Node Budget (`587370.s:func_801E8964_5A4874`, 42 IDs):**
   - Every player weapon/projectile in `587370.s` is strictly instance-capped via `func_801E8C44_5A4B54`:
     - **ID `0x16` (`func_801EDC08_5A9B18`):** Loops twice spawning **2 × 7 = 14 Pool-2 nodes** (cap `< 2`, `L40338`, called from `func_801E75D4:L32927`).
     - **IDs `0x17..0x19` (`func_801EE824` + `func_801EE980`) & `0x1D..0x1F` (`func_801F0F84` + `func_801EE980`):** **3 + 6 = 9 Pool-2 nodes/shot**, combined cap `< 3` (`func_801EE8D8:L41350`) → **up to 27 Pool-2 nodes simultaneously**.
     - **IDs `0x0E..0x10` (`func_801EBCE8`), `0x1A` (`func_801EF87C`), `0x1B` (`func_801F0408`):** **3 nodes/shot**, cap `< 3` → **9 nodes each**.
     - **ID `0x22` (`func_801F11F0` → `func_801F13B0`):** Billboarded `rot == 0x8000` `0x40000000` (`2 Mtx`/node).
     - **Impact overlay (`63A2B0.s:func_801CE0D0_63CF20`):** Allocates **22 Pool-2 nodes** in a single call.
   - **Takeaway:** Player attacks alone add ~**25–45 Pool-2 nodes** (~**30–70 `Mtx*`**) — valuable as an additive booster on top of a dense multi-bone room, not sufficient in an empty room.

3. **Top Densest 3D Rooms in Decompressed USA ROM (Ranked by Non-Door Visible Actors, excluding `0x8C`/`0x8E`/`0x3CC`):**
   | Rank | Room ID | Area / Stage Name | Visible Actors (Total) | Dominant Repeated Actors |
   | :--- | :--- | :--- | :---: | :--- |
   | 1 | `0x032` (50) | Ghost Toys Castle | **24** (27) | `21× 0x3CA`, `2× 0x321`, `1× 0x35E` |
   | 2 | `0x12C` (300) | **Kai Highway** *(early-game)* | **22** (27) | `9× 0x28B`, `3× 0x242`, `2× 0x287` |
   | 3 | `0x12D` (301) | **Musashi / Highway** *(early-game)* | **21** (30) | `8× 0x103`, `2× 0x12D`, `2× 0x3E0` |
   | 4 | `0x091` (145) | Gourmet Submarine Castle (Elly Fant hub) | **20** (31) | `5× 0x32F`, `3× 0x287`, `2× 0x1FC`, `2× 0x330` |
   | 5 | `0x06F` (111) | Festival Temple (North Fish Kite Waterfall) | **20** (23) | `4× 0x320`, `2× 0x31F`, `2× 0x287` |
   | 6 | `0x034` (52) | Ghost Toys Castle | **20** (23) | `11× 0x3CA`, `2× 0x321` |
   | 7 | `0x150` (336) | Northeast Tunnel to Festival Village 2 | **19** (23) | `5× 0x228`, `2× 0xFD` |
   | 8 | `0x152` (338) | Mutsu–Uzen Tunnel | **17** (21) | `4× 0x287`, `2× 0x242` |
   | 9 | `0x0B6` (182) | Musical Castle (Big Aquarium Room) | **17** (20) | `6× 0x324`, `2× 0x23F` |
   - **Emulator Recipe B (`Mtx*` High-Water-Mark Test):** Watch `0x80168504` (`D_80168504`; Frame-1 base `0x800BF018`, overflow threshold **`0x800C7718`**, `D_3ADD4` hit = `0x800C7A94`) in **Kai Highway (`0x12C`)**, **Musashi (`0x12D`)**, **Ghost Toys Castle (`0x032`)**, **Gourmet Sub (`0x091`)**, or **Oedo Town (`0x160`/`0x161`/`0x16C`/`0x17A`)**:
     1. Pull/herd the maximum number of multi-bone enemies/NPCs into the camera frustum simultaneously (keep them alive so their full bone trees render).
     2. Trigger max simultaneous multi-node player weapons/trails (`0x16` 14-node burst + 3× `0x17..19`/`0x1D..1F` 9-node projectiles) while enemies fire projectiles / spawn hit sparks / coins / death smoke.
     3. Measure peak `(D_80168504 - 0x800BF018) / 0x40` on odd frames (`Frame 1`) to see exact headroom remaining to `540` (`0x800C7718`).

### 4.3 Empirical Mupen64Plus USA Telemetry Results (13 Dense Rooms + 6 Targeted Stress Probes)

Executed deterministic headless Mupen64Plus (`libmupen64plus.so.2.0.0`, `sha256: 3ae04e66...`, `goemon-native-batch-v1` + `analyse_render.py`) across all **13 densest 3D rooms** (117 runs × 240 frames, `0` unclassified frames, `0` invalid samples, `idle == idle-repeat` verified) plus **6 targeted high-stress probes** (Impact bosses, Space, Credits, and subweapon/character-swap bursts):

| Room / Scenario | Peak `Mtx*` (`/540`) | `Mtx*` Headroom | Peak `Hilite*` (`/4`) | Peak `Lights*` (`/5`) | Peak `glistp` (`/10,640`) | Notes |
| :--- | :---: | :---: | :---: | :---: | :---: | :--- |
| **`0x21C` Impact Boss 1** *(stress probe)* | **`248`** (`45.9%`) | `292` | `1` | `0` | `1,472` | **Highest observed `Mtx*` peak** |
| **`0x06F` Festival Temple** *(9-case batch)* | **`218`** (`40.4%`) | `322` | `1` | `0` | `1,754` | Highest normal 3D room (`back-attack@s139`) |
| **`0x150` NE Tunnel** *(batch + subweapons)* | **`214`** (`39.6%`) | `326` | `1` | `0` | `2,042` | `212` batch / `214` with subweapon bursts |
| **`0x0B7` Space (Gorgeous My Stage)** *(probe)* | **`190`** (`35.2%`) | `350` | `1` | `0` | `1,908` | Outer Space midpoint |
| **`0x12C` Kai Highway** *(9-case batch)* | **`178`** (`33.0%`) | `362` | `1` | `0` | `2,234` | Confirmed `14 Mtx` per flickering skeletal actor; Pause drops `166 → 7` |
| **`0x160` Oedo** *(9-case batch)* | **`175`** (`32.4%`) | `365` | `1` | `0` | `2,238` | Multi-bone NPC town |
| **`0x091` Gourmet Sub** *(9-case batch)* | **`167`** (`30.9%`) | `373` | `1` | `0` | `1,435` | Top total-actor room (31 total / 20 visible) |
| **`0x034` Ghost Toys Castle** *(9-case batch)* | **`157`** (`29.1%`) | `383` | `1` | `0` | `1,401` | — |
| **`0x12D` Musashi** *(9-case batch)* | **`152`** (`28.1%`) | `388` | `1` | `0` | `2,031` | — |
| **`0x152` Mutsu–Uzen Tunnel** *(9-case batch)* | **`141`** (`26.1%`) | `399` | `1` | `0` | **`2,290`** | Highest `glistp` peak (`21.5%`) |
| **`0x161` Oedo** *(9-case batch)* | **`133`** (`24.6%`) | `407` | `1` | `0` | `2,119` | — |
| **`0x0B6` Musical Castle Aquarium** *(batch)* | **`131`** (`24.3%`) | `409` | `1` | `0` | `1,401` | — |
| **`0x17A` Oedo** *(9-case batch)* | **`128`** (`23.7%`) | `412` | `1` | `0` | `2,069` | — |
| **`0x032` Ghost Toys Castle** *(9-case batch)* | **`112`** (`20.7%`) | `428` | `1` | `0` | `1,401` | — |
| **`0x16C` Oedo** *(9-case batch)* | **`107`** (`19.8%`) | `433` | `1` | `0` | `1,963` | — |
| **`0x224` Impact Final Boss** *(probe)* | **`84`** (`15.6%`) | `456` | `1` | **`1`** | `1,524` | Only tested scene allocating a dynamic `Lights*` slot |
| **`0x240` Ending Staff Roll** *(probe)* | **`37`** (`6.9%`) | `503` | **`2`** | `0` | `208` | Only tested scene allocating 2 simultaneous `Hilite*`/Cameras |

> [!NOTE]
> **Empirical Verdict on `17550.s` Frame Buffers:**
> - **Pause does NOT stack cameras or matrices:** Opening Pause (`START`) suspends the 3D scene (`166 → 7 Mtx*`, `Hilite*` stays `1`).
> - **Ordinary room density + normal attacks stay well below all 4 caps:** Peak `Mtx*` reached **`248 / 540`** (`45.9%`, `292` headroom), `Hilite*` reached **`2 / 4`** (`50%`), `Lights*` reached **`1 / 5`** (`20%`), and `glistp` reached **`2,290 / 10,640`** (`21.5%`).
> - **Implication:** Reaching `540+ Mtx*` or `5+ Hilite*` in gameplay would require a **duplication / persistence / infinite-spawner glitch** (e.g., leaking ~20+ extra multi-bone actors or leaking `func_80012940_13540` camera actors across frames/transitions) rather than simply walking into a dense room and attacking.

---

## 5. Exhaustive Dead-End Ledger ("Do Not Re-Check")

Every subsystem below was audited at the MIPS instruction or decompressed-ROM binary level and verified **NOT** to provide a standalone sequence break in either USA or Japan-0.

### 5.1 Full-ROM Door Graph Audit (All 374 Active 3D Rooms, 594 Doors)
- **Method:** Decoded the exact room metadata table (`D_80231300_5EC7D0`, ROM `0x5EC7D0`), 1-indexed file table (`0x57FD8`, `index = file_id - 1`), direct VRAM actor lists (`0x00($s0)`), file always-spawned lists (`0x08($s0)`), and 3D spatial grids (`0x0C($s0)` / `0x10($s0)`, dims `u16 nx, ny, nz` at `hdr+0x14..0x18`) in `baserom.decompressed.z64`.
- **Door Actor IDs Verified (`D_802287C0_5E3C90`, 1-indexed):**
  - `0x8C` (`func_802151E0_5D06B0` → `func_80215230_5D0700`): **594 doors** across 374 rooms (all in `always` lists; 0 in spatial grid cells).
  - `0x8D` (`func_802157C4_5D0C94` → `func_80215830_5D0D00`): **0 placements** in ROM.
- **Reverse BFS Reachability Result:**
  - **Outer Space (`0x0A8..0x0C1`):** Strictly isolated! The **only** 4 non-Space rooms with doors leading into Space are `0x194`, `0x19E`, `0x19F`, and `0x1A5` (all targeting `0x0B7`), and **all four are entered exclusively from `0x0B7`** (Gorgeous My Stage midpoint shops/interiors).
  - **Impact (`0x21C..0x224`), Cutscenes/Credits (`0x231..0x26B`), & OOB (`>= 0x26C`):** **ZERO** doors anywhere in the entire ROM target any of these rooms.
  - **Room `0x000` (Oedo Castle Lobby):** Targeted by `0x005`, `0x009` (legitimate connections) and two zeroed stub doors (`dpos=(0,0,0), p2=0`) in `0x01A` and `0x086`.

### 5.2 Pemo Pemo Space Warp Dispatcher (`file_67.s`)
- Verified in USA & Japan-0 (`decomp/pemopemo-native`, 100% matched native C).
- Strictly checks all 4 Miracle Item words (`0x8015C858`, `0x8015C85C`, `0x8015C860`, `0x8015C864`) for non-zero before triggering `func_801FA4FC_5B640C(0x00A8, ...)`.
- `file_67.s` is the **only** actor overlay in the entire game whose warp call targets Outer Space (`0x00A8`).

### 5.3 `file_60.s` (Overlay `0x3C`) — NOT a Debug Menu
- `file_60.s` is the **Ending Staff Roll / Recorded Demo Replay overlay** (`"Congratulations on completing the game!"`, Fortune Doll tally, Large Boss Mode unlock).
- Preloaded in 17 normal rooms solely because those rooms are replayed as credits-flashback backdrops.
- `func_08001BC4_71F394` (which writes all 4 Miracle Items = `1`) only runs when `D_80167C70 <= 0`, and `D_80167C70` is written **exclusively** by the Ending controller ([676C80.s](file:///home/jake/.gemini/antigravity/scratch/goemon-native-work/usa-pristine-baseline/asm/usa/676C80.s) `func_8021F9CC_6893AC`).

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
- **Task / Actor Pool ([35280.s](file:///home/jake/.gemini/antigravity/scratch/goemon-native-work/usa-pristine-baseline/asm/usa/35280.s)):** `79` fixed `0xF0`-byte slots at `0x80168FB0`; `func_80034B58_35758` cleanly returns `NULL` on exhaustion.
- **Graphics-Node Pools ([36750.s](file:///home/jake/.gemini/antigravity/scratch/goemon-native-work/usa-pristine-baseline/asm/usa/36750.s)):** 5 fixed free-lists (capacities `24, 192, 2, 64, 2` from `D_8006D350`); `func_80035DFC` & `func_80035EEC` bounds-check `max - count < req` and return `NULL`.
- **Room Heap Allocator ([func_800148F0_154F0.s](file:///home/jake/.gemini/antigravity/scratch/goemon-native-work/usa-pristine-baseline/asm/usa/nonmatchings/wave_uty/func_800148F0_154F0.s)):** 64-byte-aligned doubly-linked footer allocator over `0x802F7000..0x80301000` (`0xA000` B); bounds-checks and cleanly returns `NULL` on OOM.
- **Controller Pak Save Loader ([23DE0.s](file:///home/jake/.gemini/antigravity/scratch/goemon-native-work/usa-pristine-baseline/asm/usa/23DE0.s)):** Protected by bitwise XOR-polynomial CRC (`func_80023A1C_2461C`).

### 5.7 USA vs. Japan-0 Parity Verification
Normalized opcode-level diff confirmed **100% identical logic** across `37C00.s`/`main_37870.s`, `249F0.s`/`main_246B0.s`, `204B0.s`/`main_20180.s`, `6790.s`/`main_6640.s`, `17550.s`/`main_170E0.s` (`0x1D6D8` frame buffers), `D_8005BA30` Continue table, Warp Song clamp, `587370`/`5C8770` doors & transitions, Final Impact → `0x240`, Area 7 Ending dispatcher, Miracle Item writers, and Script VM `0x800B`. Zero Japan-only debug/warp strings exist in decompressed ROM `< 0x800000`. The only non-localization code differences are USA's food auto-revive on void-out (`BEA0.s:func_8000B51C_C11C` → `func_801E5274_5A1184`), Mode `0x0F` fade polish, and `C1D0.s:func_8000B8B0_C4B0`.

### 5.8 Camera Lifecycle, Overlay Spawners, Allocator `NULL` Callers, & `D_3ADFC` Closure
- **Camera Spawner Lifecycle (`12760.s:func_80012940_13540`):** Every multi-call overlay audited (`file_29.s`, `file_57.s`, `file_69.s`, `66C250.s`, `676C80.s`, `694CA0.s`). `file_29.s` disables the main gameplay camera (`D_801FC628->0x64 = 1`) before spawning cutscene cameras as child tasks, and `file_57.s`'s 4 sites are mutually exclusive cases paired 1-to-1 with `func_80012304_12F04`. No repeatable camera-leak path was found.
- **Actor/Task Spawners (`func_80034E08_35A08`):** Only 2 functions in `5C8770.s` (`func_8020D724_5C8BF4` room loader and `func_80218F30_5D4400`) and at most 5 sites in `file_60.s` (Ending Staff Roll) spawn child tasks across all 80 `file_*.s` overlays — no uncapped enemy-duplication loop was found.
- **Allocator `NULL` Callers:** `func_80034B58_35758` (Task Pool) has **0** unchecked callers. `func_800148F0_154F0` (Room Heap) has only one direct dereference (`file_73.s:L34`, `sw $zero, 0x0($v0)`), which triggers a clean N64 address exception on OOM rather than altering game state.
- **`D_3ADFC` (`0x800C7ABC`) Return-Warp Rooms (`file_47`/`file_48`/`file_61`):** Decoded all room `hdr[6]` preload tables: `file_47` = `0x1E2`, `file_48` = `0x1E0`, `file_61` = 10 shop/inn/dojo rooms (`0x1D1`, `0x1D6..0x1DC`, `0x1E2`, `0x1E3`). Every reachable entrance (`0x8C` door `0x161 → 0x1D1`, or `func_801FA4FC_5B640C` via `file_27` / `37C00.s:func_800370E8` / `func_800371B4`) runs `func_801F7E1C_5B3D2C`, which refreshes `D_3ADFC = current_room`. None of the 18 Continue/Save spawn entries (`D_8005BA30_5C630`) land inside `0x1D1..0x1E3`, closing `D_3ADFC` as a standalone single-segment sequence break.
- **Indexed Writes near Core Globals (`0x800C7A00..7D00`) & Save Struct (`0x8015C5D0..C910`):** Full codebase scan found only `37C00.s:func_80037548_38148` (already cataloged in Section 6.1).

### 5.9 Script VM (`3DBA0.s`) & 3D Door / Locked-Gate (`0x8C` / `0x23E` / `D_CF898`) Geometry Audit
- **Script VM (`3DBA0.s:func_8003D68C_3E28C`):** Opcode table `jtbl_8007CFB0_7DBB0` is cleanly bounds-checked (`sltiu $at, $t3, 0x1F`, `L635`), `func_8003D9B8_3E5B8` is purely a comparison helper, and zero `file_*.s` overlays write to Miracle Items (`0x8015C858..64`) or the Continue Index (`0x8015C808`) outside legitimate grants / `file_60.s` / `37C00.s:func_80037548`.
- **Full 3D `0x8C` Door Trigger & `0x23E` Locked-Door Census (All 592 Placed Doors, All 30 Locked Castle Doors):**
  - Exact `0x8C` proximity check (`5C8770.s:func_802154FC_5D09CC`): lateral `±rad` (`rad = drec[14] & 0xF0`, `32` inside castles, up to `224` on wide overworld/hub doors such as `0x091→0x14E`), normal thickness `±25.0` units (`0x41C80000`), vertical `door.y - 5.0 .. door.y + rad`.
  - **Duplicate `exit_id` check:** Verified **0** rooms across the entire ROM have two `0x8C` doors sharing an `exit_id` (`drec[14] & 0xF`) with conflicting destinations.
  - **Live Mupen64Plus Contact Test vs. Locked `0x23E` Doors (Zero Keys):** Every locked `0x23E` door shares exact `(x, y, z)` (`dist = 0.0`) with its `0x8C` loading zone, and live closed-loop testing proved Goemon's physical collision reaches **`14.4`–`16.4` units (`< 25.0`!)** from the locked Boss Doors in **Ghost Toys (`0x044→0x049`: `16.4`)**, **Gourmet Sub (`0x08C→0x08A`: `14.4`)**, and **Musical Castle (`0x0B2→0x0B5`: `14.4`)**, plus **`26.8` units** from Festival Temple's unique diagonal (`ry = 0x0280`) Gold Key Door (`0x068→0x069`).
  - **Exact Lock-Gating Mechanism (`D_CF898` = `0x8015C558`):** `5C8770.s:func_80215230_5D0700` gates every `0x8C` door behind a **single shared global byte `D_CF898`** (cleared each frame in `587370.s:func_801F77F4:L51951`):
    - `0`: disabled; `1..0x10`: triggers ONLY the matching `exit_id` (written by `file_43.s` after opening an unlocked door);
    - **`0x11` (Walk-Through Mode):** Enables `func_802154FC_5D09CC`'s `±25 × ±32` proximity trigger on **ALL** `0x8C` doors in the room — **ignoring locked `0x23E` doors completely!**
    - `D_CF898 = 0x11` is set in `587370.s:func_801FB1C0_5B70D0` (`L56105–56109`) whenever `player->0x96 == 0x11` (floor surface type `0x11`). Normal frames reset `D_8020CA64 = 0` in `func_801CFE24`, **except** when `D_800C7AE0 & 3 != 0` (`587370.s:L522–526`, cutscene/script lock), which skips `func_801CC4C0_5883D0` while still calling `func_801FB1C0(player->0x96)` at `L546`.
  - **Live Mupen64Plus "Clip Through / Behind Locked Door" Verification (C-Right Glitch Test):** Spawned Goemon directly **AT** and **16 units BEHIND** all 7 major locked Castle/Boss Doors (`0x000→0x005`, `0x005→0x00C`, `0x044→0x049`, `0x068→0x069`, `0x08C→0x08A`, `0x0B2→0x0B5`, `0x0B8→0x0B9`) with zero keys (`13/13` loaded runs): **`trig = NO` on every single one** (`D_CF898` stayed `0`, `player->0x96` only hit `0x10` / `0x0` / `0x9A` / `0x9F`, and Goemon fell OOB behind `0x000`, `0x005`, and `0x0B2`). **Conclusion:** Clipping through a locked `0x23E` castle/boss door (e.g., via C-Right Glitch) does **NOT** trigger `0x8C` on its own because there is no `0x11` surface behind `0x23E` doors; clipping only works on **overworld / castle-front `0x11` walk-through loading zones** behind physical barriers, OR if paired with a separate glitch that preserves `player->0x96 == 0x11` (in which case you don't even need to clip, since Goemon already stands `14.4 < 25.0` units in front of the locked Boss Doors).

### 5.10 Full Collision-Mesh (`0x11`) Census & Live Story-Gate (`0x23D` / `0x345` / `0x3C8`) Bypass Audit
- **Exhaustive `player->0x96` & `D_CF898` Preservation Check:**
  - Disassembly of `587370.s` (`func_801CBAF8_587A08`, `func_801CC4C0_5883D0`, `func_801CD084_588F94`, `func_801CF960_58B870`, `func_801CFE24_58BD34`) proves that on every normal frame `func_801CFE24` unconditionally zeros `D_8020CA64` (`L5259`) before lateral/floor raycasts (`func_80030730` + `func_8002EB10`), and `func_801CC4C0` writes `player->0x96 = D_8020CA64` (`L1989`). The only two skip paths (`D_800C7AE0 & 3 != 0` at `L525`, and `camera->0x61 != 0` at `L1386`) **also** skip `func_801CD084` (position integration), freezing player movement while active.
  - All writers to `D_CF898` (`0x8015C558`) across the entire USA ROM are accounted for: `587370.s:func_801FB1C0` (`0x11`), `file_43.s` (door actors), and `file_51.s` (actor `0x240`, Oedo Town Gate `0x15E → 0x130`).
  - `5C8770.s:func_80215330_5D0800` proves `0x8C` loading zones carry **zero story-flag checks** across the entire game (except the single `dest == 0x1C4` + flag `0x17` → `0x1CF` redirect).
- **Complete USA ROM Static & Dynamic `0x11` Collision Brush Scan (`D_802098DC` / `D_8020993C` / `2B600.s` + `D_80236984`):**
  - **Dynamic actors (`D_80236984`, 157 collision models):** **0 / 157** contain a `0x11` surface.
  - **All 26 rooms with locked `0x23E` castle doors:** **23 / 26** contain **zero** `0x11` brushes; the remaining **3** (`0x03C` `314.2u`, `0x082` `145.1u`, `0x0B2` `81.2u`) place their only `0x11` brush far outside `0x8C`'s `±25 × ±32` trigger box — closing interior `0x23E` clip-only skips across the entire ROM.
  - **All 333 valid rooms (`107` with static `0x11` brushes) + all 6 `0x23D` gates & 17 `0x345` story barriers:** Identified every story-gated castle/region entrance where a physical barrier (`0x23D` / `0x345`) blocks either a **live `0x11` walk-through brush** or an **unlocked interactive door (`0x23F` / `0x31F`)**.
- **Live Headless Mupen64Plus Verification (ALL Story Flags `0x8015C608..0x8015C688` Cleared to `0`, Zero Keys):**

  | Story Gate / Barrier (`flag == 0`) | Room → Dest | Blocking Actor & Flag | Live Mupen64Plus Result (Clipped Behind / Onto `0x11`) | Exact Mechanism |
  | :--- | :--- | :--- | :--- | :--- |
  | **Festival Temple Castle Gate (Front Control)** | `0x147 → 0x05A` | `0x23D` sub `0x04` (`flag 0x1C3 = 0`) | **`NO`** (stopped at `x = 976.6`, `surfs=['0x10']`) | Locked `0x23D` physical gate blocks front entry |
  | **Festival Temple Castle Gate (Clipped `6u` Behind)** | **`0x147 → 0x05A`** | `0x23D` sub `0x04` (`flag 0x1C3 = 0`) | **`YES → 0x05A` (Frame 1!)** (`x = 992.0`, `surfs=['0x11']`) | **Static `0x11` vertical wall (`x = 995..1010`, `9u` behind `0x23D`) fires `0x8C` unconditionally!** |
  | **Space / Gorgeous My Stage Final Wing** | **`0x0B7 → 0x0B8`** | `0x23D` sub `0x03` (`flag 0x1C2 = 0`) | **`YES → 0x0B8` (`probe_f46`)** (`D_CF898 = 0x2`) | Unlocked `0x23F` door behind `0x23D` has zero flag checks |
  | **Festival Temple Upper Barrier** | **`0x06F → 0x070`** | `0x345` sub `0x08` (`flag 0x138 = 0`) | **`YES → 0x070` (`probe_f78`)** (`D_CF898 = 0x2`) | Unlocked `0x31F` door behind `0x345` has zero flag checks |
  | **Mount Fear → Ghost Toys Exterior** | **`0x141 → 0x142`** | `0x345` sub `0x01` (`flag 0x197 = 0`) | **`YES → 0x142` (Frame 1!)** (`D_CF898 = 0x11`) | Static `0x11` brush `(-488..-476, 13..26, 236..250)` fires `0x8C` |
  | **Zazen Town Barrier** | **`0x16E → 0x16B`** | `0x345` sub `0x00` (`flag 0x018 = 0`) | **`YES → 0x16B` (`probe_f18`)** (`D_CF898 = 0x11`) | Static `0x11` brush `(-480..-467, -49..130, -54..-8)` fires `0x8C` |
  | **Shikoku / Sea Barrier** | **`0x133 → 0x136`** | `0x345` sub `0x07` (`flag 0x0C7 = 0`) | **`YES → 0x136` (`probe_f12`)** (`D_CF898 = 0x11`) | Static `0x11` brush `(-921..-862, -7..76, 567..626)` fires `0x8C` |
  | **Ghost Toys Lobby Torch Door** | `0x02F → 0x031` | `0x345` sub `0x05` + `0x3C8` (`flag 0x19C = 0`) | **`NO`** (`surfs=['0x10']`, `D_CF898=[]`) | `0x02F` has zero `0x11` brushes, and `0x3C8` (`file_43.s:0x080063C0`) explicitly checks `flag 0x19C` / torches (`0x19A`/`0x19B`) |
  | **Gourmet Sub Exterior** | `0x14E → 0x091` | `0x345` sub `0x09` (`flag 0x032 = 0`) | **`NO`** (`D_CF898=[]`) | `0x14E`'s only `0x11` brush is at the `0x14D` exit (`911u` away); submarine entry requires `0x345` (`flag 0x032`) |

### 5.11 Physical Bypass Geometry (`0x147` / `0x0B7`) & Live `D_3AE29` / Death (`D_8015C54D`) Race Audit
- **Exact 3D `0x23D` Gate Geometry & Live Physical Bypass Probes (`0x147` & `0x0B7`, All Story Flags = `0`):**
  - **`0x147` Festival Temple Castle Gate (`0x23D` sub `0x04`, model `0x242`, `fid 0x1FB`, `csub 6`, `file_43` scale `0.11`, pos `(986, -165, 66)`, `ry = 768`):** World AABB is `X = [983.6 .. 988.4]` (**`4.8u` thick**), `Y = [-165.2 .. -109.9]` (`h = 55.3u`), `Z = [32.8 .. 99.2]` (`w = 66.4u`), sitting `6.6u` in front of the static `0x11` vertical wall (`idx = 1841`: `X = [995 .. 1010]`, `Y = [-182 .. -104]`, `Z = [23 .. 108]`). Live Mupen64Plus perimeter probes proved the surrounding static archway jambs (`Z = 25`, `Z = 106`) and lintel (`Y = -106`, above `0x23D`'s `-109.9` top) protrude `~3.3u` *in front* of `0x23D` (`X ≈ 980.0`, stopping Goemon's `~7u` cylinder at `max_x = 973.0..973.7` vs. `976.8` against the recessed `0x23D` face).
  - **`0x0B7` Space / Gorgeous My Stage Gate (`0x23D` sub `0x03`, model `0x3D7`, `fid 0x251`, `csub 1`, `file_43` scale `0.10`, pos `(-73, -60, -380)`, `ry = 767`):** World AABB is `X = [-78.3 .. -67.7]` (`10.6u` thick), `Y = [-60.2 .. -24.8]` (`h = 35.4u`), `Z = [-395.2 .. -364.8]` (`w = 30.4u`). Live probes at `Z = -400`, `Z = -360`, and elevated heights `Y = -20`, `+20`, `+80` (up to `105u` above `0x23D`'s top) confirmed static wall `idx = 1543` (`X = [-82..-58]`, `Y = [-102..132]`, `Z = [-462..-298]`) completely seals both sides and the entire space above the gate (`max_x = -87.0` vs. `-85.0` against the recessed `0x23D` face).
  - **Live Real-Input Verdict (`25` probes: side seams, corners, Goemon/Sasuke/Yae jumps peaking at `+30.0u`, C-Right pushes, and elevated wall probes):** **`0 / 25` bypassed `0x23D`** (`0x147` capped at `max_x = 976.8`; `0x0B7` capped at `max_x = -85.0`). Neither gate has an open seam or jump-over gap — both are recessed inside solid static archways. However, **`0x147`'s `0x23D` is only `4.8u` thick** with a live `0x11` wall `6.6u` behind it, so any true thin-wall/OOB clip setup pushing `> 4.8u` past `X = 988.4` immediately warps to `0x05A` with zero story flags.
- **`D_3AE29` Transition & Death (`D_8015C54D`) Race Audit (`587370.s`, `37C00.s`, `6790.s`, `BEA0.s`, `5C8770.s`):**
  - **Disassembly Closure:**
    - `0x08D` (`5C8770.s:func_80215830_5D0D00`) has **0 placements** in the USA ROM. Normal `0x08C` doors (`5C8770.s:func_80215230:L10870`) and `0x11` floors (`587370.s:func_801FB1C0:L56091`) both guard against re-entry with `if (D_3AE29 != 0) return;`, preventing `0x08C` from self-incrementing `D_3AE29` (`1 → 2`).
    - All **Mode `0x0C` (`D_3AE29 = 0x80`)** writers are **unguarded** (check neither `D_3AE29` nor `D_8015C54D`): `37C00.s:func_80037284` (`587370.s:L50283` Warp Song / Dragon Map `0x226`), `37C00.s:func_800372E8` (`file_27.s` → `0x226`), `37C00.s:func_80037414` (`0x221`), `37C00.s:func_80037470` (`file_45`/`75`/`77` → `0x239 + arg` Impact/minigames), and `6790.s:func_80006140`/`61B0` (`file_60.s`).
    - In `587370.s:func_801F77F4..func_801F7C14`, either `D_8015C54D != 0` or `D_3AE29 != 0` starts the fade-out (`func_801F7AA4`) without clearing the other. Once fade-out finishes, `func_801F7B0C` (`L52181`) checks `(D_3AE29 & 0x80)` **before** `func_801F7C14` (`L52291` `D_8015C54D` → `BEA0.s:func_8000B4DC` HP/life decrement & Game Over) and **before** `func_801F8D94` (`L53483`, the sole instruction clearing `D_8015C54D = 0`).
  - **Live Headless Mupen64Plus Frame-Offset Sweep (`Δ = -2, -1, 0, +1, +2, +10` frames, `29` runs + Mode `0x0C → 0x0D` return test):**
    - **Normal Door (`D_3AE29 = 1`, dest `0x001`) + HP=0 Death (`D_8015C54D = 0x01`, `lives = 1`):** `6 / 6` offsets cancelled the door warp and triggered Game Over (`lives = 0`, room stayed `0x12C`).
    - **Normal Door (`D_3AE29 = 1`, dest `0x001`) + Pitfall Death (`D_8015C54D = 0x80`, `lives = 3, hp = 4`):** `5 / 5` loaded offsets cancelled `0x001` and respawned in `0x12C` (`hp = 3, C54D = 0`).
    - **Mode `0x0C` (`D_3AE29 = 0x80`, dest `0x226`) + HP=0 Death (`D_8015C54D = 0x01`, `lives = 1, hp = 0`):** **`6 / 6` offsets (`Δ = -2..+10`) BYPASSED GAME OVER**, entering `0x226` with **`lives = 1, hp = 0, C54D = 0x01`** intact. Upon returning from Mode `0x0C` to Mode `0x0D` (`0x160` Oedo Town), `func_801F8D94` cleared `C54D = 0`, spawned Goemon at `0 HP` in `0x160`, and re-ran the 60-frame `pstate = 0x2C` death sequence (`C54D = 0x01` re-armed at `f = 260`) inside the *destination* room rather than the source room.
    - **Mode `0x0C` (`D_3AE29 = 0x80`, dest `0x226`) + Pitfall Death (`D_8015C54D = 0x80`, `lives = 1, hp = 1`):** **`4 / 4` loaded offsets (`Δ = -2, -1, 0, +2`) BYPASSED BOTH HP LOSS AND GAME OVER**, entering `0x226` with **`lives = 1, hp = 1, C54D = 0x80`** preserved (returning cleanly to Mode `0x0D` with `C54D = 0` and `hp = 1`!).
    - **Door → Mode `0x0C` (`Δ = 0, +2, +10`) & Synthetic `D_3AE29++` (`1 → 2`, `0x80 → 0x81`):** Mode `0x0C` cleanly overrides an in-flight door fade-out (`room = 0x226`); `D_3AE29 = 2` warps normally to `0x001` (preserving camera/angle bit `0x2`); `D_3AE29 = 0x81` enters Mode `0x0C` (`0x226`). No wrong warp or actor-persistence desync occurs.

### 5.12 Concrete Speedrun Prerequisites & Sequence-Break Reference Table (Live-Verified)
- **Additional Live Overworld Barrier Clip Tests (ALL Story Flags `0x8015C608..0x8015C688` = `0`, Zero Keys):**
  - **Oedo Super Pass Gate (`0x15E → 0x130`, `0x240` at `(-441, 0, 97)`):** **`NO`** (both at and behind gate, `D_CF898 = []`, `surfs = ['0x0', '0x10', '0x9f']`) — hard-locked by `0x240` (`file_51.s`), zero `0x11` walk-through loading zone behind it.
  - **Musashi → Northeast Tunnel to Festival Village 1 (`0x130 → 0x14F`, exit `(799, 130, -1266)`):** **`YES → 0x14F` (Frame 10, `D_CF898 = 0x3`)** — note that `0x345` at `(0,0,0)` in Musashi (`flag 0x198`) is a room-event controller, **not** a locked gate at the tunnel; the exit at `(799, 130, -1266)` is an unlocked `0x242` cliffside tunnel door at `Y = 130`.
  - **Bizen (`0x143`, two `0x23D` gates):** **Bizen → Izumo (`0x143 → 0x148`) = `YES` (Frame 10, `D_CF898 = 0x2`)**; **Bizen → Aki-Nagato (`0x143 → 0x144`) = `YES` (Frame 11, `D_CF898 = 0x3`)**; **Bizen → Sasuke Jetpack Training (`0x143 → 0x1D0`) = `NO`** (`D_CF898 = []`).
  - **Zazen Benkei Bridge → Yamato (`0x171 → 0x133`, Benkei `0x1C0` at `(-100, 7, 0)`, exit `(-158, 7, 0)`):** **`YES → 0x133` (Frame 40, `D_CF898 = 0x2`)** — explains why the existing **Benkei Skip** (Mokkori / ladder clip past Benkei) warps straight to Yamato with zero flags.
- **Scene-Ceiling Pop / Vertical Geometry Ejection Mechanic:** Interpenetrating thin/wedge static geometry or props (such as jumping inside the sign near Oedo Castle's entrance or Ebi-sliding into corner/wall seams) causes the collision solver to eject the player vertically all the way onto the **scene ceiling** (upper collision hull of the map). This technique is generalizable to other rooms with reachable wedge/prop geometry to bypass height checks, interior rooms, or physical barriers.

| # | Route Step / Destination | Intended Prerequisite | What Actually Gates It in ROM | Live Mupen64Plus Clip / Pop Verdict (All Flags = `0`) | Route Status / Potential Value |
| :-: | :--- | :--- | :--- | :--- | :--- |
| **1** | **Oedo → Musashi** (`0x15E → 0x130`) | Clear Oedo Castle + Lord → **Super Pass** (`flag 0x000`/`0x001`) | `0x240` Pass Gate (`file_51.s`) directly checks Super Pass flag before writing `D_CF898`; no `0x11` behind gate | **`NO` (Hard-locked)** — clipped at & behind `(-441,0,97..112)`, `D_CF898` stayed `0` | **Hard wall** — cannot clip through `0x240`; requires Super Pass |
| **2** | **Oedo Castle Exterior & Interiors** (`0x162`, `0x000..0x016`) | Platforming / **Chain Pipe** / **Mini-Ebisu** / **Silver Keys** | Static geometry + `0x23E` key doors (`D_CF898 == 0` until key used) | **Scene-ceiling pop: YES** (sign pop onto scene ceiling skips exterior/walls). **`0x23E` key doors: NO** (`0x000..0x028` have zero `0x11`) | Scene-ceiling pops usable across rooms; `0x23E` key doors hard-locked |
| **3** | **Musashi → NE Tunnel (Mutsu / Festival Village)** (`0x130 → 0x14F`) | Reach high cliffside door (`Y = 130`) | Unlocked `0x242` door at `(799, 130, -1266)` (`0x345` at `(0,0,0)` is a room-event controller, not a door lock) | **`YES → 0x14F` (Frame 10, `D_CF898 = 0x3`)** | Not a locked barrier — open as soon as you reach `Y = 130` |
| **4** | **Zazen Benkei Bridge → Yamato** (`0x171 → 0x133`) | Ushiwaka fish quest → **Achilles' Heel** (`0x029`) → beat **Benkei** (`0x033`) | Benkei (`0x1C0`) physically blocks bridge ahead of unlocked `0x241` exit `(-158, 7, 0)` | **`YES → 0x133` (Frame 40, `D_CF898 = 0x2`)** | **Already in Any%** (Benkei Skip via Mokkori / ladder) |
| **5** | **Yamato → Bamboo Forest** (`0x133 → 0x136`) | Story barrier (`0x345` sub `0x07`, `flag 0x0C7`) | Physical `0x345` barrier ahead of live `0x11` walk-through loading zone | **`YES → 0x136` (Frame 12, `D_CF898 = 0x11`)** | Only useful if entering Bamboo Forest before setting `flag 0x0C7` |
| **6** | **Iyo → Hot Springs / Ghost Toys Exterior** (`0x141 → 0x142`) | Story barrier (`0x345` sub `0x01`, `flag 0x197`) | Physical `0x345` barrier ahead of live `0x11` walk-through loading zone | **`YES → 0x142` (Frame 1, `D_CF898 = 0x11`)** | Only useful if skipping the Iyo `flag 0x197` trigger |
| **7** | **Enter Ghost Toys Castle** (`0x02F → 0x031`) | Light both torches (**Fire Ryo**, `flags 0x19A`/`0x19B` → `0x19C`) | `0x3C8` (`file_43.s`) checks `flag 0x19C` directly; `0x02F` has zero `0x11` | **`NO` (Hard-locked)** — clipped behind `0x345`/`0x3C8`, `D_CF898` stayed `0` | **Hard wall** — requires lighting both torches |
| **8** | **Zazen → Bizen (Chugoku)** (`0x16E → 0x143`) | Beat **Dharmanyo** in Ghost Toys (`flag 0x018`) | Physical `0x345` sub `0x00` barrier ahead of live `0x11` walk-through loading zone | **`YES` (Frame 18, `D_CF898 = 0x11`)** | **Already in Any%** (Chugoku Ebi-Slide; also makes Super Jump / Cucumber unnecessary) |
| **9** | **Bizen → Izumo / Aki-Nagato / Jetpack** (`0x143 → 0x148 / 0x144 / 0x1D0`) | Chugoku progression (`0x23D` ×2 gates in Bizen) | Two physical `0x23D` gates separating Bizen exits | **Izumo (`0x148`): `YES` (f10)**; **Aki-Nagato (`0x144`): `YES` (f11)**; **Jetpack (`0x1D0`): `NO`** | Unlocked once physically past the Bizen `0x23D` gates |
| **10** | **Shuhodo Tunnel → Festival Temple** (`0x147 → 0x05A`) | Explode gate with **Sasuke** (`0x23D` sub `0x04`, `flag 0x1C3`) | **`4.8u`-thick `0x23D` gate** recessed in sealed archway, `6.6u` ahead of live `0x11` wall | **`YES → 0x05A` (Frame 1, `D_CF898 = 0x11`)** if clipped `> 4.8u` through `0x23D` | **Already in Any%** (C-Right glitch — **Sasuke is completely skipped** for the entire run!) |
| **11** | **Festival Temple Upper → Boss Path** (`0x06F → 0x070`) | Fish-kite waterfall lift (`0x345` sub `0x08`, `flag 0x138`) up to `Y = 600` | `0x345` (`pos=(0,0,0)`) controls room event; top `0x31F` door at `(0, 600, -503)` has zero flag checks | **`YES → 0x070` (Frame 78, `D_CF898 = 0x2`)** | **Already in Any%** (Ebisumaru Superman glitch flies from `Y = 80` to `Y = 600` straight to the unlocked `0x31F` door) |
| **12** | **Ability / Height-Gated Areas** (Overworld & Castles) | **Super Jump** (skipped), **Sudden Impact** (skipped via C-Right metal block), **Mini-Ebisu** (Zazen minigame), **Mermaid** (needed for Sub) | Pure 3D geometry for Super Jump / Sudden Impact / Mini-Ebisu holes; Mermaid required to enter underwater `0x14E` | **Scene-ceiling pop / Ebi-slide / C-Right: YES** on geometry gates; no early Mini-Ebisu flag glitch | Skipping Mini-Ebisu requires clipping/popping past every small-hole passage (e.g. Gourmet Sub `0x083`) |
| **13** | **Japan Sea Underwater → Gourmet Sub** (`0x14E → 0x091`) | **Mermaid Magic** + sub unlock (`0x345` sub `0x09`, `flag 0x032`) | `0x345` checks `flag 0x032`; no local `0x11` at sub (only `911u` away at `0x14D` exit) | **`NO` (Hard-locked)** — clipped behind `0x345`, `D_CF898` stayed `0` | **Hard wall** — requires Yae Mermaid + sub unlock (`flag 0x032`) |
| **14** | **Japan → Outer Space / Musical Castle 1** (`→ 0x0A8`) | All **4 Miracle Items** (`0x8015C858..64`) → Area 6 launch cutscene | **Hard-isolated**: Reverse BFS proved **0 incoming 3D doors** from Japan to `0x0A8..0x0C1` | **`NO` (No 3D path exists)** — requires a memory/state-corruption wrong-warp | **Hard wall** — cannot skip a castle/Miracle Item via clips |
| **15** | **Sogen Hedge Maze → Musical Castle 2** (`0x0B7 → 0x0B8`) | Solve Space / Sogen gate (`0x23D` sub `0x03`, `flag 0x1C2`) | **`10.6u`-thick `0x23D` gate** recessed in sealed static wall `idx=1543`, ahead of unlocked `0x23F` door | **`YES → 0x0B8` (Frame 46, `D_CF898 = 0x2`)** (hedge wall clip bypasses gate cleanly) | **Already in Any%** (Ebi-slide through the hedge straight to the unlocked `0x23F` door) |
| **16** | **Musical Castle 2 → Final Boss / Credits** (`0x0B8..0x0C1 → 0x224 → 0x240`) | Castle 2 switch barriers (`0x345` in `0x0BA`/`0x0BB`/`0x0BD`) + **Diamond Key door** (`0x23E`) | `0x345` barriers are physical; `0x23E` Diamond Key door is `D_CF898`-gated (zero local `0x11`) | **`0x345` rooms: YES** (clip/ceiling pop); **`0x23E` Diamond Door: NO** by clipping alone | **Already in Any%** (Ebi-slide through the glass wall skips most rooms); Diamond Key door remains hard-locked |

---

## 6. Other Real Code Quirks & Unchecked Primitives (Verified, Not Yet Exploited)

1. **`func_80037548_38148` ([37C00.s](file:///home/jake/.gemini/antigravity/scratch/goemon-native-work/usa-pristine-baseline/asm/usa/37C00.s#L442-L525)):**
   - **Unchecked OOB write adjacent to Miracle Items:** When `D_3ADE4 != 4`, writes `((u32*)0x8015C840)[D_3ADF4] = 1` with no bounds check; indices `6..9` (`+0x18..+0x24`) are the 4 Miracle Items (`0x8015C858..64`).
   - **Stale `D_3AFE0`:** For `D_3ADF4 == 0`, `3` (`0x223`), or `>= 4`, enters Mode `0x0C` **without writing `D_3AFE0`**, warping to whatever stale room ID was already in `D_3AFE0`.
2. **`func_8000B718_C318` ([C1D0.s](file:///home/jake/.gemini/antigravity/scratch/goemon-native-work/usa-pristine-baseline/asm/usa/C1D0.s#L110-L160)):**
   - Unchecked `D_8005BA30_5C630[*(u32*)0x8015C808]` lookup on Game Over → Continue (`[16] = 0x00B7` Space midpoint, `[17] = 0x023B` Area 7 launch).
3. **Persistent / Uninitialized `D_3ADFC` (`func_801FA6E4_5B65F4`, `file_47`/`48`/`61`):**
   - `D_3ADFC` (`0x800C7ABC`) is only updated during normal in-area 3D transitions (`func_801F7E1C_5B3D2C`) and is **never cleared on save load (`BEA0.s`) or Warp Song**. Enables Wrong-Return Warping across Warp Song or save reloads (and carries Space room IDs across save files in the same power cycle).
4. **`D_3AE29++` vs. Bitmask `0x80` & Death/Door Race (`5C8770.s:func_80215830` & `587370.s:func_801F77F4..5B3E88`):**
   - **Live-verified in Section 5.11:** `D_3AE29 & 0x80` in `func_801F7B0C_5B3A1C` branches straight to `func_801F8428_5B4338` (Mode `0x0C`) without calling `func_8000B4DC` or clearing `D_8015C54D`, bypassing Game Over and pitfall HP loss across `Δ = -2..+10` frames (`0x08D` is unused; `0x08C` guards `D_3AE29 != 0`; `D_3AE29 = 2`/`0x81` cause no wrong warp).
5. **Unchecked System Queue Push (`6500.s:func_80005A20_6620`):**
   - Increments `u8 D_3B074` without an upper-bound check while storing pointers at `g_system + 0xC5F80 + count * 4` (`0x80152C40`, only `0x20` bytes = 8 pointers before `+0xC5FA0`). Only 5 callers exist in core (`6500.s`, `9250.s`, `2C40.s`), so unlikely to overflow unless called repeatedly without clearing `D_3B074`.

---

## 7. Reusable Research Scripts & Remaining Open Avenues

### Committed Automation Tools (`research/scripts/`)
- `research/scripts/gen_savestates.py` — Generates settled native Mupen64Plus `.st` savestates for any USA room ID(s) using `practice/entrances.py` ROM entrance coordinates (`--rom`, `--donor`, `--out-dir`).
- `research/scripts/run_all_telemetry.py` — Matches `USA_*.st` savestates to `USA_*.json` plans and executes parallel headless `practice.mupen_batch` sweeps under `xvfb-run`.
- `research/scripts/run_stress_probe.py` — Runs targeted headless Mupen64Plus graphics-pool probes for subweapon/character-swap bursts, Impact boss fights (`0x21C`/`0x224`), Space (`0x0B7`), and Ending (`0x240`).

### Remaining Open Avenues (If Continuing Research Later)
1. **Dynamic / Glitch-Driven Actor Persistence or Room-Transition Desyncs:** Normal gameplay peaks at `248 / 540` `Mtx*` and `2 / 4` `Hilite*`, and no static single-overlay loop leaks cameras or enemies. Reaching `540+ Mtx*`, `5+ Hilite*`, or bypassing `func_801F7E1C` into a `file_61`/`file_47`/`file_48` room would require an interactive physics/cutscene/transition desync (e.g., triggering a `D_3AE29 = 0x80` transition simultaneously with a door or death event).
2. **Script VM & Collision/OOB Physics Triggers:** Full audit of room-specific cutscene/dialogue scripts and out-of-bounds collision loading-zone geometry (not yet mapped beyond door actor `0x8C` tables).
