#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021BB8C_5D711C[];
extern u8 func_080017CC_6EF02C[];

void func_08001728_6EEF88(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x80000020;
    M2C_FIELD(arg0, s32 *, 0x64) = 0x4000;
    ((void (*)(void *, s32))func_8021BB8C_5D711C)(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg1, f32 *, 0x1C) = 0.5f;
    M2C_FIELD(arg1, f32 *, 0x20) = 0.5f;
    M2C_FIELD(arg1, f32 *, 0x24) = 0.5f;
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) ((f64) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), void **, 0x18), f32 *, 0xC) + 0.5);
    ((void (*)(void *))func_80034E8C_35A8C)(func_080017CC_6EF02C);

    *(volatile int *)0x80000000 = 1;
}
