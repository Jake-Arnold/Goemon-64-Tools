#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_80216DF8_5D22C8[];
extern u8 func_8021A26C_5D573C[];
extern u8 func_8021A310_5D57E0[];
extern u8 func_80224ABC_5DFF8C[];
extern u8 func_08004BE0_6CCDF0[];

void func_08004B18_6CCD28(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x22;
    M2C_FIELD(arg0, u8 *, 0xD0) = 0xFFU;
    M2C_FIELD(arg1, s32 *, 0x30) = ((s32 (*)(void *, u8, s32, s32, s32))func_8021A26C_5D573C)(arg0, M2C_FIELD(arg0, u8 *, 0xD0), 0, 0, 0) | 0x40000000 | 0x20000000;
    ((void (*)(void *, s32))func_80216DF8_5D22C8)(arg0, 4);
    ((void (*)(void *, s32, s32, s32))func_80224ABC_5DFF8C)(arg0, 1, 0x3F800000, 2);
    ((void (*)(void *))func_8021A310_5D57E0)(arg0);
    ((void (*)(void *))func_8003521C_35E1C)(func_08004BE0_6CCDF0);

    *(volatile int *)0x80000000 = 1;
}
