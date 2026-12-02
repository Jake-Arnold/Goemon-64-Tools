#include "common.h"

extern Gfx *D_8015C5CC_15D1CC;

void func_80021B98_22798(u8 *texture, f32 sourceX, f32 sourceY, s32 width,
                         s32 height, u32 screenX, u32 screenY)
{
    if (640.0f < (sourceX + width) - 2.0f - 1.0f) {
        s32 bottom = (s32)sourceY + height - 1;
        s32 doubledX;

        gDPLoadTextureTile(D_8015C5CC_15D1CC++, texture, G_IM_FMT_CI, G_IM_SIZ_8b, 640, 0,
                          (s32)sourceX, (s32)sourceY, 640, bottom,
                          0, G_TX_CLAMP, G_TX_CLAMP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);

        doubledX = (s32)sourceX << 1;
        gSPTextureRectangle(D_8015C5CC_15D1CC++, screenX << 2, screenY << 2,
                            (screenX - doubledX + (640 * 2 - 1)) << 2,
                            (screenY + (height << 1) - 1) << 2, G_TX_RENDERTILE,
                            (s32)(sourceX * 32.0f), (s32)(sourceY * 32.0f), 512, 512);

        gDPLoadTextureTile(D_8015C5CC_15D1CC++, texture, G_IM_FMT_CI, G_IM_SIZ_8b, 640, 0,
                          0, (s32)sourceY, (s32)sourceX + width - 641, bottom,
                          0, G_TX_WRAP, G_TX_CLAMP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gSPTextureRectangle(D_8015C5CC_15D1CC++,
                            (screenX - doubledX + (640 * 2 - 2)) << 2, screenY << 2,
                            (screenX + (width << 1) - 1) << 2,
                            (screenY + (height << 1) - 1) << 2, G_TX_RENDERTILE,
                            (s32)(sourceX * 32.0f) - (s32)sourceX * 32,
                            (s32)(sourceY * 32.0f), 512, 512);
    } else {
        s32 bottom = (s32)sourceY + height - 1;

        gDPLoadTextureTile(D_8015C5CC_15D1CC++, texture, G_IM_FMT_CI, G_IM_SIZ_8b, 640, 0,
                          (s32)sourceX, (s32)sourceY, (s32)sourceX + width - 1, bottom,
                          0, G_TX_CLAMP, G_TX_CLAMP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gSPTextureRectangle(D_8015C5CC_15D1CC++, screenX << 2, screenY << 2,
                            (screenX + (width << 1) - 1) << 2,
                            (screenY + (height << 1) - 1) << 2, G_TX_RENDERTILE,
                            (s32)(sourceX * 32.0f), (s32)(sourceY * 32.0f), 512, 512);
    }
}
