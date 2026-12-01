#include "m2c_types.h"

extern u8 func_80034B44_35744[];
extern u8 func_8021EBB0_5DA140[];
extern u8 func_8021EFDC_5DA56C[];

void func_08000C74_7119C4(void *arg0, s32 arg1) {
    ((void (*)(void *, u32))func_8021EBB0_5DA140)(arg0, 0xBA9D4952U);
    M2C_FIELD(arg0, u8 *, 0xD0) -= 0xC;
    ((void (*)(void *, u8, s32, s32, s32))func_8021EFDC_5DA56C)(arg0, M2C_FIELD(arg0, u8 *, 0xD0), 0xFA, 0xFA, 0);
    if (M2C_FIELD(arg0, u8 *, 0xD0) < 0x14) {
        ((void (*)(void *))func_80034B44_35744)(arg0);
    }

    *(volatile int *)0x80000000 = 1;
}
