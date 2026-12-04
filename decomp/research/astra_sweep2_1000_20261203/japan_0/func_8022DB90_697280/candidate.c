#include "m2c_types.h"
s32 func_8000D9B0_E5B0(s32, s32, M2C_UNK *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
s32 func_80034A78_35678(s32, M2C_UNK *, M2C_UNK);        /* extern */
extern M2C_UNK D_80073378;
extern f32 D_80230050_699740;
extern u8 func_0800435C_6C851C[];
extern M2C_UNK func_8022D854_696F44;

s32 func_8022DB90_697280(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {

    s32 temp_v0;
    void *temp_v1;

     f32 scale;
    temp_v0 = func_80034A78_35678(arg0, &func_8022D854_696F44, 0);
    if (temp_v0 == 0) {
        return 0;
    }
    scale = D_80230050_699740;

    temp_v1 = temp_v0 + 0x5C;
    M2C_FIELD(temp_v1, s32 *, 0x34) = func_8000D9B0_E5B0(temp_v0, (s32)(func_0800435C_6C851C + 0x24) + 0x40000000, &D_80073378, arg1, arg2, arg3, 0, 0x200, 0, scale, scale, scale, 0x4E3, 0);
    M2C_FIELD(temp_v1, f32 *, 8) = arg1;
    M2C_FIELD(temp_v1, f32 *, 0x14) = arg2;
    M2C_FIELD(temp_v1, f32 *, 0x20) = arg3;
    M2C_FIELD(temp_v1, s16 *, 0x2C) = 0x200;
    return temp_v0;
}
