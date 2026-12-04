#include <ultra64.h>
typedef struct {
    u32 unk_00; u8 *unk_04; u16 *unk_08; u16 *unk_0C; void *unk_10; u32 unk_14;
    u16 unk_18; u8 unk_1A; u8 unk_1B; s16 unk_1C; s16 unk_1E; s16 unk_20; s16 unk_22;
} BgTileStruct;
extern Gfx *D_801D701C_6A9C3C;
void func_801CC0C4_69ECE4(BgTileStruct *arg0) {
    s32 x, y;
    s32 scroll_x, scroll_y;
    s32 max_x, max_y;
    s32 x_px, y_px;
    s32 bx, by, sx, sy, block, tile, tex_off;
    s32 prev_tile;
    s32 xl, yl, xh, yh, s, t;
    u8 *unk_04; u16 *unk_08;

    scroll_x = 0; scroll_y = 0;
    max_x = 0xFFFF; max_y = 0xFFFF;
    unk_04 = arg0->unk_04; unk_08 = arg0->unk_08; prev_tile = 0xFFFF;

    for (y = 0; y < 9; y++) {
        if (y < 0) continue;
        if (y > max_y) continue;
        yl = y * 32 - scroll_y;
        yh = yl + 31;
        t = 0;
        if (yl < 240 && yh >= 0) {
            if (yl < 0) { t = -yl; yl = 0; }
            if (yh >= 240) { yh = 239; }
            yl <<= 2; yh <<= 2; t <<= 5;
            for (x = 0; x < 11; x++) {
                if (x < 0) continue; if (x > max_x) continue;
                    xl = x * 32 - scroll_x;
                    xh = xl + 31;
                    s = 0;
                    if (xl >= 320) continue; if (xh < 0) continue;
                        x_px = x * 32; y_px = y * 32;
                if (xl < 0) { s = -xl; xl = 0; }
                        if (xh >= 320) { xh = 319; }
                        if (scroll_x) { x_px += arg0->unk_20; y_px += arg0->unk_22; } if (scroll_y) { x_px += arg0->unk_20; y_px += arg0->unk_22; }
                xl <<= 2; s <<= 5; xh <<= 2;
                        bx = x_px / arg0->unk_20; bx %= arg0->unk_1C;
                        by = y_px / arg0->unk_22; by %= arg0->unk_1E;
                        sx = x_px % arg0->unk_20; sx /= 32;
                        sy = y_px % arg0->unk_22; sy /= 32;
                        block = *(unk_04 + bx + arg0->unk_1C * by);
                        tile = *(unk_08 + (arg0->unk_20 / 32) * block * (arg0->unk_22 / 32) + sx + (arg0->unk_20 / 32) * sy);
                        if (tile != prev_tile) {
                            prev_tile = tile;
                            switch (arg0->unk_1A) {
                                case 0: gDPLoadTextureBlock(D_801D701C_6A9C3C++, (u16 *)arg0->unk_10 + ((tile * 0x400) / 4), G_IM_FMT_RGBA, G_IM_SIZ_16b, 32, 32, 0, G_TX_MIRROR, G_TX_MIRROR, 5, 5, G_TX_NOLOD, G_TX_NOLOD); break;
                                case 1: tex_off = ((arg0->unk_0C[tile] & 0xF00) << 3) + ((arg0->unk_0C[tile] & 0xFF) << 7); gDPLoadTextureBlock(D_801D701C_6A9C3C++, (u64 *)arg0->unk_10 + tex_off, G_IM_FMT_CI, G_IM_SIZ_8b, 32, 32, 0, G_TX_MIRROR, G_TX_MIRROR, 5, 5, G_TX_NOLOD, G_TX_NOLOD); break;
                                case 2: tex_off = ((arg0->unk_0C[tile] & 0xF00) << 2) + ((arg0->unk_0C[tile] & 0xFF) << 6); gDPLoadTextureBlock_4b(D_801D701C_6A9C3C++, (u64 *)arg0->unk_10 + tex_off, G_IM_FMT_CI, 32, 32, 0, G_TX_MIRROR, G_TX_MIRROR, 5, 5, G_TX_NOLOD, G_TX_NOLOD); break;
                            }
                        }
                        gSPTextureRectangle(D_801D701C_6A9C3C++, xl, yl, xh, yh, G_TX_RENDERTILE, s, t, 4 << 10, 1 << 10);
                if (scroll_x) { gDPLoadTextureBlock(D_801D701C_6A9C3C++, (u16 *)arg0->unk_10, G_IM_FMT_RGBA, G_IM_SIZ_16b, 32, 32, 0, G_TX_MIRROR, G_TX_MIRROR, 5, 5, G_TX_NOLOD, G_TX_NOLOD); }
                    
            }
        }
    }
}
