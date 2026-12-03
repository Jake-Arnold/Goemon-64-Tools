#include "m2c_types.h"


extern f32 func_80003DD0_49D0(u16);
extern s32 func_8000DDF0_E9F0(void *, void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern u8 D_802104F8_63AF78[];
extern u8 D_80214600_63F080[];
extern u8 func_80214670_5CFC00[];

void func_8020C1D4_636C54(void *arg0, void *arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    f64 temp_f2;
    s32 temp_v0_2;

    if (M2C_FIELD(*(void **)func_80214670_5CFC00, u8 *, 0x817) != 0) {
        M2C_FIELD(arg0, s32 *, 0x90)++;
        if (M2C_FIELD(arg0, s32 *, 0x90) >= 0xC8) {
            M2C_FIELD(arg0, s32 *, 0x90) = 0xC8;
        }
    } else {
        if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
            M2C_FIELD(arg0, s32 *, 0x90) -= 2;
            if (M2C_FIELD(arg0, s32 *, 0x90) < 0) {
                M2C_FIELD(arg0, s32 *, 0x90) = 0;
            }
        }
    }
    if (M2C_FIELD(*(void **)D_80214600_63F080, u8 *, 0x2C4) == 1) {
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_v0_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x30) = func_8000DDF0_E9F0(arg0, D_802104F8_63AF78, 0xFF, 0xFF, 0xB2, 0xFF, 0xFF, 0xFF, 0xFF, temp_v0_2) | 0x40000000 | 0x20000000;
        M2C_FIELD(arg0, s32 *, 0x98) = (M2C_FIELD(arg0, s32 *, 0x98) + 3) & 0x3FF;
        temp_f2 = func_80003DD0_49D0(M2C_FIELD(arg0, u16 *, 0x9A)) * 3.0f;
        M2C_FIELD(arg1, f32 *, 0x1C) = temp_f2 + 50.0;
        M2C_FIELD(arg1, f32 *, 0x20) = 30.0 - temp_f2;
    }
}
}
