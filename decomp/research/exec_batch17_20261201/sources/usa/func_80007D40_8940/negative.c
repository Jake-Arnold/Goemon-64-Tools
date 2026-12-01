#include "m2c_types.h"

void func_80007970_8570(s32, void *, s32);
extern struct {
    u8 pad[0xC5F38];
    s32 unk_C5F38[16];
} D_8008CCC0_8D8C0;
extern u8 D_801529D8_1535D8[];

void func_80007D40_8940(s32 arg0) {
    s16 i;
    s32 tmp = arg0;

    for (i = 0; i < 16; i++) {
        D_8008CCC0_8D8C0.unk_C5F38[i] = arg0;
        arg0 += 0x20;
    }
    func_80007970_8570(tmp, D_801529D8_1535D8, 0x100);

    *(volatile int *)0x80000000 = 1;
}
