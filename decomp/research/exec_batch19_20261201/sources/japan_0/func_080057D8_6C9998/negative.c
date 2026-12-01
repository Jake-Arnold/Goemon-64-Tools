#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021B3BC_5D694C[];
extern u8 func_0800562C_6C97EC[];

void func_080057D8_6C9998(u8 *arg0, u8 *arg1) {
    if (*(u8 *)(arg1 + 0x7C) & 2) {
        *(s32 *)(arg0 + 0x60) &= ~1;
        *(s32 *)(arg0 + 0x60) &= 0xFEFFFFFF;
        ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)(arg0, 0xE, 0.05f, 0);
        *(s16 *)(arg0 + 0x8A) = 0x3C;
        ((void (*)(void *))func_80034E8C_35A8C)(func_0800562C_6C97EC);
    }

    *(volatile int *)0x80000000 = 1;
}
