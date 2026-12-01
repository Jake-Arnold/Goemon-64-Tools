#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_80216E1C_5D22EC[];
extern u8 func_08002A90_6EBBE0[];

void func_080029FC_6EBB4C(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x80000020;
    ((void (*)(void *, s32))func_80216E1C_5D22EC)(arg0, 5);
    M2C_FIELD(arg0, s8 *, 0x6C) = 5;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xDC) = M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0xE0) = M2C_FIELD(arg1, f32 *, 0xC) - 100.0f;
    ((void (*)(void *))func_8003521C_35E1C)(func_08002A90_6EBBE0);

    *(volatile int *)0x80000000 = 1;
}
