# Impact selector 4: the pulsing panel is not a flying projectile

Research baseline: stable/decomp `7fff243b04a5928058ff734cf87bedf47d1a4a61`, preserving the earlier #308 semantic review. USA and Japan-0 independently checked against the authentic 32 MiB expanded images. This is semantic evidence, not a canonical native promotion.

## Ownership and attack path

The effect belongs to the **Impact battle selector-4 boss task tree**. More specifically, it is a **fixed-position, textured render child** that responds to the boss's attack-phase counter. It is not created anew for every shot. The precise boss/attack name and texel picture are not established. No exact first/last visible frame is established either: at zero, the callback skips descriptor and scale writes rather than explicitly writing a fully transparent descriptor.

| Link or datum | USA, expanded ROM | Japan-0, expanded ROM |
|---|---:|---:|
| Five-way selector table (entry 4 dispatches the setup) | 0x638588 | 0x63D358 |
| Selected setup: allocates 0x81C bytes; stores a boss task handle at shared controller +0x1D8 | 0x62B350 | 0x630120 |
| Scheduled boss initialization (2,000 enemy HP) | 0x626290 | 0x62B060 |
| Its direct call to the render-child factory | 0x626438 | 0x62B208 |
| Render-child factory | 0x631D70 | 0x636B40 |
| Factory **passes** callback address to task/model creation; not a direct call to the callback | 0x631E84 | 0x636C54 |
| Boss phase clears +0x817 before advancing | 0x628468 | 0x62D238 |
| Next phase; registers counter updater | 0x6284F4 | 0x62D2C4 |
| Counter updater: +1 per invocation, transition when the byte equals 200 | 0x6285B0 | 0x62D380 |
| Long attack phase: separate moving-child factories; clears byte on exit | 0x6286EC | 0x62D4BC |

The stage setup stores two different task handles at +0x1D0 and +0x1D8; the latter leads to the constructor. The byte at encounter +0x817 is not the panel's opacity: the producer increments **the former**, while a **separate s32 at panel task +0x90** integrates whether the byte is nonzero. The latter ramps up one per update to 200 or decays by two with a zero floor. Shared outcome byte +0x2C4 equals **1** (not simply “nonzero”) to force the local value to zero. The panel constructor seeds +0x90 and phase +0x98 to zero. When active, phase advances **3 modulo 1,024**; model X/Y scales are 50 + 3 cos(phase) and 30 − 3 cos(phase). The 80-unit sum is unchanged apart from rounding. The model starts at (0,0,−1010), scale (50,30,1); the callback changes no translation.

In the counter-updater state, separate transient children are spawned using USA factory 0x632C18 / JP 0x6379E8. In the succeeding long phase, two call sites reach **another** factory, USA 0x6322B8 / JP 0x637088; one pass uses (140,8), the other (0,16). The periodic branch reduces its interval by 10 with a floor of 70, from a starting interval of 100. At countdown −100, the second variant is spawned; below −200 the phase clears +0x817 and leaves. **These moving actors and the pulse are siblings in the attack, not one implementation.** The boss initializer also constructs three more visual children with phase parameters 0x155, 0x2AA, 0x3FF using another asset entry (0x08000170); the peer updater also reads the encounter gate. Do not count the panel as four identical instances.

## What is actually drawn

The constructor passes model reference `0x080008B0 | 0x40000000`, tag 0x4B6, and material from file 13. Both separately addressed resource tables give the tagged bank virtual extent 0x08000000..0x080049A0. The stored 0x9A0-byte geometry bank has identical SHA-256 `138631c9f003a0d0135331eec9732a8d88c4f5fd08f3af29c8aa4afaafe21d8f`. Its 0x8B0 display list draws two groups of five vertices and three triangles per group: upper and lower halves of a flat rectangle. Both halves span x = −20..20 at z = 0, with y ranges 0..20 and −20..0. They reference **different 64×64 IA8 texture tiles** at segmented addresses 0x080029A0/0x080039A0. These lie outside the stored geometry portion; no artwork was decoded or republished. The parent material is also byte-identical, SHA-256 `5d92e32877e600bc0c1427e92392552964d942fd86ac4bec7330f63723103a42`.

