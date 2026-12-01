#include "m2c_types.h"

extern u8 func_8021664C_5D1B1C[];
extern u8 func_8003521C_35E1C[];
extern u8 func_08001B38_6B4DD8[];

void func_08001AA8_6B4D48(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) |= 0x20;
    ((void (*)(void *, s32, s32, s32))func_8021664C_5D1B1C)(arg0, 0, 0x3DE38E39, 1);
    M2C_FIELD(arg1, f32 *, 0x24) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 5.0f;
    M2C_FIELD(arg0, s32 *, 0xE8) |= 0x800000;
    ((void (*)(void *))func_8003521C_35E1C)(func_08001B38_6B4DD8);

    *(volatile int *)0x80000000 = 1;
}
