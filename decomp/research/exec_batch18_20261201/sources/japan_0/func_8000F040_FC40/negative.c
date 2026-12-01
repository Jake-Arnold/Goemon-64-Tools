#include "m2c_types.h"

void func_8000F0AC_FCAC(u16, s32);
f32 func_8001C7C8_1D3C8(s32, f32, f32, s32, s32 *, s32 *);

void func_8000F040_FC40(u16 arg0, s32 arg1, f32 arg2, f32 arg3, s32 arg4) {
    s32 sp24;
    s32 sp20;

    if (func_8001C7C8_1D3C8(arg1, arg2, arg3, arg4, &sp24, &sp20) >= 0.0f) {
        func_8000F0AC_FCAC(arg0, sp24);
    }

    *(volatile int *)0x80000000 = 1;
}
