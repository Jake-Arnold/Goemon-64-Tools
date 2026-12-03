#include "m2c_types.h"
s32 func_8000D9B0_E5B0(void *, s32, M2C_UNK *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
void *func_80034A78_35678(s32, M2C_UNK *, M2C_UNK);      /* extern */
extern M2C_UNK D_80073400_74000;
extern f32 D_80230064_699754;
extern u8 func_08006EB0_6BEC30[];
extern M2C_UNK func_8022DC68_697358;

void *func_8022E110_697800(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {

    void *temp_v0;

     f32 scale;
    f32 x,y,z;
    temp_v0 = func_80034A78_35678(arg0, &func_8022DC68_697358, 0);
x=arg1;y=arg2;z=arg3;
    if (temp_v0 == NULL) {
        return NULL;
    }
    scale = D_80230064_699754;
    M2C_FIELD(temp_v0, f32 *, 0x7C) = z;
    M2C_FIELD(temp_v0, f32 *, 0x70) = y;
    M2C_FIELD(temp_v0, f32 *, 0x64) = x;

    M2C_FIELD(temp_v0, s32 *, 0x90) = func_8000D9B0_E5B0(temp_v0, (s32)(func_08006EB0_6BEC30 + 0x20) + 0x40000000, &D_80073400_74000, arg1, arg2, arg3, 0x8000, 0x8000, 0x8000, scale, scale, scale, 0x4E4, 0);
    return temp_v0;
}
