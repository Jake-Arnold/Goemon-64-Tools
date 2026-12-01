#include "m2c_types.h"

extern u8 func_8000F420_10020[];
extern u8 func_8021A4E4_5D59B4[];
extern u8 func_80220F70_5DC440[];
extern u8 func_80224D50_5E0220[];
extern u8 func_802268A8_5E1D78[];
extern u8 D_8020CBF0_5C8B00[];

void func_0800156C_71CFEC(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xD8) != 0) {
        M2C_FIELD(arg0, s32 *, 0xD8) += 1;
        if (M2C_FIELD(arg0, s32 *, 0xD8) == 3) {
            ((void (*)(void *, s32))func_8021A4E4_5D59B4)(arg0, 0x40000000);
            ((void (*)(s32, void *, s32, s32))func_8000F420_10020)(0x105, D_8020CBF0_5C8B00, arg1, 0x43C80000);
            M2C_FIELD(arg0, s32 *, 0xD8) = 0;
        }
    }
    if (((s32 (*)(void *))func_80220F70_5DC440)(arg0) == 0) {
        ((void (*)(void *))func_802268A8_5E1D78)(arg0);
        ((void (*)(void *, s32))func_80224D50_5E0220)(arg0, 2);
    }

    *(volatile int *)0x80000000 = 1;
}
