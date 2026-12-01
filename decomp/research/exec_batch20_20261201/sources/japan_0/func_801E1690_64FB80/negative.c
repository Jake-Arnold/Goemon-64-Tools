#include "m2c_types.h"

extern void func_80034F5C_35B5C(void *);
extern void func_801EDAA8_65BF98(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_801F3B48_662038[];
extern u8 func_080004E8_6B15B8[];
extern u8 func_801E1724_64FC14[];

void func_801E1690_64FB80(void *arg0, void *arg1) {
    M2C_FIELD(arg1, void **, 0x2C) = (void *) ((u32) (func_080004E8_6B15B8 + 8) + 0x40000000);
    M2C_FIELD(arg1, u8 **, 0x30) = D_801F3B48_662038;
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = 0x200;
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    func_801EDAA8_65BF98(arg0, 0x39, 50.0f, 210.0f, 50.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    func_80034F5C_35B5C(func_801E1724_64FC14);

    *(volatile int *)0x80000000 = 1;
}
