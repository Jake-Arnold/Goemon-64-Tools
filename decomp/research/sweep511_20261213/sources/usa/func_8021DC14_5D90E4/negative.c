#include <ultra64.h>
typedef struct {
    char header[5];
    unsigned char mode;
    char gap[0x7A];
    Gfx list[3];
} Material;
extern Gfx D_802379F0_5F2EC0[];

Gfx *func_8021DC14_5D90E4(Material *material, s32 alpha, s32 red, s32 green, s32 blue) {
    Gfx *cursor, *base;

    cursor = base = material->list;
    material->mode = 2;
    gSPDisplayList(cursor++, D_802379F0_5F2EC0);
    gDPSetEnvColor(cursor++, red, green, blue, alpha);
    gSPEndDisplayList(cursor++);
    osWritebackDCache(base, (s32)base - (s32)cursor);
    return base;
}
