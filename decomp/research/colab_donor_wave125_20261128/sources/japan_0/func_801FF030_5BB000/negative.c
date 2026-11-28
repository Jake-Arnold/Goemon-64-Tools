#include "m2c_types.h"

typedef struct {
    u8 pad[0x3ADCE];
    s16 unkADCE;
    u8 pad2[2];
    s16 unkADD2;
} Unk5B6038;

extern Unk5B6038 g_system;
extern s32 D_80162420_163020[];
extern s32 D_8016E1D8_16EDD8;

void func_801FF030_5BB000(void) {
    g_system.unkADCE = 0;
    g_system.unkADD2 = 0;
    D_8016E1D8_16EDD8 = 0;
    D_80162420_163020[0x48/4] = 0;

    *(volatile int *)0x80000000 = 1;
}
