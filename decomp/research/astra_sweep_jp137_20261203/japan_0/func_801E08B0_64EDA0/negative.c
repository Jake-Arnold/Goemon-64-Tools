#include "m2c_types.h"


void func_80034F5C_35B5C(void *);
void func_801EDAA8_65BF98(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_801F3B48_662038[];
extern u8 func_080007D8_6B3B38[];
extern u8 func_801E0960_64EE50[];

void func_801E08B0_64EDA0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, u32 *, 0x2C) = (u32)(func_080007D8_6B3B38 + 0x7c) + 0x40000000;
    M2C_FIELD(arg1, void **, 0x30) = D_801F3B48_662038;
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = (0x200 - ((s32)(M2C_FIELD(arg0, u8 *, 0x9E) << 10) / 4)) & 0x3FF;
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    func_801EDAA8_65BF98(arg0, 0x30, 30.0f, 55.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    func_80034F5C_35B5C(func_801E0960_64EE50);
}
