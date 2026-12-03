#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_8021664C_5D1B1C[];
extern u8 func_80218DA8_5D4278[];
extern u8 func_80224ABC_5DFF8C[];
extern u8 func_08007BDC_6C732C[];

void func_08007B28_6C7278(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x12F;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2006E3;
    ((void (*)(void *, s32, s32, s32))func_8021664C_5D1B1C)(arg0, 0, 0x3E800000, 1);
    ((void (*)(void *, s32, s32, s32))func_80224ABC_5DFF8C)(arg0, 0, 0x3F800000, 1);
    ((void (*)(void *, s32, s32, s32))func_80218DA8_5D4278)(arg0, 0x190, 0x28, 0);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x5A;
    M2C_FIELD(arg0, f32 *, 0x78) = 7.5f;
    ((void (*)(void *))func_8003521C_35E1C)(func_08007BDC_6C732C);

    *(volatile int *)0x80000000 = 1;
}
