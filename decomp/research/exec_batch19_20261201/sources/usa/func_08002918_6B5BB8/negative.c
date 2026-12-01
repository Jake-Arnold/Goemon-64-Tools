#include "m2c_types.h"

extern u8 func_8000F420_10020[];
extern u8 func_8003521C_35E1C[];
extern u8 D_3ADCE[];
extern u8 D_8015C5C8_15D1C8[];
extern u8 D_8015CC30_15D830[];
extern u8 D_8020CBF0_5C8B00[];
extern u8 func_080029D8_6B5C78[];

void func_08002918_6B5BB8(void *arg0, void *arg1) {
    M2C_FIELD(arg1, u16 *, 0x16) = (M2C_FIELD(arg1, u16 *, 0x16) - M2C_FIELD(D_8015CC30_15D830, u8 *, 0x184)) & 0x3FF;
    M2C_FIELD(D_8015CC30_15D830, u8 *, 0x184)++;
    if (!(*(u16 *)(D_3ADCE + *(s32 *)D_8015C5C8_15D1C8) & 7)) {
        ((void (*)(s32, void *, void *, f32))func_8000F420_10020)(0x261, D_8020CBF0_5C8B00, arg1, 330.0f);
    }
    if (M2C_FIELD(D_8015CC30_15D830, u8 *, 0x184) >= 0x40) {
        M2C_FIELD(D_8015CC30_15D830, u8 *, 0x184) = 0x40;
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x154;
        ((void (*)(void *))func_8003521C_35E1C)(func_080029D8_6B5C78);
    }

    *(volatile int *)0x80000000 = 1;
}
