#include "m2c_types.h"
M2C_UNK func_800161F0_16DF0(s32, s32);         /* extern */
extern s32 D_8016D954_16E554;
extern s32 D_8016D958_16E558;
extern u8 *D_8016DC70_16E870;
extern s32 D_8016DC74_16E874;

void func_80015EE8_16AE8(s32 arg0, s32 arg1, s32 arg2) {
    if ((arg0 < 0) || (arg0 >= D_8016D954_16E554) || (arg1 < 0) || (D_8016D958_16E558 < arg1)) {

    }
    *(D_8016DC70_16E870 + (D_8016D954_16E554 * arg1) + arg0) = arg2;
    func_800161F0_16DF0(D_8016DC74_16E874, (D_8016D954_16E554 * arg1) + arg0);

    *(volatile s32 *)0x80000000 = 1;
}
