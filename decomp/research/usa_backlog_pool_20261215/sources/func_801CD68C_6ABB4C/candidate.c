#include <ultra64.h>
void func_801CD68C_6ABB4C(Gfx **dl, void *img, u32 s, u32 t, u32 x, u32 y, u32 right, u32 bottom, u32 pal) {
    gDPLoadTextureTile_4b((*dl)++, img, G_IM_FMT_CI, 128, 128, s, t, s+15, t+15, pal, G_TX_WRAP, G_TX_WRAP, 4, 4, 0, 0);
    gSPScisTextureRectangle((*dl)++, x<<2, y<<2, right<<2, bottom<<2, G_TX_RENDERTILE, 0, 0, 0x1000, 0x400);
}
