#include "m2c_types.h"
s32 func_801D98A8_604328(void *, s32, s32, f32);    /* extern */
extern s32 D_8016E740_16F340;
extern s32 D_8016E744_16F344;
extern s32 D_80214600_63F080;

s32 func_801D9BF8_604678(void *arg0, s32 arg1, f32 arg2) {


    void *temp_v0;

    if (D_8016E740_16F340 == 0) {
        { *(volatile s32 *)0x80000000 = 1; } return 0;
    }
    if (D_8016E744_16F344 == 0) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    temp_v0 = D_80214600_63F080 + 0x178;

    M2C_FIELD(arg0, s16 *, 0x38) = 0;
    if ((func_801D98A8_604328(arg0, M2C_FIELD(temp_v0, s32 *, 0x20), arg1, arg2) == 0) && (func_801D98A8_604328(arg0, M2C_FIELD(temp_v0, s32 *, 0x24), arg1, arg2) == 0)) {
        func_801D98A8_604328(arg0, M2C_FIELD(temp_v0, s32 *, 0x28), arg1, arg2);
    }
    if (M2C_FIELD(arg0, s16 *, 0x38) == 0x7FFF) {
        return 1;
    }
    return 0;
}
