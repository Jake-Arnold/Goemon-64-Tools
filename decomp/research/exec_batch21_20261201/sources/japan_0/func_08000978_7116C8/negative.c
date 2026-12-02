#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021B3BC_5D694C[];
extern u8 D_08000F0C_711C5C[];
extern u8 func_08000A14_711764[];

void func_08000978_7116C8(void *arg0, void *arg1) {
    f32 scale;

    *(s32 *)((u8 *)arg0 + 0x60) &= 0xFEFFFFFF;
    *(s8 *)((u8 *)arg0 + 0x6C) = 0;
    ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)(arg0, 2, 1.0f, 0);
    scale = *(f32 *)D_08000F0C_711C5C;
    *(s32 *)((u8 *)arg0 + 0x60) &= ~1;
    *(f32 *)((u8 *)arg1 + 0x1C) = scale;
    *(f32 *)((u8 *)arg1 + 0x20) = scale;
    *(f32 *)((u8 *)arg1 + 0x24) = scale;
    *(s16 *)((u8 *)arg0 + 0x8A) = 0xF;
    ((void (*)(void *))func_80034E8C_35A8C)(func_08000A14_711764);

    *(volatile int *)0x80000000 = 1;
}
