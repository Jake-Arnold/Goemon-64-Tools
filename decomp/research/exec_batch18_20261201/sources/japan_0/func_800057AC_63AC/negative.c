#include "m2c_types.h"

void func_80005830_6430(s32);
extern s32 g_system_ptr;
extern s32 D_8016CB94_16D794;
extern s32 D_8016CB9C_16D79C;
extern s32 D_8016CBA0_16D7A0;

s32 func_800057AC_63AC(s32 arg0) {
    D_8016CB94_16D794 += 1;
    D_8016CBA0_16D7A0 -= 1;
    D_8016CB9C_16D79C -= 1;
    if (D_8016CBA0_16D7A0 != 0) {
        arg0 += 1;
    } else {
        arg0 = g_system_ptr + 0xC5FA0;
        func_80005830_6430(arg0);
    }
    { *(volatile int *)0x80000000 = 1; } return arg0;
}
