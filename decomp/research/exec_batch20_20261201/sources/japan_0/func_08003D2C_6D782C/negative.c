#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021B3BC_5D694C[];
extern u8 func_8021E46C_5D99FC[];
extern u8 func_08003CA4_6D77A4[];

void func_08003D2C_6D782C(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    if (((s32 (*)(void *, f32, f32, f32, s32))func_8021E46C_5D99FC)(
            arg0,
            (f32) M2C_FIELD(arg0, s16 *, 0xA0),
            0.0f,
            (f32) M2C_FIELD(arg0, s16 *, 0xA2),
            8) == 0) {
        ((void (*)(void *, s32, s32, s32))func_8021B3BC_5D694C)(arg0, 0, 0x3F000000, 1);
        ((void (*)(void *))func_80034E8C_35A8C)(func_08003CA4_6D77A4);
    }

    *(volatile int *)0x80000000 = 1;
}
