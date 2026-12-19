# December 19 wave 2: initial four standalone owners

These four functions came from the 72 isolated matches found after #421. The
batch uses whole original assembler owners, not instruction patches. Both
regional binaries remain identical to their original retail ROMs. Each native
function has an independent changed-C control linked against the whole game.
The linked global and named relocation graphs are unchanged apart from the
four ownership markers. A separate Drive readback and cold link validated the
successor objects for each region. The other 68 are not accepted by this batch.

| Region | ROM start / bytes | Confirmed operations | Canonical opposite region |
| --- | --- | --- | --- |
| USA | `6B1C5C` / 272 | Schedules movement using two targets, one fixed and one derived from a linked record's coordinates, then sets a continuation. | Japan `6B6738` |
| USA | `6CAA5C` / 500 | Runs a child-spawn path using the saved coordinates, stores new coordinates from a linked record and applies state checks. | Japan `6CF47C` |
| USA | `6DAF28` / 460 | Initializes an object and render handle at a uniform scale and conditionally transforms a fixed offset relative to another object's orientation. | Japan `6DF7D4` |
| Japan | `60B7A4` / 188 | Passes an effect ID and position to an existing helper, updates three velocity fields using the old vector magnitude and another record's third component, resets a state byte and sets a 30-tick counter and callback. | USA `6069E4` |

The exact gameplay entity or event behind each function is not established.
Private checkpoint artifacts hold compiled objects, not ROMs. This directory
contains source, original ROM offsets, signatures, and replay evidence only.
