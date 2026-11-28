#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_80220874_5DBE04[];
extern u8 func_0800148C_6DFC1C[];

void func_08001618_6DFDA8(void *arg0, s32 arg1) {
    if (((s32 (*)(void *, s32, s32, f32))func_80220874_5DBE04)(
            arg0, *(s32 *)((u8 *)arg0 + 0xDC), *(s32 *)((u8 *)arg0 + 0xE0), 1.0f) == 0) {
        *(f32 *)((u8 *)arg0 + 0x80) = 0.0f;
        *(f32 *)((u8 *)arg0 + 0x7C) = 0.0f;
        *(f32 *)((u8 *)arg0 + 0x78) = 0.0f;
        ((void (*)(void *))func_80034E8C_35A8C)(func_0800148C_6DFC1C);
    }

    *(volatile int *)0x80000000 = 1;
}
