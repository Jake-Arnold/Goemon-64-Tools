#include "m2c_types.h"
M2C_UNK func_8000D9B0_E5B0(void *, s32, M2C_UNK *, s32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
void *func_80034A78_35678(s32, M2C_UNK *, M2C_UNK);      /* extern */
extern M2C_UNK D_80073400_74000;
extern f32 D_80230090_699780;
extern u8 func_080076C0_6BF440[];
extern M2C_UNK func_8022E9E8_6980D8;

void *func_8022EAA4_698194(s32 arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {

    void *temp_v0;

     f32 scale;
    temp_v0 = func_80034A78_35678(arg0, &func_8022E9E8_6980D8, 0);
    if (temp_v0 == NULL) {
        return NULL;
    }
    scale = D_80230090_699780;
    M2C_FIELD(temp_v0, f32 *, 0x60) = arg4;
    M2C_FIELD(temp_v0, f32 *, 0x64) = arg5;
    M2C_FIELD(temp_v0, f32 *, 0x68) = arg6;

    func_8000D9B0_E5B0(temp_v0, (s32)(func_080076C0_6BF440 + 0x40) + 0x40000000, &D_80073400_74000, arg1, arg2, arg3, 0, 0, 0, scale, scale, scale, 0x4E5, 0);
    return temp_v0;
}
