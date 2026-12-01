#include "m2c_types.h"

extern s32 func_8000DF10_EB10(void *, void *, s32, s32, s32, s32);
extern void func_80034ED4_35AD4(void *);
extern u8 D_8020A5B8_635998[];

void func_801DCC70_608050(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x90) -= 8;
    if (M2C_FIELD(arg0, s32 *, 0x90) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    M2C_FIELD(arg1, s32 *, 0x30) = (func_8000DF10_EB10(arg0, D_8020A5B8_635998, 0, 0, 0, M2C_FIELD(arg0, s32 *, 0x90)) | 0x40000000) | 0x20000000;
    M2C_FIELD(arg0, s32 *, 0x7C) -= 1;
    if (M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
        func_80034ED4_35AD4(arg0);
    }

    *(volatile int *)0x80000000 = 1;
}
