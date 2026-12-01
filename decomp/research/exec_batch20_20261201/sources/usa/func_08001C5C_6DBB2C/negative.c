#include "m2c_types.h"

extern u8 func_8000F420_10020[];
extern u8 func_8003521C_35E1C[];
extern u8 func_8021664C_5D1B1C[];
extern u8 func_80218DCC_5D429C[];
extern u8 func_8021AB18_5D5FE8[];
extern u8 D_8020CBF0_5C8B00[];
extern u8 func_08001D0C_6DBBDC[];

void func_08001C5C_6DBB2C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) |= 0x01000000;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x1E;
    ((void (*)(void *, s32, s32, s32))func_8021664C_5D1B1C)(arg0, 4, 0x3F800000, 4);
    ((void (*)(void *, s32))func_80218DCC_5D429C)(arg0, 5);
    ((void (*)(s32, void *, s32, s32))func_8000F420_10020)(0x25C, D_8020CBF0_5C8B00, arg1, 0x43C80000);
    ((void (*)(void *))func_8021AB18_5D5FE8)(arg0);
    ((void (*)(void *))func_8003521C_35E1C)(func_08001D0C_6DBBDC);

    *(volatile int *)0x80000000 = 1;
}
