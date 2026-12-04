#include "m2c_types.h"
f32 func_801D309C_64158C(void *, s32);          /* extern */
M2C_UNK func_801D8D44_647234(void *, M2C_UNK);      /* extern */
extern f32 D_801F4760_662C50;
extern f64 D_801F4768_662C58;
extern f64 D_801F4770_662C60;

void func_801D863C_646B2C(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;
    s32 sp34;
    f32 sp24;
    s32 var_t6;
    f32 temp_f0;
    u8 *p, *q;
    f32 a1,b1;
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA0);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x64) + ((f32) temp_v0 / 1000.0f);
    M2C_FIELD(arg0, f32 *, 0x64) = temp_f0;
    sp24 = temp_f0;
    sp34 = temp_v0;
    if (func_801D309C_64158C(arg0,0) < D_801F4760_662C50) {
        if (D_801F4768_662C58 <= (f64) func_801D309C_64158C(arg0, 0)) {
            p=M2C_FIELD(arg0,u8**,0xEC);
            q=M2C_FIELD(p,u8**,8);
            a1=M2C_FIELD(q,f32*,0x64);
            b1=sp24;
            var_t6=(a1<b1);
            if ((var_t6 == (sp34 < 0)) && ((f64) func_801D309C_64158C(arg0, 0) < D_801F4770_662C60)) {
                func_801D8D44_647234(arg0, 1);
            }
        }
    }
    else {
        func_801D8D44_647234(arg0, 0);
    }
}
