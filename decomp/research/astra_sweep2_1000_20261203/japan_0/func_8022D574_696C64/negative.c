#include "m2c_types.h"
s32 func_8000D9B0_E5B0(void *, s32, M2C_UNK *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
void *func_80034A78_35678(s32, M2C_UNK *, M2C_UNK);      /* extern */
extern M2C_UNK D_80073378;
extern f32 D_80230040_699730;
extern u8 func_080008BC_6B198C[];
extern M2C_UNK func_8022D234_696924;

void *func_8022D574_696C64(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {

    void *temp_v0;

     f32 scale;
    f32 x,y,z;
    temp_v0 = func_80034A78_35678(arg0, &func_8022D234_696924, 0);
x=arg1;y=arg2;z=arg3;
    if (temp_v0 == NULL) {
        return NULL;
    }
    scale = D_80230040_699730;
    M2C_FIELD(temp_v0, f32 *, 0x7C) = z;
    M2C_FIELD(temp_v0, f32 *, 0x70) = y;
    M2C_FIELD(temp_v0, f32 *, 0x64) = x;

    M2C_FIELD(temp_v0, s32 *, 0x90) = func_8000D9B0_E5B0(temp_v0, (s32)(func_080008BC_6B198C + 0x1C) + 0x10000000, &D_80073378, arg1, arg2, arg3, 0, 0, 0, scale, scale, scale, 0x4E2, 0);
    return temp_v0;
}
