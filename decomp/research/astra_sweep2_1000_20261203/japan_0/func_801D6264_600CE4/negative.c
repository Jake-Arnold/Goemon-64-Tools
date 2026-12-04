#include "m2c_types.h"
extern f64 D_80212928_63D3A8;
extern f64 D_80212930_63D3B0;
extern f64 D_80212938_63D3B8;
extern f64 D_80212940_63D3C0;
extern u8 *D_80214600_63F080;

void func_801D6264_600CE4(s32 arg0, void *arg1) {
    u8 *st = D_80214600_63F080;
    f64 var_f0;

    st += 0x178;

    M2C_FIELD(arg1, f32 *, 0x10) = (f32) (M2C_FIELD(st, f32 *, 0x8) + M2C_FIELD(arg1, f32 *, 0x10));
    var_f0 = (f64) M2C_FIELD(arg1, f32 *, 0x10);
    if (D_80212928_63D3A8 < var_f0) {
        M2C_FIELD(arg1, f32 *, 0x10) = (f32) (var_f0 - D_80212930_63D3B0);
        M2C_FIELD(st, s32 *, 0x1C) = (s32) (M2C_FIELD(st, s32 *, 0x1C) + 2);
        var_f0 = (f64) M2C_FIELD(arg1, f32 *, 0x10);
    }
    if (var_f0 < D_80212938_63D3B8) {
        M2C_FIELD(arg1, f32 *, 0x10) = (f32) (var_f0 + D_80212940_63D3C0);
    }
}
