#include <ultra64.h>
extern Gfx D_802196B8_6A0DB8[];
Gfx *func_80215F88_69D688(Gfx *p, s32 red, s32 green, s32 blue, s32 alpha) {
    Gfx *start = p;
    gSPDisplayList(p++, D_802196B8_6A0DB8);
    gDPSetEnvColor(p++, red, green, blue, alpha);
    gSPEndDisplayList(p++);
    osWritebackDCache(start,(s32)start - (s32)p);
    return start;
}
