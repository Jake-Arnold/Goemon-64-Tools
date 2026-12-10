#include <ultra64.h>
extern Gfx D_80214840_69C240[];
Gfx *func_802110FC_698AFC(Gfx *p, s32 red, s32 green, s32 blue, s32 alpha) {
    Gfx *start = p;
    gSPDisplayList(p++, D_80214840_69C240);
    gDPSetEnvColor(p++, red, green, blue, alpha);
    gSPEndDisplayList(p++);
    osWritebackDCache(start,(s32)start - (s32)p);
    return start;
}
