#include "m2c_types.h"

extern u8 func_8000F468_10068[];
extern u8 func_8003521C_35E1C[];
extern u8 D_8020CBF0_5C8B00[];
extern u8 func_08000E64_6FC064[];

void func_08000F74_6FC174(void *arg0, void *arg1) {
    M2C_FIELD(arg1, u16 *, 0x14) += M2C_FIELD(arg0, s16 *, 0xDA);
    if ((M2C_FIELD(arg1, u16 *, 0x14) & 0xFF) == 0) {
        ((void (*)(s32, void *, void *, f32))func_8000F468_10068)(0x2A0, D_8020CBF0_5C8B00, arg1, 800.0f);
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x32;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        ((void (*)(void *))func_8003521C_35E1C)(func_08000E64_6FC064);
    }

    *(volatile int *)0x80000000 = 1;
}
