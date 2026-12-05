#include "m2c_types.h"
extern f64 D_8020B368_5C7278;

void func_801E3B9C_59FAAC(void *arg0, f32 arg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f12;
    f32 temp_f14;
    f32 temp_f2;
    f32 var_f2;
    void *temp_v0;

    temp_f0 = ((M2C_FIELD(arg0, f32 *, 0x68) * M2C_FIELD(arg0, f32 *, 0x68)) + (M2C_FIELD(arg0, f32 *, 0x6C) * M2C_FIELD(arg0, f32 *, 0x6C))) + (M2C_FIELD(arg0, f32 *, 0x70) * M2C_FIELD(arg0, f32 *, 0x70));
    if (temp_f0 < 0.0f) {
        var_f2 = -temp_f0;
    } else {
        var_f2 = temp_f0;
    }
    if (((f64) var_f2 < D_8020B368_5C7278) || (temp_v0 = M2C_FIELD(arg0, void **, 0x5C), temp_f0_2 = M2C_FIELD(temp_v0, f32 *, 4), (temp_f0_2 <= 0.0f))) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 4) = 0.0f;
        return;
    }
    M2C_FIELD(temp_v0, f32 *, 4) = (f32) (temp_f0_2 + arg1);
}
