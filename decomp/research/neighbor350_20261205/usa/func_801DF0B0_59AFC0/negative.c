#include "m2c_types.h"
f32 sqrtf(f32);
#pragma intrinsic (sqrtf)
s32 func_801E7DE8_5A3CF8(void);                         /* extern */
M2C_UNK func_801E8194_5A40A4(s32, f32, f32, s32); /* extern */
extern f32 D_8020B1A0_5C70B0;
extern f32 D_8020B1A4_5C70B4;
extern f32 D_8020B1A8_5C70B8;

void func_801DF0B0_59AFC0(s32 arg0, M2C_UNK arg1) {
    f32 var_f2;
    float a,b;

    if (func_801E7DE8_5A3CF8() != 0) {
        var_f2 = D_8020B1A0_5C70B0;
    } else {
        var_f2 = D_8020B1A4_5C70B4;
    }
    a=-2.0f;
    b=sqrtf(var_f2);
    func_801E8194_5A40A4(arg0, (a * b) / D_8020B1A8_5C70B8, 0.0f, 1);
}
