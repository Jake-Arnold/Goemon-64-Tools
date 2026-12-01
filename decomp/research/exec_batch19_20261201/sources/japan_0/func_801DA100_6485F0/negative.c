#include "m2c_types.h"

void func_80034F5C_35B5C(void *);
void func_801EDAA8_65BF98(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_801F3B48_662038[];
extern u8 func_08001070_6B2FB0[];
extern u8 func_801DA1A8_648698[];

void func_801DA100_6485F0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, u32 *, 0x2C) = (u32)(func_08001070_6B2FB0 + 0xE4) + 0x10000000;
    M2C_FIELD(arg1, void **, 0x30) = D_801F3B48_662038;
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = 0x200;
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0xFA0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0x320;
    M2C_FIELD(arg0, s16 *, 0xA8) = 7;
    func_801EDAA8_65BF98(arg0, 0x30, 35.0f, -45.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    func_80034F5C_35B5C(func_801DA1A8_648698);

    *(volatile int *)0x80000000 = 1;
}
