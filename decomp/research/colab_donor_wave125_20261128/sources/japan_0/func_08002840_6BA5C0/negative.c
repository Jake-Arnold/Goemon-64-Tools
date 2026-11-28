#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021B3BC_5D694C[];
extern u8 func_8021DAEC_5D907C[];
extern s8 D_801624C8_1630C8[];
extern u8 func_080028B4_6BA634[];

void func_08002840_6BA5C0(s32 arg0, s32 arg1) {
    ((void (*)(s32, s32, u32, s32))func_8021B3BC_5D694C)(arg0, 1, 0x3EAAAAAB, 1);
    ((void (*)(s32, s32, s32, s32))func_8021DAEC_5D907C)(arg0, 0x190, 0x190, 0xC8);
    D_801624C8_1630C8[0xDC] = 0;
    ((void (*)(void *))func_80034E8C_35A8C)(func_080028B4_6BA634);

    *(volatile int *)0x80000000 = 1;
}
