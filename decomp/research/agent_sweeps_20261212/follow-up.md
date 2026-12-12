# 12 December follow-up matching-C sweeps — research checkpoint

Base: `stable/decomp` at `533ddd76a6579f3ec27e91ed216c61ce66ec7881`. Separate from the [original 101 candidates](README.md). Nothing here is claimed as a whole-ROM pass, G2 proof, or promotion.

| Primary lane | Isolated matches | Original code bytes |
| --- | ---: | ---: |
| Japan upper | 39 | 7,128 |
| Japan middle | 27 | 4,956 |
| Japan lower | 27 | 7,356 |
| USA middle | 23 | 3,856 |
| USA upper | 22 | 5,380 |
| Total | 138 | 28,676 |

The primary set contains 93 Japan-0 and 45 USA identities. Each lane used isolated IDO compilation and a rejected changed-source control. Some cases still need linked owner/layout, ABI or table review. There are also 39 separate, independently compiled cross-version handoffs (30 USA and nine Japan-0; 8,524 bytes), listed below but excluded from the primary total. Already canonical peers and previously recorded donors are not new matches. Uncompiled metadata-only counterpart leads and provisional first-pass results are not listed.

Priority remains the verified Japan File 23 predecessor, then the first JP18 trial. USA tilemap takes a separate path over its verified predecessor. Re-resolve shared owners against whichever batch is accepted first; do not assume old linker paths survive. No canonical registry, C ownership, or proof totals change here.

## Candidate inventory

