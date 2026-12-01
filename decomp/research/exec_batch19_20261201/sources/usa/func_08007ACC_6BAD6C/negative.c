#include "m2c_types.h"

extern u8 func_8021D9A8_5D8E78[];
extern u8 func_08009C04_6BCEA4[];
extern u8 func_80038B98_39798[];
extern u8 func_8003521C_35E1C[];
extern u8 func_08007B58_6BADF8[];

void func_08007ACC_6BAD6C(void *arg0, void *arg1) {
    if (((s32 (*)(void *, s32, s32))func_8021D9A8_5D8E78)(arg0, 0x360, 2) != 0) {
        M2C_FIELD(arg0, s32 *, 0xE8) &= ~0x80;
        ((void (*)(void *))func_08009C04_6BCEA4)(arg0);
        ((void (*)(s32))func_80038B98_39798)(0x243);
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x5A;
        ((void (*)(void *))func_8003521C_35E1C)(func_08007B58_6BADF8);
    }

    *(volatile int *)0x80000000 = 1;
}
