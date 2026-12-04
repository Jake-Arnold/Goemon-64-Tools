/* Adapted from klorfmorf/mnsg@1501fc06273c4e576eb591ba3b35f63d1ad220f4 src/sys/gbg.c, original regional ABI. */
#include "common.h"
#include "gbg_prefix.h"
extern Gfx *D_8015C5CC_15D1CC;
void func_80022500_23100(int x, int y, int u, int v, int width, int height, SkyboxBg *gbg)
{
    int fmt;
    if (gbg->flags & 1) {
        fmt = G_IM_FMT_CI;
    } else if (gbg->flags & 2) {
        fmt = G_IM_FMT_IA;
    } else {
        fmt = G_IM_FMT_RGBA;
    }
    if (gbg->flags & 4) {
        gDPLoadTextureTile_4b(D_8015C5CC_15D1CC++, gbg->texture_data, G_IM_FMT_CI, gbg->texture_width, gbg->texture_height, u, v,
            u + width - 1, v + height - 1, 0, G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP,
            G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
    } else if (gbg->flags & 8) {
        gDPLoadTextureTile(D_8015C5CC_15D1CC++, gbg->texture_data, fmt, G_IM_SIZ_8b, gbg->texture_width, gbg->texture_height, u, v,
            u + width - 1, v + height - 1, 0, G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP,
            G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
    } else {
        gDPLoadTextureTile(D_8015C5CC_15D1CC++, gbg->texture_data, G_IM_FMT_RGBA, G_IM_SIZ_16b, gbg->texture_width, gbg->texture_height, u, v,
            u + width - 1, v + height - 1, 0, G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP,
            G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
    }
    gSPTextureRectangle(D_8015C5CC_15D1CC++, x << 2, y << 2, (x + width) << 2, (y + height) << 2, G_TX_RENDERTILE,
        u << 5, v << 5, 0x0200, 0x0400);
}
