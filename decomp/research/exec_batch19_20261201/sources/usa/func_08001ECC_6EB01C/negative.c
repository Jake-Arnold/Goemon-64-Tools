#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_80216E1C_5D22EC[];
extern u8 func_08001F5C_6EB0AC[];

void func_08001ECC_6EB01C(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x80000020;
    ((void (*)(void *, s32))func_80216E1C_5D22EC)(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xDC) = M2C_FIELD(arg1, f32 *, 0xC) + 100.0f;
    M2C_FIELD(arg0, f32 *, 0xE0) = M2C_FIELD(arg1, f32 *, 0xC);
    ((void (*)(void *))func_8003521C_35E1C)(func_08001F5C_6EB0AC);

    *(volatile int *)0x80000000 = 1;
}
