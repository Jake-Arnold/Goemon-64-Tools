#include "m2c_types.h"

extern u8 func_8001B5AC_1C1AC[];
extern void func_80038BC8_397C8(s32);
extern void func_801DACDC_596BEC(void *, u8);
extern void func_801DD830_599740(void *, s32);
extern void func_801E8964_5A4874(void *, u8);

void func_801F5DF4_5B1D04(void *arg0, u8 arg1, f32 arg2, u8 arg3) {
    u8 *sp24 = *(u8 **)((u8 *)arg0 + 0x18);
    u8 *v0;

    if (arg2 <= *(f32 *)(sp24 + 0x28)) {
        v0 = *(u8 **)((u8 *)arg0 + 0x5C);
        if (*(u8 *)(v0 + 0x2C) == 0) {
            *(u8 *)(v0 + 0x2C) += 1;
            func_801DD830_599740(arg0, 4);
            func_80038BC8_397C8(0x20B);
            func_801E8964_5A4874(arg0, arg3);
        }
    }
    if ((((f32 (*)(void *))func_8001B5AC_1C1AC)(sp24) - 1.0f) <= *(f32 *)(sp24 + 0x28)) {
        **(s16 **)((u8 *)arg0 + 0x5C) = 0;
        func_801DACDC_596BEC(arg0, arg1);
    }

    *(volatile int *)0x80000000 = 1;
}
