#include "m2c_types.h"
M2C_UNK func_8000D9B0_E5B0(s32, s32, s32, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
s32 func_800115C4_121C4(s32, M2C_UNK);              /* extern */
s32 func_80034A78_35678(s32, M2C_UNK *, M2C_UNK);        /* extern */
extern M2C_UNK D_80073378;
extern f32 D_80230028_699718;
extern u8 func_08000490_6B1560[];
extern M2C_UNK func_8022CA98_696188;

s32 func_8022D148_696838(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {


    s32 temp_v0;
    void *temp_v1;

     f32 scale;
    temp_v0 = func_80034A78_35678(arg0, &func_8022CA98_696188, 0);
    if (temp_v0 == 0) {
        return 0;
    }
    scale = D_80230028_699718;

    temp_v1 = temp_v0 + 0x5C;
    func_8000D9B0_E5B0(temp_v0, (s32)(func_08000490_6B1560 + 0x24) + 0x60000000, (s32) &D_80073378 | 0x40000000, arg1, arg2, arg3, 0, 0, 0, scale, scale, scale, 0x286, 0);

    M2C_FIELD(temp_v1, f32 *, 0xC) = arg1;
    M2C_FIELD(temp_v1, f32 *, 0x18) = arg2;
    M2C_FIELD(temp_v1, f32 *, 0x24) = arg3;

    M2C_FIELD(temp_v1, s32 *, 0x38) = func_800115C4_121C4(temp_v0, 9);
    return temp_v0;
}
