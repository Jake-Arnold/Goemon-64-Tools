#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_80216E1C_5D22EC[];
extern u8 func_080013B8_6EA508[];

void func_08001304_6EA454(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x80000020;
    M2C_FIELD(arg0, s32 *, 0x64) = 0x4000;
    ((void (*)(void *, s32))func_80216E1C_5D22EC)(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg1, f32 *, 0x1C) = 0.5f;
    M2C_FIELD(arg1, f32 *, 0x20) = 0.5f;
    M2C_FIELD(arg1, f32 *, 0x24) = 0.5f;
    M2C_FIELD(arg1, f32 *, 0xC) = (f32)((f64)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), void **, 0x18), f32 *, 0xC) - 0.5);
    M2C_FIELD(arg0, s8 *, 0xE0) = 1;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x12C;
    ((void (*)(void *))func_8003521C_35E1C)(func_080013B8_6EA508);

    *(volatile int *)0x80000000 = 1;
}
