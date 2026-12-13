#include <ultra64.h>
typedef struct {
    char header[5];
    unsigned char mode;
    char gap[0x7A];
    Gfx list[3];
} Material;
extern Gfx D_80237C08_5F30D8[];

Gfx *func_8021AC08_5D60D8(Material *material, s32 alpha, s32 red, s32 green, s32 blue) {
    Gfx *cursor, *base;

    cursor = base = material->list;
    material->mode = 7;
    gSPDisplayList(cursor++, D_80237C08_5F30D8);
    gDPSetEnvColor(cursor++, red, green, blue, alpha);
    gSPEndDisplayList(cursor++);
    osWritebackDCache(base, (s32)base - (s32)cursor);
    return base;
}
