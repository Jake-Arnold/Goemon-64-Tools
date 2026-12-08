# Thirty USA scene and actor helpers after #357

The original IDO compiler reproduced 30 previously assembly-owned scene and actor functions (6,152 bytes) in three independently matched groups of ten. The sources include timed children, actor setup, changes of animation, positioning, model scale and scene callbacks. The role descriptions below describe the observed code, not a particular in-game scene.

The combined USA build on `7bbf34e249d9689d44ea88da96002510c9833a7f` reproduced the original 32 MiB expanded image and the retail ROM byte for byte. All 7,376 function identities, 82,118 named relocations and 26,714 globals were unchanged; exactly these 30 original owners moved to C. Every deliberate source mutation failed its original-function comparison. The original File 32 symbol annotation is carried forward only after validating the #357 predecessor ELF and receipt. Japan-0 is unchanged.

[Combined native proof](../../results/usa_usaactors30_g2_20261208.json) · [Candidate and negative sources](usa-candidates.json)

| Original USA function | Bytes | What it does |
|---|---:|---|
| `func_0800042C_6E957C` | 220 | Configures an actor display, handler, shared model scale and initial motion parameters. |
| `func_0800308C_6EC1DC` | 220 | After 150 ticks, creates a child at a fixed position and cycles an instance index from 1 to 9. |
| `func_08000ED4_6EF834` | 192 | Turns a model, decreases an effect byte and ramps an actor parameter until the effect finishes. |
| `func_08001570_6F1780` | 220 | Sets a target X of 280, derives a step from the distance over 20 ticks, sets the display to white and plays sound 2. |
| `func_0800000C_6F34EC` | 256 | Sets animation and uniform scale for two model variants, clears a state bit and installs the next actor callback. |
| `func_080023EC_6F58CC` | 200 | Sets up an actor with model animation, size parameters, uniform scale and a new handler. |
| `func_080038A8_6F6D88` | 228 | Chooses actor animation and model scale by instance variant before installing a handler. |
| `func_080045D4_6F7AB4` | 244 | Selects effect scale and an optional model resource based on the actor variant, then switches handler. |
| `func_080063C0_6F98A0` | 208 | Initializes an actor and selects one of two subsequent handlers according to event flag 0x19C. |
| `func_08000318_6FB518` | 136 | Chooses how to finish an actor based on its active byte and an event flag. |
| `func_080010A8_6FC2A8` | 244 | On timer expiry, reverses periodic signed movement deltas and converts them to three velocities. |
| `func_08000324_6FED54` | 236 | Creates an actor display-list reference, calls the matched File 45 color helper and sets initial model position and heading. |
| `func_0800078C_6FF1BC` | 176 | Builds a four-command display list containing caller-supplied RGBA and flushes it to memory. |
| `func_08000FAC_6FF9DC` | 188 | Per-actor handle setup: takes the failure path if acquisition fails; otherwise arms a 60-count follow-up. |
| `func_08000000_70C820` | 236 | Initializes model scale and dispatches the actor to one of three subsequent scene handlers. |
| `func_08000590_70CDB0` | 180 | On timer expiry, restores an animation and uniform model scale, clears a state bit, and selects the next actor update. |
| `func_08000B34_711194` | 216 | Initializes class 0x2D1 with a shared instance counter, one-third animation parameter, uniform scale and a 42-tick state. |
| `func_08000D2C_71138C` | 212 | Initializes scene actor class 0x2D2, assigns the next instance number, scales the model uniformly and starts a 42-tick state. |
| `func_0800102C_71168C` | 212 | Initializes class 0x79 with a shared scale, two update callbacks and the next instance number. |
| `func_08000DC4_713D34` | 240 | Updates an effect on alternating calls and switches callbacks when a local condition or event flag 0x36 fires. |
| `func_080032C4_716234` | 204 | Walks linked model objects, updates each, applies a second callback below an 84-unit height threshold, then checks the scene timer. |
| `func_080007B4_717654` | 200 | Starts an animation, attempts to create the File 57 helper at relative coordinates (-27,6,20), initializes its ID and selects the next handler. |
| `func_080009C0_717860` | 180 | On countdown expiry, updates a related actor, signals event 0x26C and starts the next animation and callback. |
| `func_08002C78_719B18` | 232 | Initializes an animated actor with a shared scale, update hooks and the next scene-instance number. |
| `func_080000E4_7245E4` | 152 | Snapshots masked scene state, obtains/configures a handle and installs its timed callback. |
| `func_0800037C_724F8C` | 176 | Timed scene activation: calls a readiness check, obtains a handle, sets enable and timer fields and advances the callback. |
| `func_08000220_7266B0` | 168 | Sends a scene signal at countdown 15 and advances when the countdown completes. |
| `func_08002428_7288B8` | 212 | Sets up class 0x3C3 scene actor, installs two hooks, scales the model and selects visual mode 5. |
| `func_08002B30_728FC0` | 140 | Computes a reference heading from X/Z offset and checks angular thresholds. |
| `func_08000380_73C990` | 224 | Changes an effect heading, updates movement and shrinks three scale axes before retirement. |
