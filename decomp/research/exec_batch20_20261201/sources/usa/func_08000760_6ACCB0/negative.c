#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_8021664C_5D1B1C[];
extern u8 func_80218DA8_5D4278[];
extern u8 func_80218DCC_5D429C[];
extern u8 func_0800074C_6ACC9C[];

void func_08000760_6ACCB0(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0xE0;
    ((void (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)(arg0, 0, 2.0f, 1);
    ((void (*)(void *, s32, s32, s32))func_80218DA8_5D4278)(arg0, 0, 0, 0);
    ((void (*)(void *, s32))func_80218DCC_5D429C)(arg0, 1);
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    ((void (*)(void *))func_8003521C_35E1C)(func_0800074C_6ACC9C);

    *(volatile int *)0x80000000 = 1;
}
