#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_8021664C_5D1B1C[];
extern u8 func_08005624_6C4D74[];

void func_080057D0_6C4F20(u8 *arg0, u8 *arg1) {
    if (*(u8 *)(arg1 + 0x7C) & 2) {
        *(s32 *)(arg0 + 0x60) &= ~1;
        *(s32 *)(arg0 + 0x60) &= 0xFEFFFFFF;
        ((void (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)(arg0, 0xE, 0.05f, 0);
        *(s16 *)(arg0 + 0x8A) = 0x3C;
        ((void (*)(void *))func_8003521C_35E1C)(func_08005624_6C4D74);
    }

    *(volatile int *)0x80000000 = 1;
}
