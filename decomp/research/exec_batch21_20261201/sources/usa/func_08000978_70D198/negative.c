#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_8021664C_5D1B1C[];
extern u8 D_08000F0C_70D72C[];
extern u8 func_08000A14_70D234[];

void func_08000978_70D198(void *arg0, void *arg1) {
    f32 scale;

    *(s32 *)((u8 *)arg0 + 0x60) &= 0xFEFFFFFF;
    *(s8 *)((u8 *)arg0 + 0x6C) = 0;
    ((void (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)(arg0, 2, 1.0f, 0);
    scale = *(f32 *)D_08000F0C_70D72C;
    *(s32 *)((u8 *)arg0 + 0x60) &= ~1;
    *(f32 *)((u8 *)arg1 + 0x1C) = scale;
    *(f32 *)((u8 *)arg1 + 0x20) = scale;
    *(f32 *)((u8 *)arg1 + 0x24) = scale;
    *(s16 *)((u8 *)arg0 + 0x8A) = 0xF;
    ((void (*)(void *))func_8003521C_35E1C)(func_08000A14_70D234);

    *(volatile int *)0x80000000 = 1;
}
