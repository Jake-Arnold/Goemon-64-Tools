#include "m2c_types.h"

extern u8 func_80216DF8_5D22C8[];
extern u8 func_8003521C_35E1C[];
extern u8 D_08008A70_6C81C0[];
extern u8 func_08006968_6C60B8[];

void func_080068C0_6C6010(void *arg0, void *arg1) {
    f32 val;

    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E1;
    M2C_FIELD(arg0, s32 *, 0x64) |= 0x4000;
    ((void (*)(void *, s32))func_80216DF8_5D22C8)(arg0, 0);
    val = *(f32 *)D_08008A70_6C81C0;
    M2C_FIELD(arg1, f32 *, 0x24) = val;
    M2C_FIELD(arg1, f32 *, 0x20) = val;
    M2C_FIELD(arg1, f32 *, 0x1C) = val;
    M2C_FIELD(arg1, f32 *, 8) = 194.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = -104.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = 396.0f;
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    ((void (*)(void *))func_8003521C_35E1C)(func_08006968_6C60B8);

    *(volatile int *)0x80000000 = 1;
}
