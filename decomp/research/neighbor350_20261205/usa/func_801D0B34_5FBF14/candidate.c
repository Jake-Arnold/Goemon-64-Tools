#include "m2c_types.h"
extern f64 D_8020D1F8_6385D8;
extern f64 D_8020D200_6385E0;
extern f64 D_8020D208_6385E8;
extern f64 D_8020D210_6385F0;
extern u8 *D_8020EED0_63A2B0;

void func_801D0B34_5FBF14(s32 arg0, void *arg1) {
    u8 *st = D_8020EED0_63A2B0;
    f64 var_f0;

    st += 0x178;

    M2C_FIELD(arg1, f32 *, 0x10) = (f32) (M2C_FIELD(st, f32 *, 0x8) + M2C_FIELD(arg1, f32 *, 0x10));
    var_f0 = (f64) M2C_FIELD(arg1, f32 *, 0x10);
    if (D_8020D1F8_6385D8 < var_f0) {
        M2C_FIELD(arg1, f32 *, 0x10) = (f32) (var_f0 - D_8020D200_6385E0);
        M2C_FIELD(st, s32 *, 0x1C) = (s32) (M2C_FIELD(st, s32 *, 0x1C) + 1);
        var_f0 = (f64) M2C_FIELD(arg1, f32 *, 0x10);
    }
    if (var_f0 < D_8020D208_6385E8) {
        M2C_FIELD(arg1, f32 *, 0x10) = (f32) (var_f0 + D_8020D210_6385F0);
    }
}
