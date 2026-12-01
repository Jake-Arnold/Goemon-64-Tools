#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021B3BC_5D694C[];
extern u8 func_8021DAEC_5D907C[];
extern u8 func_8021DB00_5D9090[];
extern u8 func_08000194_710EE4[];

void func_080000EC_710E3C(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = (s32)(M2C_FIELD(arg0, s32 *, 0x60) & ~1);
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    ((void (*)(void *, s32, s32, s32))func_8021B3BC_5D694C)(arg0, 0, 0x3F800000, 0);
    ((void (*)(void *, s32, s32, s32))func_8021DAEC_5D907C)(arg0, 0x3C, 0x3C, 0);
    ((void (*)(void *, s32, s32, s32, s32))func_8021DB00_5D9090)(arg0, 0xA, 0, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    ((void (*)(void *))func_80034E8C_35A8C)(func_08000194_710EE4);

    *(volatile int *)0x80000000 = 1;
}
