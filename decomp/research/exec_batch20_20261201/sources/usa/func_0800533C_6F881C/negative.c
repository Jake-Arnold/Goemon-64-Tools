#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_80216DF8_5D22C8[];
extern u8 func_080053E8_6F88C8[];

void func_0800533C_6F881C(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x250;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x80800220;
    M2C_FIELD(arg0, s32 *, 0x64) = 0x4002;
    ((void (*)(void *, s32, void *))func_80216DF8_5D22C8)(arg0, 1, arg1);
    M2C_FIELD(arg0, s8 *, 0x6C) = 1;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    M2C_FIELD(arg1, f32 *, 8) = 80.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = 60.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = 250.0f;
    ((void (*)(void *))func_8003521C_35E1C)(func_080053E8_6F88C8);

    *(volatile int *)0x80000000 = 1;
}
