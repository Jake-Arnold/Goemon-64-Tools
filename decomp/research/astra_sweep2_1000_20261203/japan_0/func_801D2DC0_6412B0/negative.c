#include "m2c_types.h"
extern f64 D_801F4550_662A40;

s32 func_801D2DC0_6412B0(f32 arg0, void *arg1) {
    void *st; f32 pivot; f32 var_f12;
    u8 var_v1;
    u32 temp_v0;

    st=M2C_FIELD(arg1,void **,0xec); pivot=(f32) ((f64) M2C_FIELD(st, f32 *, 0x320) - D_801F4550_662A40); arg0-=pivot;
    if (arg0 < 0.0f) {
        arg0 = 0.0f;
    }
    temp_v0 = (u32) ((arg0 / 512.0f) + 1.0f);
    var_v1 = temp_v0;
    if ((s32)(temp_v0&255) >= 7) {
        var_v1 = 6;
    }
    return var_v1;
}
