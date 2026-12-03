#include "m2c_types.h"
void *func_8000D9B0_E5B0(void *,u32,void *,f32,f32,f32,s32,s32,s32,f32,f32,f32,s32,s32); /* extern */
void *func_80034A78_35678(void *, void *, s32);      /* extern */
extern M2C_UNK D_80073378;
extern f32 D_8022F68C_698D7C;
extern u8 func_080003C0_6B1490[];
extern u8 func_08001994_6B5894[];
extern u8 func_80217C70_681360[];

void *func_80217E08_6814F8(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    void *temp_v0;
    float scale;
    void *temp_v0_2;
    temp_v0 = func_80034A78_35678(arg0, func_80217C70_681360, 0);
    if (temp_v0 == NULL) {
        return NULL;
    }
    scale=D_8022F68C_698D7C;

    M2C_FIELD(temp_v0, f32 *, 0x60) = (f32) scale;
    M2C_FIELD(temp_v0, f32 *, 0x5C) = 41.0f;
    temp_v0_2 = func_8000D9B0_E5B0(temp_v0, (u32)(func_080003C0_6B1490 + 0x2C) + 0x10000000, &D_80073378, arg1, arg2, arg3, 0, 0, 0, scale, scale, scale, 0x27C, 0);
    M2C_FIELD(temp_v0_2, void **, 0x50) = (void *) (M2C_FIELD(temp_v0_2, s32 *, 0x38) + 0xF8000000 + (u32)(func_08001994_6B5894 + 0xC));
    return temp_v0;
}
