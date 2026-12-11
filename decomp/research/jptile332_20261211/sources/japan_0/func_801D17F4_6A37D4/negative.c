/*
 * File 22 background renderer, ROM 0x6A37D4, VMA 0x801D17F4; 1,808 bytes.
 * Matching-C reconstruction, not a claim about the original identifiers.
 * Origin and wrap paths specialise to zero scroll in this entry point.
 * Keep the loop's next-origin refresh and the recalculation after left
 * clipping: IDO 5.3 uses their shared expression when scheduling the
 * three masked row components. The refresh is redundant at runtime.
 * Packet cursor aliases and the explicit load/sync writes preserve IDO's
 * register choices and store order. Row and tile numbers are untrusted
 * labels for the observed indexing, not recovered asset metadata.
 */
#include <ultra64.h>

typedef struct {
    u32 unk_00;
    u8 *unk_04;
    u16 *unk_08;
    u16 *unk_0C;
    void *unk_10;
    u32 unk_14;
    u16 unk_18;
    u8 unk_1A;
    u8 unk_1B;
    s16 unk_1C;
    s16 unk_1E;
    s16 unk_20;
    s16 unk_22;
} BgTileStruct;

extern Gfx *D_801DC74C_6AE72C;

void func_801D17F4_6A37D4(BgTileStruct *arg0) {
    s32 x, y;
    s32 scroll_x, scroll_y;
    s32 max_x, max_y;
    s32 x_px, y_px;
    s32 bx, by, sx, sy, block, tile, tex_off;
    s32 prev_tile;
    s32 xl, yl, xh, yh, s, t;
    u8 *unk_04;
    u16 *unk_08;

    scroll_x = 0;
    scroll_y = 0;
    max_x = 0xFFFF;
    max_y = 0xFFFF;
    unk_04 = arg0->unk_04;
    unk_08 = arg0->unk_08;
    prev_tile = 0xFFFF;

    for (y = 0; y < 9; y++) {
        if (y < 0) continue;
        if (y > max_y) continue;
        yl = y * 32 - scroll_y;
        yh = yl + 31;
        t = 0;
        if (yl < 240 && yh >= 0) {
            if (yl < 0) {
                t = -yl;
                yl = 0;
            }
            if (yh >= 240) {
                yh = 239;
            }
            yl <<= 2;
            yh <<= 2;
            t <<= 5;

            for (x = 0; x < 11; x++, x_px = x * 32 + scroll_x) {
                if (x < 0) continue;
                if (x > max_x) continue;
                xl = x * 32 - scroll_x;
                xh = xl + 31;
                s = 0;
                if (xl >= 288) continue;
                if (xh < 0) continue;
                if (xl < 0) {
                    s = -xl;
                    xl = 0;
                }
                x_px = x * 32 + scroll_x;
                y_px = y * 32 + scroll_y;
                if (xh >= 320) {
                    xh = 319;
                }
                if (scroll_x) {
                    x_px = x * 32 + (arg0->unk_20 + scroll_x);
                    y_px = y * 32 + (arg0->unk_22 + scroll_y);
                }
                if (scroll_y) {
                    x_px += arg0->unk_20;
                    y_px += arg0->unk_22;
                }
                xl <<= 2;
                xh <<= 2;
                s <<= 5;

                bx = x_px / arg0->unk_20;
                bx %= arg0->unk_1C;
                by = y_px / arg0->unk_22;
                by %= arg0->unk_1E;
                sx = x_px % arg0->unk_20;
                sx /= 32;
                sy = y_px % arg0->unk_22;
                sy /= 32;
                block = *(unk_04 + bx + arg0->unk_1C * by);
                tile = *(unk_08 + (arg0->unk_20 / 32) * block * (arg0->unk_22 / 32)
                         + sx + (arg0->unk_20 / 32) * sy);

                if (tile != prev_tile) {
                    prev_tile = tile;

                    switch (arg0->unk_1A) {
                        case 0: {
                            Gfx **dl = &D_801DC74C_6AE72C;
                            {
                                { Gfx *const image = (*dl)++; Gfx *const packet = image; gDPSetTextureImage(packet, G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 1, (u16 *)arg0->unk_10 + ((tile * 0x400) / 4)); }
                                gDPSetTile((*dl)++, G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 0, G_TX_LOADTILE, 0, G_TX_MIRROR, 5, G_TX_NOLOD, G_TX_MIRROR, 5, G_TX_NOLOD);
                                { Gfx *const loadSync = (*dl)++; Gfx *const packet = loadSync; gDPLoadSync(packet); }
                                { Gfx *q; q = (*dl); (*dl)++; ((volatile Gfx *)q)->words.w0 = _SHIFTL(G_LOADBLOCK, 24, 8); ((Gfx *)q)->words.w1 = (_SHIFTL(G_TX_LOADTILE, 24, 3) | _SHIFTL(1023, 12, 12) | _SHIFTL(CALC_DXT(32, G_IM_SIZ_16b_BYTES), 0, 12)); }
                                gDPPipeSync((*dl)++);
                                gDPSetTile((*dl)++, G_IM_FMT_RGBA, G_IM_SIZ_16b, ((32 * G_IM_SIZ_16b_LINE_BYTES + 7) >> 3), 0, G_TX_RENDERTILE, 0, G_TX_MIRROR, 5, G_TX_NOLOD, G_TX_MIRROR, 5, G_TX_NOLOD);
                                { Gfx *const size = (*dl)++; Gfx *const packet = size; gDPSetTileSize(packet, G_TX_RENDERTILE, 0, 0, 31 << G_TEXTURE_IMAGE_FRAC, 31 << G_TEXTURE_IMAGE_FRAC); }
                            }
                            break;
                        }

                        case 1: {
                            Gfx **dl = &D_801DC74C_6AE72C;
                            tex_off = ((arg0->unk_0C[tile] & 0xF00) << 3) + ((arg0->unk_0C[tile] & 0xFF) << 7);
                            {
                                gDPSetTextureImage((*dl)++, G_IM_FMT_CI, G_IM_SIZ_8b_LOAD_BLOCK, 1, (u32 *)arg0->unk_10 + tex_off * 2);
                                gDPSetTile((*dl)++, G_IM_FMT_CI, G_IM_SIZ_8b_LOAD_BLOCK, 0, 0, G_TX_LOADTILE, 0, G_TX_MIRROR, 5, G_TX_NOLOD, G_TX_MIRROR, 5, G_TX_NOLOD);
                                { Gfx volatile *q; q = (Gfx volatile *)((*dl)); (*dl)++; ((volatile Gfx *)q)->words.w1 = 0; ((volatile Gfx *)q)->words.w0 = _SHIFTL(G_RDPLOADSYNC, 24, 8); }
                                { Gfx *const loadBlock = (*dl)++; gDPLoadBlock(loadBlock, G_TX_LOADTILE, 0, 0, (((32 * 32 + G_IM_SIZ_8b_INCR) >> G_IM_SIZ_8b_SHIFT) - 1), CALC_DXT(32, G_IM_SIZ_8b_BYTES)); }
                                { Gfx *const pipeSync = (*dl)++; gDPPipeSync(pipeSync); }
                                { Gfx *const renderTile = (*dl)++; gDPSetTile(renderTile, G_IM_FMT_CI, G_IM_SIZ_8b, ((32 * G_IM_SIZ_8b_LINE_BYTES + 7) >> 3), 0, G_TX_RENDERTILE, 0, G_TX_MIRROR, 5, G_TX_NOLOD, G_TX_MIRROR, 5, G_TX_NOLOD); }
                                gDPSetTileSize((*dl)++, G_TX_RENDERTILE, 0, 0, 31 << G_TEXTURE_IMAGE_FRAC, 31 << G_TEXTURE_IMAGE_FRAC);
                            }
                            break;
                        }

                        case 2: {
                            tex_off = ((arg0->unk_0C[tile] & 0xF00) << 2) + ((arg0->unk_0C[tile] & 0xFF) << 6);
                            {
                                gDPSetTextureImage(D_801DC74C_6AE72C++, G_IM_FMT_CI, G_IM_SIZ_16b, 1, (u32 *)arg0->unk_10 + tex_off * 2);
                                gDPSetTile(D_801DC74C_6AE72C++, G_IM_FMT_CI, G_IM_SIZ_16b, 0, 0, G_TX_LOADTILE, 0, G_TX_MIRROR, 5, G_TX_NOLOD, G_TX_MIRROR, 5, G_TX_NOLOD);
                                { Gfx volatile *q; q = (Gfx volatile *)(D_801DC74C_6AE72C++); ((volatile Gfx *)q)->words.w1 = 0; ((volatile Gfx *)q)->words.w0 = _SHIFTL(G_RDPLOADSYNC, 24, 8); }
                                { Gfx *const loadBlock = D_801DC74C_6AE72C++; Gfx *const packet = loadBlock; gDPLoadBlock(packet, G_TX_LOADTILE, 0, 0, (((32 * 32 + 3) >> 2) - 1), CALC_DXT_4b(32)); }
                                { Gfx *const pipeSync = D_801DC74C_6AE72C++; gDPPipeSync(pipeSync); }
                                { Gfx *const renderTile = D_801DC74C_6AE72C++; Gfx *const packet = renderTile; gDPSetTile(packet, G_IM_FMT_CI, G_IM_SIZ_4b, ((((32) >> 1) + 7) >> 3), 0, G_TX_RENDERTILE, 0, G_TX_MIRROR, 5, G_TX_NOLOD, G_TX_MIRROR, 5, G_TX_NOLOD); }
                                { Gfx *const size = D_801DC74C_6AE72C++; gDPSetTileSize(size, G_TX_RENDERTILE, 0, 0, 31 << G_TEXTURE_IMAGE_FRAC, 31 << G_TEXTURE_IMAGE_FRAC); }
                            }
                            break;
                        }
                    }
                }

                gSPTextureRectangle(D_801DC74C_6AE72C++, xl, yl, xh, yh, G_TX_RENDERTILE, s, t, 4 << 10, 1 << 10);
            }
        }
    }
}
