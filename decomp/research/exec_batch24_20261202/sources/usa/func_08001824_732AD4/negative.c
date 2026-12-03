#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_80216DF8_5D22C8[];
extern u8 func_8021A26C_5D573C[];
extern u8 func_8021A310_5D57E0[];
extern u8 func_80224ABC_5DFF8C[];
extern u8 func_080018E8_732B98[];

void func_08001824_732AD4(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x22A;
    M2C_FIELD(arg0, s16 *, 0x5E) = 1;
    M2C_FIELD(arg0, u8 *, 0xD0) = 0xA0;
    M2C_FIELD(arg1, s32 *, 0x30) = ((s32 (*)(void *, u8, s32, s32, s32))func_8021A26C_5D573C)(arg0, M2C_FIELD(arg0, u8 *, 0xD0), 0xFA, 0xFA, 0xFA) | 0x20000000;
    ((void (*)(void *, s32))func_80216DF8_5D22C8)(arg0, 6);
    ((void (*)(void *))func_8021A310_5D57E0)(arg0);
    ((void (*)(void *, s32, f32, s32))func_80224ABC_5DFF8C)(arg0, 2, 1.0f, 1);
    ((void (*)(void *))func_8003521C_35E1C)(func_080018E8_732B98);

    *(volatile int *)0x80000000 = 1;
}
