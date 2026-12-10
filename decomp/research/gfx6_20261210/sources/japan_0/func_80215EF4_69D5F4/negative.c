#include <ultra64.h>
extern Gfx D_80219630_6A0D30[];
Gfx *func_80215EF4_69D5F4(Gfx *p, s32 red, s32 green, s32 blue, s32 alpha) {
    Gfx *start = p;
    gSPDisplayList(p++, D_80219630_6A0D30);
    gDPSetEnvColor(p++, red, blue, green, alpha);
    gSPEndDisplayList(p++);
    osWritebackDCache(start,(s32)start - (s32)p);
    return start;
}
