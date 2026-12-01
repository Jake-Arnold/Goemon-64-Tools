#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021BB68_5D70F8[];
extern u8 func_080053D8_6FCF68[];

void func_0800532C_6FCEBC(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x250;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x80800220;
    M2C_FIELD(arg0, s32 *, 0x64) = 0x4002;
    ((void (*)(void *, s32, void *))func_8021BB68_5D70F8)(arg0, 1, arg1);
    M2C_FIELD(arg0, s8 *, 0x6C) = 1;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    M2C_FIELD(arg1, f32 *, 8) = 80.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = 60.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = 250.0f;
    ((void (*)(void *))func_80034E8C_35A8C)(func_080053D8_6FCF68);

    *(volatile int *)0x80000000 = 1;
}
