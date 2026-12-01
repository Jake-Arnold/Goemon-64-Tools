#include "m2c_types.h"

extern u8 func_80023CF8_248F8[];
extern u8 func_8021B3BC_5D694C[];
extern u8 func_80034E8C_35A8C[];
extern u8 func_080030FC_6CFD7C[];

void func_08003058_6CFCD8(void *arg0, void *arg1) {
    M2C_FIELD(arg1, u16 *, 0x7E) -= 4;
    if (M2C_FIELD(arg0, u16 *, 0x8A)++ >= 0xA) {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0;
        ((void (*)(s32))func_80023CF8_248F8)(0x169);
        M2C_FIELD(arg0, s16 *, 0x5E) = 0xCC;
        M2C_FIELD(arg0, s32 *, 0x60) &= ~0x1000000;
        ((void (*)(void *, s32, s32, s32))func_8021B3BC_5D694C)(arg0, 0, 0x3F800000, 1);
        ((void (*)(void *))func_80034E8C_35A8C)(func_080030FC_6CFD7C);
    }

    *(volatile int *)0x80000000 = 1;
}
