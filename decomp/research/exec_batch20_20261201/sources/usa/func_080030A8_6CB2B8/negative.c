#include "m2c_types.h"

extern u8 func_80024038_24C38[];
extern u8 func_8021664C_5D1B1C[];
extern u8 func_8003521C_35E1C[];
extern u8 func_0800314C_6CB35C[];

void func_080030A8_6CB2B8(void *arg0, void *arg1) {
    M2C_FIELD(arg1, u16 *, 0x7E) -= 4;
    if (M2C_FIELD(arg0, u16 *, 0x8A)++ >= 0xA) {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0;
        ((void (*)(s32))func_80024038_24C38)(0x169);
        M2C_FIELD(arg0, s16 *, 0x5E) = 0xCC;
        M2C_FIELD(arg0, s32 *, 0x60) &= ~0x1000000;
        ((void (*)(void *, s32, s32, s32))func_8021664C_5D1B1C)(arg0, 0, 0x3F800000, 1);
        ((void (*)(void *))func_8003521C_35E1C)(func_0800314C_6CB35C);
    }

    *(volatile int *)0x80000000 = 1;
}
