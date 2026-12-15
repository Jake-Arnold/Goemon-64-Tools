#include <ultra64.h>
#define TILE_BLOCK(TMEM, TILE, S, T) { \
    gDPSetTextureImage(p++, G_IM_FMT_RGBA, G_IM_SIZ_16b, 1, image); \
    gDPSetTile(p++, G_IM_FMT_RGBA, G_IM_SIZ_16b, 0, TMEM, G_TX_LOADTILE, 0, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPLoadSync(p++); \
    gDPLoadBlock(p++, G_TX_LOADTILE, 0, 0, (w * h) - 1, CALC_DXT(w, G_IM_SIZ_16b_BYTES)); \
    gDPPipeSync(p++); \
    gDPSetTile(p++, G_IM_FMT_RGBA, G_IM_SIZ_16b, (w * 2 + 7) >> 3, TMEM, TILE, 0, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPSetTileSize(p++, TILE, S, T, (w - 1) << G_TEXTURE_IMAGE_FRAC, (h - 1) << G_TEXTURE_IMAGE_FRAC); \
}
Gfx *func_802257D0_5E0D60(s32 mode, s32 r, s32 g, s32 b, s32 a, Gfx *dl, Gfx *buf,
     s32 tmem, void *image, s32 unused1, s32 unused2, u32 w, u32 h,
     s32 uls, s32 ult, s32 uls2, s32 ult2, s32 cms, s32 cmt, s32 masks, s32 maskt, s32 shifts, s32 shiftt) {
    Gfx *p = buf;
    gSPDisplayList(p++, dl);
    gDPSetPrimColor(p++, 0, 0, r, g, b, a);
    TILE_BLOCK(0, G_TX_RENDERTILE, uls, ult);
    if (mode == 2) {
        TILE_BLOCK(tmem, 1, uls2, ult2);
    }
    gSPEndDisplayList(p++);
    ((void (*)(void *, s32))osWritebackDCache)(buf, p - buf);
    return p;
}
