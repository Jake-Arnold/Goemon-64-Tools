#include "m2c_types.h"

extern u8 func_8021B3BC_5D694C[];
extern u8 func_80034E8C_35A8C[];
extern u8 func_08001AD4_6B9854[];

void func_08001A44_6B97C4(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) |= 0x20;
    ((void (*)(void *, s32, s32, s32))func_8021B3BC_5D694C)(arg0, 0, 0x3DE38E39, 1);
    M2C_FIELD(arg1, f32 *, 0x24) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 5.0f;
    M2C_FIELD(arg0, s32 *, 0xE8) |= 0x800000;
    ((void (*)(void *))func_80034E8C_35A8C)(func_08001AD4_6B9854);

    *(volatile int *)0x80000000 = 1;
}
