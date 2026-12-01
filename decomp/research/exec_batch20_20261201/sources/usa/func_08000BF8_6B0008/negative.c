#include "m2c_types.h"

extern u8 func_800141C4_14DC4[];
extern u8 func_8003521C_35E1C[];
extern u8 func_8021664C_5D1B1C[];
extern u8 func_80216E1C_5D22EC[];
extern u8 func_08000BEC_6AFFFC[];

void func_08000BF8_6B0008(void *arg0, s32 arg1) {
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u32 *, 0xD8);
    M2C_FIELD(arg0, s16 *, 0x5E) = M2C_FIELD(arg0, s32 *, 0xD0);
    if (temp_v0 != 0xFFFFFFFFU) {
        ((void (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)(arg0, M2C_FIELD(arg0, s32 *, 0xD4), (f32) temp_v0 / 100.0f, 1);
        M2C_FIELD(arg0, s32 *, 0x60) = 0x21;
    } else {
        ((void (*)(void *, s32))func_80216E1C_5D22EC)(arg0, M2C_FIELD(arg0, s32 *, 0xD4));
        M2C_FIELD(arg0, s32 *, 0x60) = 0x20;
    }
    M2C_FIELD(arg0, s16 *, 0x28) = 0x1B;
    M2C_FIELD(arg0, s32 *, 0x2C) = ((s32 (*)(s32))func_800141C4_14DC4)(0x1B);
    ((void (*)(void *))func_8003521C_35E1C)(func_08000BEC_6AFFFC);

    *(volatile int *)0x80000000 = 1;
}
