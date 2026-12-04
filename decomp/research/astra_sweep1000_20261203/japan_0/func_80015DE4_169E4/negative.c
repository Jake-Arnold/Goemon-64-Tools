#include "m2c_types.h"
extern s32 D_8016D954_16E554;
extern s32 D_8016D958_16E558;
extern s32 D_8016DC6C_16E86C;

void func_80015DE4_169E4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v1;

    if ((arg1 >= 0) && (arg1 < D_8016D954_16E554) && (arg2 >= 0) && (D_8016D958_16E558 >= arg2)) {
        if (M2C_FIELD(arg0, s32 *, 8) == 0x10) {
            var_v1 = arg3 & 1;
        } else {
            var_v1 = 1;
        }
        *(u16*)(D_8016DC6C_16E86C + (D_8016D954_16E554 * arg2 * 2) + (arg1 * 2)) = (((s32) (arg3 & 0x3E) >> 1) << 0xB) | (((s32) (arg3 & 0x7C0) >> 6) << 6) | (((s32) (arg3 & 0xF800) >> 0xB) * 2) | var_v1;
    }

    *(volatile s32 *)0x80000000 = 1;
}
