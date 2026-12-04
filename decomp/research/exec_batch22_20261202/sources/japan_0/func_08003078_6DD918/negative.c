#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021B3BC_5D694C[];
extern u8 func_8021E46C_5D99FC[];
extern u8 func_08003128_6DD9C8[];

void func_08003078_6DD918(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) |= 0x200;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    if (((s32 (*)(void *, f32, f32, f32, s32))func_8021E46C_5D99FC)(arg0, (f32) M2C_FIELD(arg0, s16 *, 0xA0), 0.0f, (f32) M2C_FIELD(arg0, s16 *, 0xA2), 8) == 0) {
        M2C_FIELD(arg0, s8 *, 0xDC) = 2;
        ((void (*)(void *, s32, s32, s32))func_8021B3BC_5D694C)(arg0, 1, 0x3EAAAAAB, 1);
        ((void (*)(void *))func_80034E8C_35A8C)(func_08003128_6DD9C8);
    }

    *(volatile int *)0x80000000 = 1;
}
