#include "m2c_types.h"

extern f32 func_80003EA0_4AA0(u16);
extern s32 func_8000E030_EC30(void *, void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern u8 D_8020ADC8_6361A8[];
extern u8 D_8020EED0_63A2B0[];
extern u8 D_8020EF40_63A320[];

void func_80206AA4_631E84(void *arg0, void *arg1) {
    f64 temp_f2;
    s32 temp_v0_2;

    if (M2C_FIELD(*(void **)D_8020EF40_63A320, u8 *, 0x817) != 0) {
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
    if (M2C_FIELD(*(void **)D_8020EED0_63A2B0, u8 *, 0x2C4) == 1) {
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_v0_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x30) = func_8000E030_EC30(arg0, D_8020ADC8_6361A8, 0xFF, 0xFF, 0xB2, 0xFF, 0xFF, 0xFF, 0xFF, temp_v0_2) | 0x40000000 | 0x20000000;
        M2C_FIELD(arg0, s32 *, 0x98) = (M2C_FIELD(arg0, s32 *, 0x98) + 3) & 0x3FF;
        temp_f2 = func_80003EA0_4AA0(M2C_FIELD(arg0, u16 *, 0x9A)) * 3.0f;
        M2C_FIELD(arg1, f32 *, 0x1C) = temp_f2 + 50.0;
        M2C_FIELD(arg1, f32 *, 0x20) = 30.0 - temp_f2;
    }

    *(volatile int *)0x80000000 = 1;
}
