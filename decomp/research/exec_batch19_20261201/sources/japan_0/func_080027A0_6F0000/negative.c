#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021BB8C_5D711C[];
extern u8 func_08002834_6F0094[];

void func_080027A0_6F0000(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x80000020;
    ((void (*)(void *, s32))func_8021BB8C_5D711C)(arg0, 4);
    M2C_FIELD(arg0, s8 *, 0x6C) = 4;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xDC) = M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0xE0) = M2C_FIELD(arg1, f32 *, 0xC) - 60.0f;
    ((void (*)(void *))func_80034E8C_35A8C)(func_08002834_6F0094);

    *(volatile int *)0x80000000 = 1;
}
