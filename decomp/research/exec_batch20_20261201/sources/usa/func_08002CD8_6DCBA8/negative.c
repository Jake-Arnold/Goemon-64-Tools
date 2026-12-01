#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_8021664C_5D1B1C[];
extern u8 func_80218DCC_5D429C[];
extern u8 func_8021AB18_5D5FE8[];
extern u8 func_8021B4FC_5D69CC[];
extern u8 func_08002D78_6DCC48[];

void func_08002CD8_6DCBA8(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x7C) = 3.5f;
    ((void (*)(void *, s32, s32, s32))func_8021664C_5D1B1C)(arg0, 6, 0x3F000000, 2);
    ((void (*)(void *, s32))func_80218DCC_5D429C)(arg0, 7);
    ((void (*)(void *))func_8021B4FC_5D69CC)(arg0);
    ((void (*)(void *))func_8021AB18_5D5FE8)(arg0);
    ((void (*)(void *))func_8003521C_35E1C)(func_08002D78_6DCC48);

    *(volatile int *)0x80000000 = 1;
}
