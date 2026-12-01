#include "m2c_types.h"

extern u8 func_80038B98_39798[];
extern u8 func_80220210_5DB6E0[];
extern u8 func_80024038_24C38[];
extern u8 func_8003521C_35E1C[];
extern u8 func_080039B4_6B6C54[];

void func_0800390C_6B6BAC(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, u16 *, 0x8A)-- == 0) {
        ((void (*)(s32))func_80038B98_39798)(0x181);
    }
    if (((s32 (*)(void *, s32))func_80220210_5DB6E0)(arg0, 4) == 0) {
        ((void (*)(s32))func_80038B98_39798)(8);
        ((void (*)(s32))func_80024038_24C38)(0x1C1);
        M2C_FIELD(arg0, s32 *, 0x60) &= ~0x20;
        ((void (*)(void *))func_8003521C_35E1C)(func_080039B4_6B6C54);
    }

    *(volatile int *)0x80000000 = 1;
}
