#include "m2c_types.h"

void *func_80034E08_35A08(void *, void *, s32);
s32 func_80035EEC_36AEC(void *, s32, s32);
void func_801EE4AC_5AA3BC(void *, void *, s32);
s32 func_801EE8D8_5AA7E8(void *);
void func_801EE980_5AA890(void *, u8, s32, s32, s32, s32);
void func_801EEBBC_5AAACC(void *, s32, s32);
extern u8 func_801EF6F0_5AB600[];

void func_801EE824_5AA734(void *arg0, u8 arg1, s32 arg2) {
    void *sp2C;
    s32 sp28;

    sp28 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (func_801EE8D8_5AA7E8(arg0) == 0) {
        func_801EE980_5AA890(arg0, arg1, arg2, 0, 0, 0);
        sp2C = func_80034E08_35A08(arg0, func_801EF6F0_5AB600, 0);
        if (sp2C != NULL) {
            func_801EE4AC_5AA3BC(sp2C, arg0, 0);
            if (func_80035EEC_36AEC(sp2C, 2, 3) == 0) {
                M2C_FIELD(sp2C, s8 *, 0x65) = 1;
            } else {
                func_801EEBBC_5AAACC(sp2C, sp28, arg2);
            }
        }
    }

    *(volatile int *)0x80000000 = 1;
}
