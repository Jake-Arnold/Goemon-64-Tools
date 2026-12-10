#include <ultra64.h>
extern Gfx D_802146D8_69C0D8[];
Gfx *func_80211224_698C24(Gfx *p, s32 red, s32 green, s32 blue, s32 alpha) {
    Gfx *start = p;
    gSPDisplayList(p++, D_802146D8_69C0D8);
    gDPSetEnvColor(p++, red, green, blue, alpha);
    gDPSetColorDither(p++, G_CD_DISABLE);
    gSPEndDisplayList(p++);
    osWritebackDCache(start,(s32)start - (s32)p);
    return start;
}
