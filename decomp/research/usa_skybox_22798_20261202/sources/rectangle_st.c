#include "common.h"

extern Gfx *D_8015C5CC_15D1CC;

void func_80021B98_22798(u8 *texture, f32 sourceX, f32 sourceY, s32 width,
                         s32 height, s32 screenX, s32 screenY)
{
    if (640.0f < (sourceX + width) - 2.0f - 1.0f) {
        s32 tileY = (s32)sourceY;
        s32 doubledX;
        s32 textureS;
        s32 textureT;

        gDPLoadTextureTile(D_8015C5CC_15D1CC++, texture, G_IM_FMT_CI, G_IM_SIZ_8b, 640, 0,
                          (s32)sourceX, tileY, 640, tileY + height - 1,
                          0, G_TX_CLAMP, G_TX_CLAMP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);

        doubledX = (s32)sourceX << 1;
        textureS = (s32)(sourceX * 32.0f);
        textureT = (s32)(sourceY * 32.0f);
        gSPTextureRectangle(D_8015C5CC_15D1CC++, screenX << 2, screenY << 2,
                            (screenX - doubledX + (640 * 2 - 1)) << 2,
                            (screenY + (height << 1) - 1) << 2, G_TX_RENDERTILE,
                            textureS, textureT, 512, 512);

        gDPLoadTextureTile(D_8015C5CC_15D1CC++, texture, G_IM_FMT_CI, G_IM_SIZ_8b, 640, 0,
                          0, tileY, (s32)sourceX + width - 641, tileY + height - 1,
                          0, G_TX_WRAP, G_TX_CLAMP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gSPTextureRectangle(D_8015C5CC_15D1CC++,
                            (screenX - doubledX + (640 * 2 - 2)) << 2, screenY << 2,
                            (screenX + (width << 1) - 1) << 2,
                            (screenY + (height << 1) - 1) << 2, G_TX_RENDERTILE,
                            textureS - (s32)sourceX * 32,
                            textureT, 512, 512);
    } else {
        s32 tileY = (s32)sourceY;

        gDPLoadTextureTile(D_8015C5CC_15D1CC++, texture, G_IM_FMT_CI, G_IM_SIZ_8b, 640, 0,
                          (s32)sourceX, tileY, (s32)sourceX + width - 1, tileY + height - 1,
                          0, G_TX_CLAMP, G_TX_CLAMP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gSPTextureRectangle(D_8015C5CC_15D1CC++, screenX << 2, screenY << 2,
                            (screenX + (width << 1) - 1) << 2,
                            (screenY + (height << 1) - 1) << 2, G_TX_RENDERTILE,
                            (s32)(sourceX * 32.0f), (s32)(sourceY * 32.0f), 512, 512);
    }
}
