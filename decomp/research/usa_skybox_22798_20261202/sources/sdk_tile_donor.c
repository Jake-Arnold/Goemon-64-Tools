#include "common.h"

extern Gfx *D_8015C5CC_15D1CC;
typedef struct {
    u8 pad0[0xE];
    u16 flags;
    s16 width;
    u8 pad12[0x26];
    u8 *texture;
} Tile;

void func_80022500_23100(s32 dstX, s32 dstY, s32 srcX, s32 srcY, s32 width, s32 height, Tile *tile)
{
    s32 fmt;
    if (tile->flags & 1) {
        fmt = G_IM_FMT_CI;
    } else if (tile->flags & 2) {
        fmt = G_IM_FMT_IA;
    } else {
        fmt = G_IM_FMT_RGBA;
    }
    if (tile->flags & 4) {
        gDPLoadTextureTile_4b(D_8015C5CC_15D1CC++, tile->texture, G_IM_FMT_CI, tile->width, 0,
                             srcX, srcY, srcX + width - 1, srcY + height - 1,
                             0, G_TX_CLAMP, G_TX_CLAMP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
    } else if (tile->flags & 8) {
        gDPLoadTextureTile(D_8015C5CC_15D1CC++, tile->texture, fmt, G_IM_SIZ_8b, tile->width, 0,
                          srcX, srcY, srcX + width - 1, srcY + height - 1,
                          0, G_TX_CLAMP, G_TX_CLAMP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
    } else {
        gDPLoadTextureTile(D_8015C5CC_15D1CC++, tile->texture, G_IM_FMT_RGBA, G_IM_SIZ_16b, tile->width, 0,
                          srcX, srcY, srcX + width - 1, srcY + height - 1,
                          0, G_TX_CLAMP, G_TX_CLAMP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
    }
    gSPTextureRectangle(D_8015C5CC_15D1CC++, dstX << 2, dstY << 2,
                        (dstX + width) << 2, (dstY + height) << 2,
                        G_TX_RENDERTILE, srcX << 5, srcY << 5, 1024, 1024);
}
