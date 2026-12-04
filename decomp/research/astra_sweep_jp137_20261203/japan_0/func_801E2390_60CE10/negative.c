#include "m2c_types.h"


extern s32 func_8000DCD0_E8D0(void *, void *, s32, s32, s32, s32);
extern void func_80034B44_35744(void *);
extern u8 D_8020FCE8_63A768[];

void func_801E2390_60CE10(void *arg0, void *arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    M2C_FIELD(arg0, s32 *, 0x90) -= 8;
    if (M2C_FIELD(arg0, s32 *, 0x90) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    M2C_FIELD(arg1, s32 *, 0x30) = (func_8000DCD0_E8D0(arg0, D_8020FCE8_63A768, 0, 0, 0, M2C_FIELD(arg0, s32 *, 0x90)) | 0x40000000) | 0x20000000;
    M2C_FIELD(arg0, s32 *, 0x7C) -= 1;
    if (M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
        func_80034B44_35744(arg0);
    }
}
}
