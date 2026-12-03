#include "m2c_types.h"


extern u8 func_8000F228_FE28[];
extern u8 func_80034E8C_35A8C[];
extern u8 D_802119E0_5CD9B0[];
extern u8 func_08000E64_700634[];

void func_08000F74_700744(void *arg0, void *arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    M2C_FIELD(arg1, u16 *, 0x14) += M2C_FIELD(arg0, s16 *, 0xDA);
    if ((M2C_FIELD(arg1, u16 *, 0x14) & 0xFF) == 0) {
        ((void (*)(s32, void *, void *, f32))func_8000F228_FE28)(0x2A0, D_802119E0_5CD9B0, arg1, 800.0f);
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x32;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        ((void (*)(void *))func_80034E8C_35A8C)(func_08000E64_700634);
    }
}
}
