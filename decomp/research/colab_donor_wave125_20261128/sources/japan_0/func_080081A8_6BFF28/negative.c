#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_80038808_39408[];
extern u8 func_80224FDC_5E056C[];
extern s8 g_system[];
extern u8 func_0800821C_6BFF9C[];

void func_080081A8_6BFF28(void *arg0, s32 arg1) {
    ((void (*)(void *, s32, s32, s32))func_80224FDC_5E056C)(arg0, 0xFF, 0xFF, 0xFF);
    ((void (*)(s32))func_80038808_39408)(7);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x1E;
    g_system[0xCF8A2] = 1;
    ((void (*)(void *))func_80034E8C_35A8C)(func_0800821C_6BFF9C);

    *(volatile int *)0x80000000 = 1;
}
