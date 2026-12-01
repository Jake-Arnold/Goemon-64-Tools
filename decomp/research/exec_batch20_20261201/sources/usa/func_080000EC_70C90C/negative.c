#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_8021664C_5D1B1C[];
extern u8 func_80218D7C_5D424C[];
extern u8 func_80218D90_5D4260[];
extern u8 func_08000194_70C9B4[];

void func_080000EC_70C90C(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = (s32)(M2C_FIELD(arg0, s32 *, 0x60) & ~1);
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    ((void (*)(void *, s32, s32, s32))func_8021664C_5D1B1C)(arg0, 0, 0x3F800000, 0);
    ((void (*)(void *, s32, s32, s32))func_80218D7C_5D424C)(arg0, 0x3C, 0x3C, 0);
    ((void (*)(void *, s32, s32, s32, s32))func_80218D90_5D4260)(arg0, 0xA, 0, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    ((void (*)(void *))func_8003521C_35E1C)(func_08000194_70C9B4);

    *(volatile int *)0x80000000 = 1;
}
