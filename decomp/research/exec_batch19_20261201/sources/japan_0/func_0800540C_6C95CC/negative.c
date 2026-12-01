#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021BB8C_5D711C[];
extern u8 func_080054AC_6C966C[];

void func_0800540C_6C95CC(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E1;
    M2C_FIELD(arg0, s32 *, 0x64) |= 0x4000;
    ((void (*)(void *, s32))func_8021BB8C_5D711C)(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x8) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = 0.0f;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x168;
    M2C_FIELD(arg0, f32 *, 0xDC) = 1.0f;
    ((void (*)(void *))func_80034E8C_35A8C)(func_080054AC_6C966C);

    *(volatile int *)0x80000000 = 1;
}
