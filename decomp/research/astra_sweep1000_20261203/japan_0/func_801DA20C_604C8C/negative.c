#include "m2c_types.h"
f32 func_8001C7C8_1D3C8(s32, s32, s32, s32, f32 *, f32 *); /* extern */
extern s32 D_80214600_63F080;

s32 func_801DA20C_604C8C(void *arg0, f32 *arg1, f32 *arg2) {

    f32 temp_f0;

    u8 var_v0;

    var_v0 = 0;
    if (func_8001C7C8_1D3C8(D_80214600_63F080 + 0xA0, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10), arg1, arg2) >= 0.0f) {
        temp_f0 = *arg1;
        if (temp_f0 < 0.0f) {
            var_v0++;
        }
        if (temp_f0 > 320.0f) {
            var_v0++;
        }

        if (*arg2 < 0.0f) {
            var_v0++;
        }
        if (*arg2 > 240.0f) {
            var_v0++;
        }
        if (var_v0 != 0) {
            { *(volatile s32 *)0x80000000 = 1; } return 1;
        }
        return 0;
    }
    return 1;
}
