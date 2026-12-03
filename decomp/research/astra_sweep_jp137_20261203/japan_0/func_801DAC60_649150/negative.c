#include "m2c_types.h"


void func_80034F5C_35B5C(void *);
void func_801EDAA8_65BF98(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_801F3B48_662038[];
extern f64 D_801F4860_662D50;
extern u8 func_08000DA0_6B2CE0[];
extern u8 func_801DAD10_649200[];

void func_801DAC60_649150(void *arg0, void *arg1) {
    f32 temp_f2;

    M2C_FIELD(arg1, u32 *, 0x2C) = (u32)(func_08000DA0_6B2CE0 + 0x24) + 0x40000000;
    M2C_FIELD(arg1, void **, 0x30) = D_801F3B48_662038;
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x60);
    M2C_FIELD(arg0, s32 *, 0xA0) = -0x5DC0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s16 *, 0xAC) = 0;
    M2C_FIELD(arg0, f32 *, 0xA8) = temp_f2;
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) ((f64) temp_f2 + D_801F4860_662D50);
    func_801EDAA8_65BF98(arg0, 0x30, 35.0f, -50.0f, 0.0f, 0.0f, 10.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    func_80034F5C_35B5C(func_801DAD10_649200);
}
