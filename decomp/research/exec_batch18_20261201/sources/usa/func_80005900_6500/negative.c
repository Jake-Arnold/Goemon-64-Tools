#include "m2c_types.h"

void func_80005984_6584(s32);
extern s32 D_8015C5C8_15D1C8;
extern s32 D_801673A4_167FA4;
extern s32 D_801673AC_167FAC;
extern s32 D_801673B0_167FB0;

s32 func_80005900_6500(s32 arg0) {
    D_801673A4_167FA4 += 1;
    D_801673B0_167FB0 -= 1;
    D_801673AC_167FAC -= 1;
    if (D_801673B0_167FB0 != 0) {
        arg0 += 1;
    } else {
        arg0 = D_8015C5C8_15D1C8 + 0xC5FA0;
        func_80005984_6584(arg0);
    }
    { *(volatile int *)0x80000000 = 1; } return arg0;
}
