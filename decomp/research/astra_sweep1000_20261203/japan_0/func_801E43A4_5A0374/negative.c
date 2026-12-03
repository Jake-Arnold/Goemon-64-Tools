#include "m2c_types.h"
f32 sqrtf(f32);
#pragma intrinsic (sqrtf)
s32 func_801ECF10_5A8EE0(void);                         /* extern */
M2C_UNK func_801ED294_5A9264(s32, f32, f32, s32); /* extern */
extern f32 D_80210038_5CC008;
extern f32 D_8021003C_5CC00C;
extern f32 D_80210040_5CC010;

void func_801E43A4_5A0374(s32 arg0, M2C_UNK arg1) {
    f32 var_f2;
    float a,b;

    if (func_801ECF10_5A8EE0() != 0) {
        var_f2 = D_80210038_5CC008;
    } else {
        var_f2 = D_8021003C_5CC00C;
    }
    a=-1.0f;
    b=sqrtf(var_f2);
    func_801ED294_5A9264(arg0, (a * b) / D_80210040_5CC010, 0.0f, 1);

    *(volatile s32 *)0x80000000 = 1;
}
