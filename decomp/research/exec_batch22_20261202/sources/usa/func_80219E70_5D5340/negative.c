#include "m2c_types.h"

void *func_80216E54_5D2324(void *, s32);
extern u8 func_8021DC14_5D90E4[];

void func_80219E70_5D5340(void *arg0, s32 arg1, s32 arg2) {
    s32 sp24;
    void *sp20;

    M2C_FIELD(arg0, s8 *, 0x6E) = arg1;
    M2C_FIELD(arg0, s8 *, 0x6F) = arg2;
    M2C_FIELD(arg0, s32 *, 0x60) |= 0x08000000;
    sp24 = M2C_FIELD(arg0, u16 *, 0x5E);
    M2C_FIELD(arg0, u16 *, 0x5E) = 1;
    sp20 = func_80216E54_5D2324(arg0, 0);
    M2C_FIELD(arg0, u16 *, 0x5E) = sp24;
    if (sp20 != NULL) {
        M2C_FIELD(sp20, s32 *, 0x30) = ((s32 (*)(void *, s32, s32, s32, s32))func_8021DC14_5D90E4)(sp20, 0xFF, 0, 0, 0) | 0x20000000;
        M2C_FIELD(sp20, s8 *, 0x7C) = 0x20;
    } else {
        M2C_FIELD(arg0, s32 *, 0x60) &= ~0x08000000;
    }

    *(volatile int *)0x80000000 = 1;
}
