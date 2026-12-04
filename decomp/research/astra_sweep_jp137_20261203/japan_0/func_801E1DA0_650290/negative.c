#include "m2c_types.h"


extern void func_80034F5C_35B5C(void *);
extern void func_801EDAA8_65BF98(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_801F3B48_662038[];
extern u8 func_08001198_6B5098[];
extern u8 func_801E1E34_650324[];

void func_801E1DA0_650290(void *arg0, void *arg1) {
    M2C_FIELD(arg1, void **, 0x2C) = (void *) ((u32) (func_08001198_6B5098 + 0x1c) + 0x40000000);
    M2C_FIELD(arg1, u8 **, 0x30) = D_801F3B48_662038;
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = 0x200;
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    func_801EDAA8_65BF98(arg0, 0x34, 300.0f, 60.0f, 50.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    func_80034F5C_35B5C(func_801E1E34_650324);
}
