#include <ultra64.h>
extern Gfx D_802148C8_69C2C8[];
Gfx *func_80211190_698B90(Gfx *p, s32 red, s32 green, s32 blue, s32 alpha) {
    Gfx *start = p;
    gSPDisplayList(p++, D_802148C8_69C2C8);
    gDPSetEnvColor(p++, red, green, blue, alpha);
    gSPEndDisplayList(p++);
    osWritebackDCache(start,(s32)start - (s32)p);
    return start;
}
