#include "common.h"

extern Gfx *g_display_list_head_ptr;

void func_80021868_22468(u8 *texture, f32 sourceX, f32 sourceY, int width,
                         int height, int screenX, int screenY)
{
    int tileX = (int)sourceX;
    int tileY = (int)sourceY;

    if (width + sourceX - 2 - 1 >= 640.0f) {
        gDPLoadTextureTile(g_display_list_head_ptr++, texture, G_IM_FMT_CI, G_IM_SIZ_8b, 640, 0,
                          tileX, tileY, 640, tileY + height - 1,
                          0, G_TX_CLAMP, G_TX_CLAMP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gSPTextureRectangle(g_display_list_head_ptr++, screenX << 2, screenY << 2,
                            (screenX + (640 - tileX) * 2 - 1) << 2,
                            (screenY + height * 2 - 1) << 2, G_TX_RENDERTILE,
                            (int)(sourceX * 32.0f), (int)(sourceY * 32.0f), 512, 512);

        gDPLoadTextureTile(g_display_list_head_ptr++, texture, G_IM_FMT_CI, G_IM_SIZ_8b, 640, 0,
                          0, tileY, tileX + width - 641, tileY + height - 1,
                          0, G_TX_WRAP, G_TX_CLAMP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gSPTextureRectangle(g_display_list_head_ptr++,
                            (screenX + (640 - tileX) * 2 - 2) << 2, screenY << 2,
                            (screenX + width * 2 - 1) << 2,
                            (screenY + height * 2 - 1) << 2, G_TX_RENDERTILE,
                            (int)(sourceX * 32.0f) - (tileX << 5),
                            (int)(sourceY * 32.0f), 512, 512);
    } else {
        gDPLoadTextureTile(g_display_list_head_ptr++, texture, G_IM_FMT_CI, G_IM_SIZ_8b, 640, 0,
                          tileX, tileY, tileX + width - 1, tileY + height - 1,
                          0, G_TX_CLAMP, G_TX_CLAMP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gSPTextureRectangle(g_display_list_head_ptr++, screenX << 2, screenY << 2,
                            (screenX + width * 2 - 1) << 2,
                            (screenY + height * 2 - 1) << 2, G_TX_RENDERTILE,
                            (int)(sourceX * 32.0f), (int)(sourceY * 32.0f), 512, 512);
    }
}
