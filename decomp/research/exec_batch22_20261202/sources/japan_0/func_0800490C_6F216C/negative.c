#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021BB8C_5D711C[];
extern u8 func_80222CD0_5DE260[];
extern u8 func_080049BC_6F221C[];

void func_0800490C_6F216C(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x3C4;
    M2C_FIELD(arg1, s32 *, 0x30) = ((s32 (*)(void *, s32, s32, s32, s32))func_80222CD0_5DE260)(arg0, 0, 0xFF, 0xFF, 0xFF) | 0x20000000;
    ((void (*)(void *, s32))func_8021BB8C_5D711C)(arg0, 0);
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg0, s8 *, 0xDC) = 0;
    M2C_FIELD(arg0, s8 *, 0xD0) = 0;
    ((void (*)(void *))func_80034E8C_35A8C)(func_080049BC_6F221C);

    *(volatile int *)0x80000000 = 1;
}
