#include "m2c_types.h"


void *func_80034A78_35678(void *, void *, s32);
s32 func_80035B5C_3675C(void *, s32, s32);
void func_801F34C8_5AF498(void *, void *, s32);
s32 func_801F38F8_5AF8C8(void *);
void func_801F39A0_5AF970(void *, u8, s32, s32, s32, s32);
void func_801F3BDC_5AFBAC(void *, s32, s32);
extern u8 func_801F4710_5B06E0[];

void func_801F3844_5AF814(void *arg0, u8 arg1, s32 arg2) {
    *(volatile int *)0x80000000 = 1;
    {
    void *sp2C;
    s32 sp28;

    sp28 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (func_801F38F8_5AF8C8(arg0) == 0) {
        func_801F39A0_5AF970(arg0, arg1, arg2, 0, 0, 0);
        sp2C = func_80034A78_35678(arg0, func_801F4710_5B06E0, 0);
        if (sp2C != NULL) {
            func_801F34C8_5AF498(sp2C, arg0, 0);
            if (func_80035B5C_3675C(sp2C, 2, 3) == 0) {
                M2C_FIELD(sp2C, s8 *, 0x65) = 1;
            } else {
                func_801F3BDC_5AFBAC(sp2C, sp28, arg2);
            }
        }
    }
}
}
