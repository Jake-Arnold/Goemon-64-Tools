#include "m2c_types.h"
s32 func_8000E04C_EC4C(f32,f32,f32,f32);
void func_80034E8C_35A8C(void *);
void func_801D8604_603084(void *,void *);
void func_801FC7A4_627224(void *);

extern u8 func_801FB2A8_625D28[];
f32 _nsqrtf(f32);                                   /* extern */
extern M2C_UNK D_802109E0_63B460;

void func_801FB204_625C84(void *arg0, void *arg1) {
    f32 sp24;
    f32 temp_f0;
    f32 temp_f2;
    s32 temp_v0;

    func_801FC7A4_627224(arg0);
    temp_f0 = M2C_FIELD(arg1, f32 *, 8);
    temp_f2 = M2C_FIELD(arg1, f32 *, 0x10);
    sp24 = _nsqrtf((temp_f0 * temp_f0) + (temp_f2 * temp_f2));
    temp_v0 = func_8000E04C_EC4C(M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0x10), 0.0f, 0.0f);
    M2C_FIELD(arg0, f32 *, 0x90) = sp24;
    M2C_FIELD(arg0, s32 *, 0x94) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x9C) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0x33;
    M2C_FIELD(arg0, f32 *, 0xA0) = 0.0f;
    func_801D8604_603084(arg1, &D_802109E0_63B460);
    func_80034E8C_35A8C(func_801FB2A8_625D28);
}