The render command helper writes primitive RGBA (255,255,178,255) and environment RGBA (255,255,255,local intensity). Environment alpha is the channel that varies, not primitive alpha. It would be misleading to call 200 the final pixel opacity. A separate grow-and-fade transient (USA 0x6312D8) reuses this **same material**, but has different fixed color and update/retirement logic. Shared material alone does not identify the art or move.

**D'Etoile hypothesis:** The callback is disproven as the projectile-creation, collision, reward, or flying-meteor routine itself. A pale textured backdrop during a longer phase, while separate objects travel, remains consistent with a cloud-like accompaniment. No recovered name, matching decoded texture, or synchronized original-game capture links selector 4 and this particular panel to the name D'Etoile or a meteor. Kashiwagi and the player's laser are likewise not established by color or HP. The decision test is a read-only original-game capture showing the named encounter with selector, boss +0x817, panel task +0x90/+0x98, and the tagged model drawn; capture an unrelated attack in the same encounter as the negative control.

**Regional control:** Japan `func_80206AA4_631524` occupies the *same VMA* as USA `func_80206AA4_631E84`, but is a countdown/continuation with no material update. The true Japanese callback is `func_8020C1D4_636C54`. Full regional source digests, original digests and extents are in the records, based on two separately promoted C bodies (#322 USA, #328 Japan).

## Other cross-function deductions

- **Oil, Ryo, HP and charge differ.** The earlier #308 record for USA 0x5FED80 called +0x68 an unknown counter. The [original HUD-to-digits investigation](../../docs/IMPACT_BATTLE_MEMORY_TRACE.md) maps controller +0x68 to cockpit oil, with distinct enemy HP (+0x60), Ryo (+0x64), and charge (+0x6C). USA 0x5FED80 / JP 0x603B40 clamps oil in place and returns 1 iff depleted, not the clamped amount. The signed subtract and add helpers return the new amount. At USA 0x62714C the selector-4 decider checks oil depletion *before* enemy-HP depletion; only the latter branch sets outcome 1. Prior +4 charge/+5 Ryo interaction paths in semantic_refinement.py remain separate; there is no such reward call in the panel.
- **Boss drift is not centre-seeking or a hard box clamp.** At USA 0x60193C / 0x601A8C / 0x601BDC, outside the interval each axis accelerates inward, but inside it reinforces its current velocity (or seeds a small random one when stopped). A separate helper clamps velocity symmetrically and another adds it to the model coordinate. Position may overshoot a boundary; the returned byte reports the pre-step boundary test. The selector-4 decider passes explicit and different X/Y/Z bounds and caps.
- **Contact/appearance still unknown.** Separate forward-moving children can change state at Z ≥ −850 or retire at Z ≥ −100/outcome 1. The asset reference and exact motion rule are stronger than a claim about collisions, rewards or character names. No gameplay alias has been assigned merely from an adjacent address.

The optional independent `semantic_impact_rom_replay.py` reads original local images and emits only numeric metadata/digests. `impact_rom_receipt.json` records both region replays; it contains no binary, model, texels, dialog or executable. These are static conclusions. There was no new gameplay capture.

### Why a +5 Ryo payout is a *different* mechanism

The earlier #308 reward rows called the `>= 60` predicate unnamed. In the USA +5 interaction at ROM 0x6159F4, the callee at 0x5FEC34 is a **nullable contact-type reader**, not a random roll or an amount of damage. It returns zero when the current task's pointer +0x38 is null; otherwise it zero-extends the **pointed-to task's byte +0x4C**. The separate dispatcher at USA 0x5FEAAC interprets that same byte through a sparse type-code table (50..100), yielding values distinct from the class code itself. The original normal Ryo-shot factory (USA 0x6063AC, see firing chain in the HUD trace) writes class **50** to the freshly created task at ROM 0x606528: if that exact shot is the linked contact, 50 fails `>= 60`. Do **not** generalize this to “all destroyed projectiles yield five Ryo”; the charge increment is outside the Ryo condition in the documented +4/+5 interaction. Nor does this identify the exact in-game input/weapon for every tag. None of these readers or resource adjusters is called by the pulsing panel.
