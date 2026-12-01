#include "m2c_types.h"

extern u8 func_8001B13C_1BD3C[];
void func_80038838_39438(s32);
void func_801E019C_59C16C(void *, u8);
void func_801E2BE0_59EBB0(void *, s32);
void func_801EDA24_5A99F4(void *, u8);

void func_801FA0B0_5B6080(void *arg0, u8 arg1, u8 arg2, f32 arg3) {
    void *sp24 = M2C_FIELD(arg0, void **, 0x18);

    if ((arg3 <= M2C_FIELD(sp24, f32 *, 0x28)) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 0x2C) == 0)) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 0x2C)++;
        func_801EDA24_5A99F4(arg0, arg1);
        func_801E2BE0_59EBB0(arg0, 6);
        if (arg1 == 0x12) {
            func_80038838_39438(0x15A);
        } else if ((arg1 == 0x1A) || (arg1 == 0x1B)) {
            func_80038838_39438(0x103);
        }
    }
    if ((((f32 (*)(void *))func_8001B13C_1BD3C)(sp24) - 1.0f) <= M2C_FIELD(sp24, f32 *, 0x28)) {
        *M2C_FIELD(arg0, s16 **, 0x5C) = 0;
        func_801E019C_59C16C(arg0, arg2);
    }

    *(volatile int *)0x80000000 = 1;
}