| Lane | ROM start | Original code bytes | Evidence |
| --- | --- | ---: | --- |
| Japan counterpart | `0x665A7C` | 208 | counterpart handoff |
| Japan counterpart | `0x6D473C` | 324 | counterpart handoff |
| Japan counterpart | `0x6DD814` | 260 | counterpart handoff |
| Japan counterpart | `0x6E1BF0` | 444 | counterpart handoff |
| Japan counterpart | `0x6E41C0` | 224 | counterpart handoff |
| Japan counterpart | `0x6E47A4` | 224 | counterpart handoff |
| Japan counterpart | `0x6E5C0C` | 308 | counterpart handoff |
| Japan counterpart | `0x6EB49C` | 304 | counterpart handoff |
| Japan counterpart | `0x6ECF20` | 240 | counterpart handoff |
| Japan lower | `0x4940` | 144 | primary |
| Japan lower | `0x49D0` | 144 | primary |
| Japan lower | `0x23E34` | 176 | primary |
| Japan lower | `0x38938` | 328 | primary |
| Japan lower | `0x38E34` | 280 | primary |
| Japan lower | `0x40220` | 324 | primary |
| Japan lower | `0x40370` | 336 | primary |
| Japan lower | `0x40650` | 224 | primary |
| Japan lower | `0x40760` | 440 | primary |
| Japan lower | `0x40920` | 312 | primary |
| Japan lower | `0x40A60` | 332 | primary |
| Japan lower | `0x41020` | 268 | primary |
| Japan lower | `0x425D8` | 208 | primary |
| Japan lower | `0x43110` | 284 | primary |
| Japan lower | `0x44D9C` | 208 | primary |
| Japan lower | `0x45558` | 192 | primary |
| Japan lower | `0x45AD0` | 252 | primary |
| Japan lower | `0x45FD0` | 332 | primary |
| Japan lower | `0x46120` | 324 | primary |
| Japan lower | `0x469E8` | 240 | primary |
| Japan lower | `0x47BC0` | 192 | primary |
| Japan lower | `0x4B4D0` | 336 | primary |
| Japan lower | `0x4C4A0` | 212 | primary |
| Japan lower | `0x4C60C` | 376 | primary |
| Japan lower | `0x4C7F8` | 392 | primary |
| Japan lower | `0x4DBC0` | 252 | primary |
| Japan lower | `0x52300` | 248 | primary |
| Japan middle | `0x5A03E4` | 252 | primary |
| Japan middle | `0x5A38C4` | 148 | primary |
| Japan middle | `0x5A94C8` | 172 | primary |
| Japan middle | `0x5A9574` | 188 | primary |
| Japan middle | `0x5AB09C` | 192 | primary |
| Japan middle | `0x5AE07C` | 208 | primary |
| Japan middle | `0x5AE14C` | 204 | primary |
| Japan middle | `0x5B28A8` | 216 | primary |
| Japan middle | `0x5B2BAC` | 244 | primary |
| Japan middle | `0x5BC814` | 120 | primary |
| Japan middle | `0x5D1F2C` | 184 | primary |
| Japan middle | `0x5D2230` | 168 | primary |
| Japan middle | `0x5D3FD4` | 204 | primary |
| Japan middle | `0x5D40A0` | 188 | primary |
| Japan middle | `0x5D4248` | 208 | primary |
| Japan middle | `0x5D8C90` | 196 | primary |
| Japan middle | `0x5DFE44` | 148 | primary |
| Japan middle | `0x5E0B2C` | 152 | primary |
| Japan middle | `0x5E13AC` | 184 | primary |
| Japan middle | `0x5E17CC` | 184 | primary |
| Japan middle | `0x5E5360` | 248 | primary |
| Japan middle | `0x5E5458` | 248 | primary |
| Japan middle | `0x600C54` | 144 | primary |
| Japan middle | `0x6012F4` | 144 | primary |
| Japan middle | `0x601384` | 144 | primary |
| Japan middle | `0x6148E0` | 140 | primary |
| Japan middle | `0x644EC4` | 128 | primary |
| Japan upper | `0x666ED0` | 112 | primary |
| Japan upper | `0x677EE0` | 128 | primary |
| Japan upper | `0x6A1DE4` | 140 | primary |
| Japan upper | `0x6B10D0` | 124 | primary |
| Japan upper | `0x6B12F4` | 188 | primary |
| Japan upper | `0x6B759C` | 184 | primary |
| Japan upper | `0x6B76E4` | 100 | primary |
| Japan upper | `0x6BB828` | 176 | primary |
| Japan upper | `0x6BC314` | 192 | primary |
| Japan upper | `0x6C1068` | 176 | primary |
| Japan upper | `0x6C5278` | 188 | primary |
| Japan upper | `0x6C5ECC` | 164 | primary |
| Japan upper | `0x6C6C8C` | 128 | primary |
| Japan upper | `0x6C6F58` | 196 | primary |
| Japan upper | `0x6C9258` | 196 | primary |
| Japan upper | `0x6D0A98` | 276 | primary |
| Japan upper | `0x6D51A8` | 120 | primary |
| Japan upper | `0x6D751C` | 160 | primary |
| Japan upper | `0x6D75BC` | 140 | primary |
| Japan upper | `0x6D7CAC` | 136 | primary |
| Japan upper | `0x6D9244` | 148 | primary |
| Japan upper | `0x6D92D8` | 196 | primary |
| Japan upper | `0x6DD180` | 212 | primary |
| Japan upper | `0x6DD4F0` | 188 | primary |
| Japan upper | `0x6E0820` | 312 | primary |
| Japan upper | `0x6E4918` | 160 | primary |
| Japan upper | `0x6E61A0` | 192 | primary |
| Japan upper | `0x6E686C` | 252 | primary |
| Japan upper | `0x6E7F14` | 192 | primary |
| Japan upper | `0x6E83C8` | 252 | primary |
| Japan upper | `0x6E9C58` | 280 | primary |
| Japan upper | `0x6EA340` | 140 | primary |
| Japan upper | `0x6EC3FC` | 188 | primary |
| Japan upper | `0x6EDDC0` | 152 | primary |
| Japan upper | `0x6EDE58` | 220 | primary |
| Japan upper | `0x703410` | 128 | primary |
| Japan upper | `0x7091D0` | 324 | primary |
| Japan upper | `0x709CE4` | 148 | primary |
| Japan upper | `0x741660` | 220 | primary |
| USA counterpart | `0x6AC774` | 188 | counterpart handoff |
| USA counterpart | `0x6B2AC0` | 184 | counterpart handoff |
| USA counterpart | `0x6B6DAC` | 176 | counterpart handoff |
| USA counterpart | `0x6B7898` | 192 | counterpart handoff |
| USA counterpart | `0x6BC5EC` | 176 | counterpart handoff |
| USA counterpart | `0x6C0808` | 188 | counterpart handoff |
| USA counterpart | `0x6C145C` | 164 | counterpart handoff |
| USA counterpart | `0x6C24E8` | 196 | counterpart handoff |
| USA counterpart | `0x6C47E0` | 196 | counterpart handoff |
| USA counterpart | `0x6CC074` | 276 | counterpart handoff |
| USA counterpart | `0x6D0788` | 120 | counterpart handoff |
| USA counterpart | `0x6D2BAC` | 160 | counterpart handoff |
| USA counterpart | `0x6D333C` | 136 | counterpart handoff |
| USA counterpart | `0x6D48D4` | 148 | counterpart handoff |
| USA counterpart | `0x6D4968` | 196 | counterpart handoff |
| USA counterpart | `0x6D88C4` | 212 | counterpart handoff |
| USA counterpart | `0x6D8C34` | 188 | counterpart handoff |
| USA counterpart | `0x6DC00C` | 312 | counterpart handoff |
| USA counterpart | `0x6E0148` | 160 | counterpart handoff |
| USA counterpart | `0x6E19EC` | 192 | counterpart handoff |
| USA counterpart | `0x6E20B8` | 252 | counterpart handoff |
| USA counterpart | `0x6E3794` | 192 | counterpart handoff |
| USA counterpart | `0x6E3C48` | 252 | counterpart handoff |
| USA counterpart | `0x6E5540` | 280 | counterpart handoff |
| USA counterpart | `0x6E7CDC` | 188 | counterpart handoff |
| USA counterpart | `0x6E96B0` | 152 | counterpart handoff |
| USA counterpart | `0x6E9748` | 220 | counterpart handoff |
| USA counterpart | `0x704C4C` | 324 | counterpart handoff |
| USA counterpart | `0x705760` | 148 | counterpart handoff |
| USA counterpart | `0x73D3D0` | 220 | counterpart handoff |
| USA middle | `0x58E644` | 112 | primary |
| USA middle | `0x593778` | 152 | primary |
| USA middle | `0x59E5BC` | 148 | primary |
| USA middle | `0x5A4CA0` | 148 | primary |
| USA middle | `0x5A5F1C` | 192 | primary |
| USA middle | `0x5A8F64` | 208 | primary |
| USA middle | `0x5A9034` | 204 | primary |
| USA middle | `0x5AD7DC` | 216 | primary |
| USA middle | `0x5ADAE0` | 244 | primary |
| USA middle | `0x5AE1F0` | 140 | primary |
| USA middle | `0x5B0CA4` | 164 | primary |
| USA middle | `0x5B7844` | 120 | primary |
| USA middle | `0x5CD01C` | 184 | primary |
| USA middle | `0x5CD320` | 168 | primary |
| USA middle | `0x5CF17C` | 204 | primary |
| USA middle | `0x5CF248` | 188 | primary |
| USA middle | `0x5CF3F0` | 208 | primary |
| USA middle | `0x5D378C` | 148 | primary |
| USA middle | `0x5D3E60` | 196 | primary |
| USA middle | `0x5DB014` | 148 | primary |
| USA middle | `0x5DBCFC` | 152 | primary |
| USA middle | `0x5DBEC0` | 112 | primary |
| USA middle | `0x5FE8B0` | 100 | primary |
| USA upper | `0x6607C0` | 176 | primary |
| USA upper | `0x6608C0` | 176 | primary |
| USA upper | `0x66097C` | 204 | primary |
| USA upper | `0x660A54` | 204 | primary |
| USA upper | `0x660BB0` | 208 | primary |
| USA upper | `0x660CD4` | 204 | primary |
| USA upper | `0x6C3AE8` | 228 | primary |
| USA upper | `0x6C567C` | 228 | primary |
| USA upper | `0x6C5798` | 228 | primary |
| USA upper | `0x6CFD1C` | 324 | primary |
| USA upper | `0x6D8F58` | 260 | primary |
| USA upper | `0x6DD3DC` | 444 | primary |
| USA upper | `0x6DF36C` | 224 | primary |
| USA upper | `0x6DF44C` | 224 | primary |
| USA upper | `0x6DF52C` | 224 | primary |
| USA upper | `0x6DF9F0` | 224 | primary |
| USA upper | `0x6DFFD4` | 224 | primary |
| USA upper | `0x6E143C` | 308 | primary |
| USA upper | `0x6E1834` | 296 | primary |
| USA upper | `0x6E6D84` | 304 | primary |
| USA upper | `0x6E8804` | 240 | primary |
| USA upper | `0x6FCB08` | 228 | primary |
