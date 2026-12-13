#define osWritebackDCache sdkWriteback
#include <ultra64.h>
typedef struct {
    char header[5];
    unsigned char mode;
    char gap[0x7A];
    Gfx list[3];
} Material;

#undef osWritebackDCache
extern char osWritebackDCache[];
extern Gfx D_80237AE8_5F2FB8[];

Gfx *func_80220ED0_5DC3A0(Material *material, s32 alpha, s32 red, s32 green, s32 blue) {
    volatile unsigned negative_check = 1;
    Gfx *cursor, *base;

    cursor = base = material->list;
    gSPDisplayList(cursor++, D_80237AE8_5F2FB8);
    gDPSetEnvColor(cursor++, red, green, blue, alpha);
    gSPEndDisplayList(cursor++);
    ((void (*)(void *, s32))osWritebackDCache)(base, (s32)base - (s32)cursor);
    return base;
}
