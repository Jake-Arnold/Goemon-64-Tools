# 12 December matching-C sweep — research checkpoint

Base: `stable/decomp` at `533ddd76a6579f3ec27e91ed216c61ce66ec7881` (PR #383).
This is an inventory of isolated candidate evidence, not a promotion, batch admission, or G2 result.

| Lane | Isolated candidates | Original code bytes |
| --- | ---: | ---: |
| Japan lower | 20 | 4,112 |
| Japan middle | 20 | 4,504 |
| Japan upper | 21 | 4,116 |
| USA lower | 20 | 3,696 |
| USA upper | 20 | 2,664 |
| Total | 101 | 19,092 |

The isolated probes used pinned IDO 5.3 with changed-source controls. For USA lower, nine records still need a stock-owner rebuild. For Japan middle, ten of the same 20 were also tested in three grouped builds; grouped results are not extra matches. Some Japan-middle candidates still need owner-level jump-table or local-symbol checks. Another 24 USA upper research leads (four table, 20 segmented-address cases) are not in the 101.

USA/Japan counterpart checks are a separate step, not a count multiplier. Japan lower checked all 20: one counterpart is already canonical, three are already in the USA lower handoff (165B0, 166B0, 17080), fifteen have matching raw/relocation shape but need separate USA compile evidence, and USA 158C4 differs in official function extent. Ten of those USA counterparts subsequently matched in a first isolated pass but lack a frozen independent receipt; those ten remain provisional and excluded. Other pairings remain open. No original ROMs, compiler binaries, ELF, or generated original assembly are included.

Next: finish USA tilemap owner proof (Japan counterpart is already published by #379); validate each selected batch against the current canonical build and independent clean roots before promotion. Preserve the 24 leads as research-only. Stable totals are unchanged.

## Candidate inventory

| Lane | ROM start | Original code bytes | Status |
| --- | --- | ---: | --- |
| Japan lower | `0x4CA0` | 112 | isolated |
| Japan lower | `0xDD50` | 224 | isolated |
| Japan lower | `0x13D64` | 292 | isolated |
| Japan lower | `0x13E88` | 292 | isolated |
| Japan lower | `0x13FAC` | 284 | isolated |
| Japan lower | `0x15304` | 140 | isolated |
| Japan lower | `0x153E4` | 112 | isolated |
| Japan lower | `0x15454` | 164 | isolated |
| Japan lower | `0x16000` | 320 | isolated |
| Japan lower | `0x16140` | 256 | isolated |
| Japan lower | `0x16240` | 256 | isolated |
| Japan lower | `0x163B4` | 364 | isolated |
| Japan lower | `0x16520` | 364 | isolated |
| Japan lower | `0x16B88` | 136 | isolated |
| Japan lower | `0x16C10` | 204 | isolated |
| Japan lower | `0x16CDC` | 120 | isolated |
| Japan lower | `0x3AB40` | 156 | isolated |
| Japan lower | `0x3C56C` | 108 | isolated |
| Japan lower | `0x49740` | 120 | isolated |
| Japan lower | `0x49B94` | 88 | isolated |
| Japan middle | `0x5A2EA8` | 384 | table or symbol check |
| Japan middle | `0x5D85BC` | 148 | isolated |
| Japan middle | `0x5E0CF0` | 112 | isolated |
| Japan middle | `0x602DC4` | 108 | table or symbol check |
| Japan middle | `0x602E30` | 108 | table or symbol check |
| Japan middle | `0x615724` | 284 | table or symbol check |
| Japan middle | `0x615840` | 284 | table or symbol check |
| Japan middle | `0x61595C` | 284 | table or symbol check |
| Japan middle | `0x615A78` | 212 | table or symbol check |
| Japan middle | `0x61D8EC` | 196 | isolated |
| Japan middle | `0x61F8B4` | 164 | isolated |
| Japan middle | `0x621DE4` | 324 | table or symbol check |
| Japan middle | `0x621F28` | 284 | table or symbol check |
| Japan middle | `0x622044` | 272 | table or symbol check |
| Japan middle | `0x622154` | 272 | table or symbol check |
| Japan middle | `0x630C80` | 212 | table or symbol check |
| Japan middle | `0x645594` | 96 | isolated |
| Japan middle | `0x64C8C0` | 240 | table or symbol check |
| Japan middle | `0x64D400` | 240 | table or symbol check |
| Japan middle | `0x64DB10` | 280 | table or symbol check |
| Japan upper | `0x654ACC` | 132 | isolated |
| Japan upper | `0x665570` | 204 | isolated |
| Japan upper | `0x66568C` | 176 | isolated |
| Japan upper | `0x66578C` | 176 | isolated |
| Japan upper | `0x665848` | 204 | isolated |
| Japan upper | `0x665920` | 204 | isolated |
| Japan upper | `0x665BA0` | 204 | isolated |
| Japan upper | `0x680910` | 188 | isolated |
| Japan upper | `0x682160` | 188 | isolated |
| Japan upper | `0x6C5FC0` | 228 | isolated |
| Japan upper | `0x6C698C` | 124 | isolated |
| Japan upper | `0x6C8558` | 228 | isolated |
| Japan upper | `0x6CA0EC` | 228 | isolated |
| Japan upper | `0x6CA208` | 228 | isolated |
| Japan upper | `0x6CA324` | 232 | isolated |
| Japan upper | `0x6E3B3C` | 224 | isolated |
| Japan upper | `0x6E3C1C` | 224 | isolated |
| Japan upper | `0x6E3CFC` | 224 | isolated |
| Japan upper | `0x7010D8` | 228 | isolated |
| Japan upper | `0x72190C` | 136 | isolated |
| Japan upper | `0x7219E8` | 136 | isolated |
| USA lower | `0x165B0` | 256 | isolated |
| USA lower | `0x166B0` | 256 | isolated |
| USA lower | `0x17080` | 204 | isolated |
| USA lower | `0x5A4308` | 172 | isolated |
| USA lower | `0x5A43B4` | 188 | isolated |
| USA lower | `0x5B6C00` | 156 | isolated, stock-owner rebuild pending |
| USA lower | `0x5D3704` | 136 | isolated, stock-owner rebuild pending |
| USA lower | `0x5D60D8` | 156 | isolated, stock-owner rebuild pending |
| USA lower | `0x5D90E4` | 156 | isolated, stock-owner rebuild pending |
| USA lower | `0x5DC3A0` | 156 | isolated, stock-owner rebuild pending |
| USA lower | `0x5DC57C` | 184 | isolated |
| USA lower | `0x5DC99C` | 184 | isolated |
| USA lower | `0x5E0530` | 248 | isolated |
| USA lower | `0x5E0628` | 248 | isolated |
| USA lower | `0x5F7458` | 148 | isolated, stock-owner rebuild pending |
| USA lower | `0x5FBE84` | 144 | isolated, stock-owner rebuild pending |
| USA lower | `0x5FC524` | 144 | isolated, stock-owner rebuild pending |
| USA lower | `0x5FC5B4` | 144 | isolated, stock-owner rebuild pending |
| USA lower | `0x5FF718` | 208 | isolated |
| USA lower | `0x5FF7E8` | 208 | isolated |
| USA upper | `0x60FB10` | 140 | isolated |
| USA upper | `0x610954` | 284 | research: jump table |
| USA upper | `0x610A70` | 284 | research: jump table |
| USA upper | `0x610B8C` | 284 | research: jump table |
| USA upper | `0x61D158` | 284 | research: jump table |
| USA upper | `0x6400F4` | 128 | isolated |
| USA upper | `0x6407C4` | 96 | isolated |
| USA upper | `0x647AF0` | 240 | research: segment |
| USA upper | `0x648630` | 240 | research: segment |
| USA upper | `0x648D40` | 280 | research: segment |
| USA upper | `0x64FCFC` | 132 | isolated |
| USA upper | `0x662024` | 112 | isolated |
| USA upper | `0x66E5F0` | 140 | isolated |
| USA upper | `0x673234` | 128 | isolated |
| USA upper | `0x67BE20` | 188 | isolated |
| USA upper | `0x67D670` | 188 | isolated |
| USA upper | `0x6923AC` | 168 | research: segment |
| USA upper | `0x69D2F4` | 140 | isolated |
| USA upper | `0x6A9AD0` | 128 | isolated |
| USA upper | `0x6A9B50` | 140 | isolated |
| USA upper | `0x6AC550` | 124 | isolated |
| USA upper | `0x6ACAA8` | 120 | isolated |
| USA upper | `0x6B2C08` | 100 | isolated |
| USA upper | `0x6C1F1C` | 124 | isolated |
| USA upper | `0x6C221C` | 128 | isolated |
| USA upper | `0x6CF698` | 380 | research: segment |
| USA upper | `0x6D01B0` | 308 | research: segment |
| USA upper | `0x6D2C4C` | 140 | isolated |
| USA upper | `0x6D3748` | 184 | research: segment |
| USA upper | `0x6D6D08` | 372 | research: segment |
| USA upper | `0x6E5C28` | 140 | isolated |
| USA upper | `0x6E7B18` | 320 | research: segment |
| USA upper | `0x6F0244` | 420 | research: segment |
| USA upper | `0x6FEE40` | 128 | isolated |
| USA upper | `0x705E7C` | 420 | research: segment |
| USA upper | `0x707ACC` | 468 | research: segment |
| USA upper | `0x71BDC0` | 104 | research: segment |
| USA upper | `0x71BE7C` | 104 | research: segment |
| USA upper | `0x71C010` | 104 | research: segment |
| USA upper | `0x71D2CC` | 104 | research: segment |
| USA upper | `0x71EDE0` | 96 | research: segment |
| USA upper | `0x71FE88` | 136 | research: segment |
| USA upper | `0x723DCC` | 300 | research: segment |
| USA upper | `0x72B8DC` | 420 | research: segment |
