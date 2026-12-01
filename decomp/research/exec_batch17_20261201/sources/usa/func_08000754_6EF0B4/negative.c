#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_8021F1F8_5DA6C8[];
extern u8 func_080007D4_6EF134[];

void func_08000754_6EF0B4(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s16 *, 0xD4) = 1;
    ((void (*)(void *, f32))func_8021F1F8_5DA6C8)(arg0, 1.5f);
    if (--M2C_FIELD(arg0, u16 *, 0x8A) == 0) {
        M2C_FIELD(arg0, s16 *, 0xD4) = 0;
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x3C;
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        ((void (*)(void *))func_8003521C_35E1C)(func_080007D4_6EF134);
    }

    *(volatile int *)0x80000000 = 1;
}
