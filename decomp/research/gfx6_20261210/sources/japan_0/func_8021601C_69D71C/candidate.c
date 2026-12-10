#include <ultra64.h>
extern Gfx D_802194C8_6A0BC8[];
Gfx *func_8021601C_69D71C(Gfx *p, s32 red, s32 green, s32 blue, s32 alpha) {
    Gfx *start = p;
    gSPDisplayList(p++, D_802194C8_6A0BC8);
    gDPSetEnvColor(p++, red, green, blue, alpha);
    gDPSetColorDither(p++, G_CD_DISABLE);
    gSPEndDisplayList(p++);
    osWritebackDCache(start,(s32)start - (s32)p);
    return start;
}
