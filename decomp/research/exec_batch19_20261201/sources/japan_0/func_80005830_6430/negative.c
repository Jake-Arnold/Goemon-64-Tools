#include "m2c_types.h"

void func_800015E4_21E4(s32, s32, s32);
extern u8 g_system_ptr[];
extern u8 D_8016CB90_16D790[];
extern u8 D_8016CB98_16D798[];
extern u8 D_8016CBA0_16D7A0[];

void func_80005830_6430(void) {
    *(s32 *)D_8016CBA0_16D7A0 = 0x2000;
    *(s32 *)D_8016CB98_16D798 -= *(s32 *)D_8016CBA0_16D7A0;
    if (*(s32 *)D_8016CB98_16D798 < 0) {
        *(s32 *)D_8016CBA0_16D7A0 += ((*(s32 *)D_8016CB98_16D798 + 1) & ~1);
        *(s32 *)D_8016CB98_16D798 = 0;
    }
    if (*(s32 *)D_8016CBA0_16D7A0 > 0) {
        func_800015E4_21E4(*(s32 *)D_8016CB90_16D790, *(s32 *)g_system_ptr + 0xC5FA0, *(s32 *)D_8016CBA0_16D7A0);
    }
    *(s32 *)D_8016CB90_16D790 += *(s32 *)D_8016CBA0_16D7A0;

    *(volatile int *)0x80000000 = 1;
}
