#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 D_8020151C_5BD4EC[];
extern u8 func_080005D0_6FFDA0[];

void func_08000480_6FFC50(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u16 *, 0x8A) -= 1;
    if (M2C_FIELD(arg0, u16 *, 0x8A) == 0) {
        M2C_FIELD(arg0, s32 *, 0x60) &= 0xFF7FFFFF;
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        M2C_FIELD(arg1, f32 *, 8) = (f32)M2C_FIELD(arg0, s16 *, 0xC8);
        M2C_FIELD(arg1, f32 *, 0xC) = (f32)M2C_FIELD(arg0, s16 *, 0xCA);
        M2C_FIELD(arg1, f32 *, 0x10) = (f32)M2C_FIELD(arg0, s16 *, 0xCC);
        M2C_FIELD(arg0, s16 *, 0xDC) = (s16)(s32)M2C_FIELD(*(void **)D_8020151C_5BD4EC, f32 *, 0xC);
        ((void (*)(void *))func_80034E8C_35A8C)(func_080005D0_6FFDA0);
    }

    *(volatile int *)0x80000000 = 1;
}
