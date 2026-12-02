#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_80216DF8_5D22C8[];
extern u8 func_8021A26C_5D573C[];
extern u8 func_08007984_6C70D4[];

void func_080078E0_6C7030(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x30) = ((s32 (*)(void *, s32, s32, s32, s32))func_8021A26C_5D573C)(arg0, 0x96, 0xC8, 0xC8, 0xC8) | 0x20000000;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2006E1;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 0) {
        ((void (*)(void *, s32))func_80216DF8_5D22C8)(arg0, 0);
    }
    ((void (*)(void *))func_8003521C_35E1C)(func_08007984_6C70D4);

    *(volatile int *)0x80000000 = 1;
}
