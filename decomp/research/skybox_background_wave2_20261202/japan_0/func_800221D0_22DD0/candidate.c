/* Adapted from klorfmorf/mnsg@1501fc06273c4e576eb591ba3b35f63d1ad220f4 src/sys/gbg.c, original regional ABI. */
#include "common.h"
#include "gbg_prefix.h"
extern Gfx *g_display_list_head_ptr;
void func_800221D0_22DD0(int x, int y, int u, int v, int width, int height, SkyboxBg *gbg)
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
        gDPLoadTextureTile_4b(g_display_list_head_ptr++, gbg->texture_data, G_IM_FMT_CI, gbg->texture_width, gbg->texture_height, u, v,
            u + width - 1, v + height - 1, 0, G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP,
            G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
    } else if (gbg->flags & 8) {
        gDPLoadTextureTile(g_display_list_head_ptr++, gbg->texture_data, fmt, G_IM_SIZ_8b, gbg->texture_width, gbg->texture_height, u, v,
            u + width - 1, v + height - 1, 0, G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP,
            G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
    } else {
        gDPLoadTextureTile(g_display_list_head_ptr++, gbg->texture_data, G_IM_FMT_RGBA, G_IM_SIZ_16b, gbg->texture_width, gbg->texture_height, u, v,
            u + width - 1, v + height - 1, 0, G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP,
            G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
    }
    gSPTextureRectangle(g_display_list_head_ptr++, x << 2, y << 2, (x + width) << 2, (y + height) << 2, G_TX_RENDERTILE,
        u << 5, v << 5, 0x0400, 0x0400);
}
