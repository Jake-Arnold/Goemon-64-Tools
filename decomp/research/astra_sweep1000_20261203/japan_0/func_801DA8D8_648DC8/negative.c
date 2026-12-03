#include "m2c_types.h"
extern f64 D_801F4848_662D38;

void func_801DA8D8_648DC8(void *arg0, M2C_UNK arg1) {
    s32 var_v0;
    s32 var_v1; s32 accel;

    var_v0 = M2C_FIELD(arg0, s32 *, 0xA0);
    accel=M2C_FIELD(arg0, s32 *, 0xA4);
    M2C_FIELD(arg0, f32 *, 0x5C) = (f32) (M2C_FIELD(arg0, f32 *, 0x5C) + ((f32) var_v0 / 1000.0f));
    if ((M2C_FIELD(arg0, s16 *, 0xB8) | var_v0) != 0) {
        var_v0 += accel;
    } else {
        M2C_FIELD(arg0, s16 *, 0xB8) = 0xA;
    }
    var_v1=var_v0<0?-var_v0:var_v0;
    if (D_801F4848_662D38 <= (f64) var_v1) {
        M2C_FIELD(arg0, s8 *, 0x9C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xA0) = var_v0;

    *(volatile s32 *)0x80000000 = 1;
}
