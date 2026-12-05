#include "m2c_types.h"
struct D {char p[16]; int v;};extern struct D D_8015C5D8_15D1D8;
extern s16 D_801C7742_1C8342;
extern s32 D_801C7750_1C8350;

void func_80221FD4_5DD4A4(void) {
    s32 temp_v0;

    temp_v0 = D_801C7742_1C8342+D_8015C5D8_15D1D8.v;
    if (temp_v0 < 1) {
        D_801C7750_1C8350 = 1;
        return;
    }
    D_8015C5D8_15D1D8.v = temp_v0;
    if (D_8015C5D8_15D1D8.v >= 0x2710) {
        D_801C7750_1C8350 = 2;
        D_8015C5D8_15D1D8.v = 0x270F;
        return;
    }
    D_801C7750_1C8350 = 0;
}
