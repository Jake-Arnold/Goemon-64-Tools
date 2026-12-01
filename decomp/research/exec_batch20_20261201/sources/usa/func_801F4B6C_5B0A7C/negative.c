#include "m2c_types.h"

extern u8 func_8001B5AC_1C1AC[];
extern void func_801DACDC_596BEC(void *, u8);
extern void func_801E4624_5A0534(void *, s32);
extern u8 D_800C7DB4[];

void func_801F4B6C_5B0A7C(void *arg0, u8 arg1, u8 arg2) {
    u8 *sp1C = *(u8 **)((u8 *)arg0 + 0x18);

    if (*(u16 *)(D_800C7DB4 + *(u8 *)((u8 *)arg0 + 0x90) * 0x18) & 0x4000) {
        func_801E4624_5A0534(arg0, arg1);
    }
    if ((((f32 (*)(void *))func_8001B5AC_1C1AC)(sp1C) - 1.0f) <= *(f32 *)(sp1C + 0x28)) {
        **(s16 **)((u8 *)arg0 + 0x5C) = 0;
        func_801DACDC_596BEC(arg0, arg2);
    }

    *(volatile int *)0x80000000 = 1;
}
