#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_8021664C_5D1B1C[];
extern u8 func_80218DCC_5D429C[];
extern u8 D_08006D88_6CEF98[];
extern u8 func_080002FC_6C850C[];

void func_08000278_6C8488(u8 *arg0, u8 *arg1) {
    *(f32 *)(arg1 + 0xC) = *(f32 *)D_08006D88_6CEF98;
    *(f32 *)(arg0 + 0xD8) = 30.0f;
    ((void (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)(arg0, 0x12, 0.25f, 2);
    ((void (*)(void *, s32))func_80218DCC_5D429C)(arg0, 0x13);
    *(s16 *)(arg0 + 0xE8) = 0xFF;
    ((void (*)(void *))func_8003521C_35E1C)(func_080002FC_6C850C);

    *(volatile int *)0x80000000 = 1;
}
