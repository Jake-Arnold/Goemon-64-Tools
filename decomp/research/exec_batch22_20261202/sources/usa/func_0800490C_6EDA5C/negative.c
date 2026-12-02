#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_80216E1C_5D22EC[];
extern u8 func_8021DF60_5D9430[];
extern u8 func_080049BC_6EDB0C[];

void func_0800490C_6EDA5C(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x3C4;
    M2C_FIELD(arg1, s32 *, 0x30) = ((s32 (*)(void *, s32, s32, s32, s32))func_8021DF60_5D9430)(arg0, 0, 0xFF, 0xFF, 0xFF) | 0x20000000;
    ((void (*)(void *, s32))func_80216E1C_5D22EC)(arg0, 0);
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg0, s8 *, 0xDC) = 0;
    M2C_FIELD(arg0, s8 *, 0xD0) = 0;
    ((void (*)(void *))func_8003521C_35E1C)(func_080049BC_6EDB0C);

    *(volatile int *)0x80000000 = 1;
}
