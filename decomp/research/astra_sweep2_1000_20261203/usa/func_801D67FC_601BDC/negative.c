#include "m2c_types.h"
s32 func_8000DD58_E958(s32);  /* extern */
M2C_UNK func_801D60CC_6014AC(u8 *);               /* extern */
void func_801D725C_60263C(void *, f32);  /* extern */

u8 func_801D67FC_601BDC(u8 *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    f32 var_f0;
    u8 var_v1;
    u8 *inner = M2C_FIELD(arg0, u8 **, 0x18);

    if (M2C_FIELD(inner, f32 *, 0x10) < arg1) {
        var_v1 = 1;
        M2C_FIELD(arg0, f32 *, 0x78) += arg3;
    } else if (arg2 < M2C_FIELD(inner, f32 *, 0x10)) {
        var_v1 = 1;
        M2C_FIELD(arg0, f32 *, 0x78) -= arg3;
    } else {
        if (M2C_FIELD(arg0, f32 *, 0x78) > 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x78) += arg3;
        } else if (M2C_FIELD(arg0, f32 *, 0x78) < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x78) -= arg3;
        } else {
            M2C_FIELD(arg0, f32 *, 0x78) = (f32) (((f64) func_8000DD58_E958(0x64) - 50.0) / 100.0);
        }
        var_v1 = 0;
    }
    if (arg4 < 0.0f) {
        var_f0 = -arg4;
    } else {
        var_f0 = arg4;
    }
    func_801D725C_60263C(arg0 + 0x78, var_f0);
    func_801D60CC_6014AC(arg0);
    { *(volatile s32 *)0x80000000 = 1; } return var_v1;
}
