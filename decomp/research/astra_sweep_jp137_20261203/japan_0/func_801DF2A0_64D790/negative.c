#include "m2c_types.h"


void func_80034F5C_35B5C(void *);
void func_801EDAA8_65BF98(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_801F3B48_662038[];
extern u8 func_08001450_6B91D0[];
extern u8 func_801DF318_64D808[];

void func_801DF2A0_64D790(void *arg0, void *arg1) {
    M2C_FIELD(arg1, u32 *, 0x2C) = (u32)(func_08001450_6B91D0 + 0x144) + 0x40000000;
    M2C_FIELD(arg1, void **, 0x30) = D_801F3B48_662038;
    func_801EDAA8_65BF98(arg0, 0x30, 30.0f, 55.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    func_80034F5C_35B5C(func_801DF318_64D808);
}
