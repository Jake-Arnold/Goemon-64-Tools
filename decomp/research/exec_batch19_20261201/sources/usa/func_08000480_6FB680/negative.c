#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 D_801FC60C_5B851C[];
extern u8 func_080005D0_6FB7D0[];

void func_08000480_6FB680(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u16 *, 0x8A) -= 1;
    if (M2C_FIELD(arg0, u16 *, 0x8A) == 0) {
        M2C_FIELD(arg0, s32 *, 0x60) &= 0xFF7FFFFF;
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        M2C_FIELD(arg1, f32 *, 8) = (f32)M2C_FIELD(arg0, s16 *, 0xC8);
        M2C_FIELD(arg1, f32 *, 0xC) = (f32)M2C_FIELD(arg0, s16 *, 0xCA);
        M2C_FIELD(arg1, f32 *, 0x10) = (f32)M2C_FIELD(arg0, s16 *, 0xCC);
        M2C_FIELD(arg0, s16 *, 0xDC) = (s16)(s32)M2C_FIELD(*(void **)D_801FC60C_5B851C, f32 *, 0xC);
        ((void (*)(void *))func_8003521C_35E1C)(func_080005D0_6FB7D0);
    }

    *(volatile int *)0x80000000 = 1;
}
