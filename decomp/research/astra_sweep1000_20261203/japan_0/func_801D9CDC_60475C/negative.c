#include "m2c_types.h"
s32 func_801D9998_604418(s32, s32, f32, f32, f32);   /* extern */
extern s32 D_8016E740_16F340;
extern s32 D_8016E744_16F344;
extern void *D_80214600_63F080;

s32 func_801D9CDC_60475C(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    u8 scratch[0x48];void *sp24;
    u8 sp23;


    if (D_8016E740_16F340 == 0) {
        { *(volatile s32 *)0x80000000 = 1; } return 0;
    }
    if (D_8016E744_16F344 == 0) {
        return 0;
    }
    if (arg0 == 0) {
        return 0;
    }
    sp24 = (u8*)D_80214600_63F080 + 0x178;
    sp23 = func_801D9998_604418(M2C_FIELD(sp24, s32 *, 0x20), arg0, arg1, arg2, arg3);
    sp23 |= func_801D9998_604418(M2C_FIELD(sp24, s32 *, 0x24), arg0, arg1, arg2, arg3);
    sp23 |= func_801D9998_604418(M2C_FIELD(sp24, s32 *, 0x28), arg0, arg1, arg2, arg3); if (sp23) {
        return 1;
    }
    return 0;
}
