#include "m2c_types.h"


extern void func_80034F5C_35B5C(void *);
extern void func_801D9310_647800(void *, void *);
extern void func_801EDAA8_65BF98(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_801F3B48_662038[];
extern u8 func_08000F74_6B4E74[];
extern u8 func_801D9054_647544[];

void func_801D8FA0_647490(void *arg0, void *arg1) {
    M2C_FIELD(arg1, u32 *, 0x2C) = (u32)(func_08000F74_6B4E74 + 0x28) + 0x10000000;
    M2C_FIELD(arg1, void **, 0x30) = D_801F3B48_662038;
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = 0x200;
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
    func_801D9310_647800(arg0, arg1);
    M2C_FIELD(arg0, f32 *, 0x60) -= 60.0f;
    func_801EDAA8_65BF98(arg0, 0x30, 35.0f, -50.0f, 0.0f, 0.0f, -10.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    func_80034F5C_35B5C(func_801D9054_647544);
}
