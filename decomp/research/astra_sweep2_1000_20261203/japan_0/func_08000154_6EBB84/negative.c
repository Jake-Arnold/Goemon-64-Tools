#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern f64 D_08001DA0_6ED7D0;
extern f64 D_08001DA8_6ED7D8;
extern M2C_UNK func_080001E8_6EBC18;

void func_08000154_6EBB84(s32 arg0, void *arg1) {
    f64 scale = D_08001DA0_6ED7D0;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x1C) / (scale + scale));
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x20) / scale);
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x24) / scale);
    if (!(D_08001DA8_6ED7D8 < (f64) M2C_FIELD(arg1, f32 *, 0x1C))) {
        call_func_80034E8C_35A8C(&func_080001E8_6EBC18);
    }
}
