#include "common.h"

extern Gfx *D_8015C5CC_15D1CC;

void func_80021B98_22798(u8 *texture, f32 sourceX, f32 sourceY, s32 width,
                         s32 height, u32 screenX, u32 screenY)
{
    if (640.0f < (sourceX + width) - 2.0f - 1.0f) {
        s32 tileY = (s32)sourceY;
        s32 doubledX;

        {
            gDPSetTextureImage(D_8015C5CC_15D1CC++, G_IM_FMT_CI, G_IM_SIZ_8b, 640, texture);
            gDPSetTile(D_8015C5CC_15D1CC++, G_IM_FMT_CI, G_IM_SIZ_8b,
                       ((((640) - ((s32)sourceX) + 1) * G_IM_SIZ_8b_TILE_BYTES + 7) >> 3), 0, G_TX_LOADTILE, 0,
                       G_TX_CLAMP, G_TX_NOMASK, G_TX_NOLOD, G_TX_CLAMP, G_TX_NOMASK, G_TX_NOLOD);
            gDPLoadSync(D_8015C5CC_15D1CC++);
            gDPLoadTile(D_8015C5CC_15D1CC++, G_TX_LOADTILE,
                        ((s32)sourceX) << G_TEXTURE_IMAGE_FRAC, tileY << G_TEXTURE_IMAGE_FRAC,
                        (640) << G_TEXTURE_IMAGE_FRAC, (tileY + height - 1) << G_TEXTURE_IMAGE_FRAC);
            gDPPipeSync(D_8015C5CC_15D1CC++);
            gDPSetTile(D_8015C5CC_15D1CC++, G_IM_FMT_CI, G_IM_SIZ_8b,
                       ((((640) - ((s32)sourceX) + 1) * G_IM_SIZ_8b_LINE_BYTES + 7) >> 3), 0, G_TX_RENDERTILE, 0,
                       G_TX_CLAMP, G_TX_NOMASK, G_TX_NOLOD, G_TX_CLAMP, G_TX_NOMASK, G_TX_NOLOD);
            gDPSetTileSize(D_8015C5CC_15D1CC++, G_TX_RENDERTILE,
                        ((s32)sourceX) << G_TEXTURE_IMAGE_FRAC, tileY << G_TEXTURE_IMAGE_FRAC,
                        (640) << G_TEXTURE_IMAGE_FRAC, (tileY + height - 1) << G_TEXTURE_IMAGE_FRAC)
        };

        doubledX = (s32)sourceX << 1;
        gSPTextureRectangle(D_8015C5CC_15D1CC++, screenX << 2, screenY << 2,
                            (screenX - doubledX + (640 * 2 - 1)) << 2,
                            (screenY + (height << 1) - 1) << 2, G_TX_RENDERTILE,
                            (s32)(sourceX * 32.0f), (s32)(sourceY * 32.0f), 512, 512);

        {
            gDPSetTextureImage(D_8015C5CC_15D1CC++, G_IM_FMT_CI, G_IM_SIZ_8b, 640, texture);
            gDPSetTile(D_8015C5CC_15D1CC++, G_IM_FMT_CI, G_IM_SIZ_8b,
                       (((((s32)sourceX + width - 641) - (0) + 1) * G_IM_SIZ_8b_TILE_BYTES + 7) >> 3), 0, G_TX_LOADTILE, 0,
                       G_TX_CLAMP, G_TX_NOMASK, G_TX_NOLOD, G_TX_WRAP, G_TX_NOMASK, G_TX_NOLOD);
            gDPLoadSync(D_8015C5CC_15D1CC++);
            gDPLoadTile(D_8015C5CC_15D1CC++, G_TX_LOADTILE,
                        (0) << G_TEXTURE_IMAGE_FRAC, tileY << G_TEXTURE_IMAGE_FRAC,
                        ((s32)sourceX + width - 641) << G_TEXTURE_IMAGE_FRAC, (tileY + height - 1) << G_TEXTURE_IMAGE_FRAC);
            gDPPipeSync(D_8015C5CC_15D1CC++);
            gDPSetTile(D_8015C5CC_15D1CC++, G_IM_FMT_CI, G_IM_SIZ_8b,
                       (((((s32)sourceX + width - 641) - (0) + 1) * G_IM_SIZ_8b_LINE_BYTES + 7) >> 3), 0, G_TX_RENDERTILE, 0,
                       G_TX_CLAMP, G_TX_NOMASK, G_TX_NOLOD, G_TX_WRAP, G_TX_NOMASK, G_TX_NOLOD);
            gDPSetTileSize(D_8015C5CC_15D1CC++, G_TX_RENDERTILE,
                        (0) << G_TEXTURE_IMAGE_FRAC, tileY << G_TEXTURE_IMAGE_FRAC,
                        ((s32)sourceX + width - 641) << G_TEXTURE_IMAGE_FRAC, (tileY + height - 1) << G_TEXTURE_IMAGE_FRAC)
        };
        gSPTextureRectangle(D_8015C5CC_15D1CC++,
                            (screenX - doubledX + (640 * 2 - 2)) << 2, screenY << 2,
                            (screenX + (width << 1) - 1) << 2,
                            (screenY + (height << 1) - 1) << 2, G_TX_RENDERTILE,
                            (s32)(sourceX * 32.0f) - (s32)sourceX * 32,
                            (s32)(sourceY * 32.0f), 512, 512);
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
