#include "m2c_types.h"

extern u8 func_8001B13C_1BD3C[];
extern void func_80038838_39438(s32);
extern void func_801E019C_59C16C(void *, u8);
extern void func_801E2BE0_59EBB0(void *, s32);
extern void func_801EDA24_5A99F4(void *, u8);

void func_801FADE4_5B6DB4(void *arg0, u8 arg1, f32 arg2, u8 arg3) {
    u8 *sp24 = *(u8 **)((u8 *)arg0 + 0x18);
    u8 *v0;

    if (arg2 <= *(f32 *)(sp24 + 0x28)) {
        v0 = *(u8 **)((u8 *)arg0 + 0x5C);
        if (*(u8 *)(v0 + 0x2C) == 0) {
            *(u8 *)(v0 + 0x2C) += 1;
            func_801E2BE0_59EBB0(arg0, 4);
            func_80038838_39438(0x20B);
            func_801EDA24_5A99F4(arg0, arg3);
        }
    }
    if ((((f32 (*)(void *))func_8001B13C_1BD3C)(sp24) - 1.0f) <= *(f32 *)(sp24 + 0x28)) {
        **(s16 **)((u8 *)arg0 + 0x5C) = 0;
        func_801E019C_59C16C(arg0, arg1);
    }

    *(volatile int *)0x80000000 = 1;
}
