#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021BB8C_5D711C[];
extern u8 func_08000F28_6EE788[];

void func_08000E90_6EE6F0(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u32 *, 0x60) = 0x80000020;
    M2C_FIELD(arg0, s32 *, 0x64) = 0x4000;
    ((void (*)(void *, s32))func_8021BB8C_5D711C)(arg0, 0);
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    M2C_FIELD(arg0, u16 *, 0xDC) = M2C_FIELD(arg1, u16 *, 0x16);
    M2C_FIELD(arg0, s16 *, 0xDE) = (s16) M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, s16 *, 0xE0) = 0x300;
    ((void (*)(void *))func_80034E8C_35A8C)(func_08000F28_6EE788);

    *(volatile int *)0x80000000 = 1;
}
