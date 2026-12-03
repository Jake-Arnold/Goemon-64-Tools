#include "m2c_types.h"


void func_80034F5C_35B5C(void *);
void func_801EDAA8_65BF98(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_801F3B48_662038[];
extern u8 func_08002630_6B6530[];
extern u8 func_801DB214_649704[];

void func_801DB160_649650(void *arg0, void *arg1) {
    M2C_FIELD(arg1, void **, 0x2C) = (void *)((u32)(func_08002630_6B6530 + 0x40) + 0x40000000);
    M2C_FIELD(arg1, void **, 0x30) = D_801F3B48_662038;
    M2C_FIELD(arg1, s8 *, 0x65) = 0;
    M2C_FIELD(arg0, s8 *, 0x9C) = 1;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0x28;
    M2C_FIELD(arg0, s16 *, 0xA2) = 0;
    M2C_FIELD(arg0, s16 *, 0xB8) = 0;
    M2C_FIELD(arg0, s16 *, 0xBC) = 0;
    M2C_FIELD(arg0, s16 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, f32 *, 0x60) = 200.0f;
    func_801EDAA8_65BF98(arg0, 0x30, 70.0f, -180.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    func_80034F5C_35B5C(func_801DB214_649704);
}
