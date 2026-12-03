#include "m2c_types.h"
s32 func_8000E04C_EC4C(f32, f32, f32, f32);
void func_8000E3F0_EFF0(f32, u16, u8 *, u8 *);
f32 func_8000EAC0_F6C0(s32, u8 *);
void func_8000F198_FD98(s32, s32, u8 *, f32);
void func_80034E8C_35A8C(s32);
f32 func_801D8660_6030E0(M2C_UNK, M2C_UNK);
void func_801DB8BC_60633C(u8 *);
M2C_UNK func_801FCE00_627880(u8 *);
extern u8 *D_80214600_63F080;
extern M2C_UNK func_801F9950_6243D0;

void func_801F980C_62428C(u8 *arg0, s32 arg1) {
    f32 temp_f0;
    s32 temp_f16;
    s32 azimuth;
    f32 sp24;

    func_801DB8BC_60633C(arg0);
    func_801FCE00_627880(arg0);
    if ((f64) func_801D8660_6030E0(arg1, 0x42A00000) >= 2.0) {
        M2C_FIELD(arg1, f32 *, 0x28) = 2.0f;
    }
    temp_f0 = func_8000EAC0_F6C0((s32) arg0, M2C_FIELD(D_80214600_63F080, u8 **, 0x1CC));
    if (temp_f0 <= 400.0f) {
        sp24 = temp_f0;
        azimuth = func_8000E04C_EC4C(M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0x10), 0.0f, 0.0f);
        M2C_FIELD(arg0, s32 *, 0x90) = (s32) azimuth;
        temp_f16 = (s32) sp24;
        M2C_FIELD(arg0, s32 *, 0x98) = temp_f16;
        func_8000E3F0_EFF0((f32) temp_f16, (u16) azimuth, arg1 + 8, arg1 + 0x10);
        if (M2C_FIELD(arg1, f32 *, 8) >= 0.0f) {
            M2C_FIELD(arg0, s32 *, 0x94) = 0x3FC;
        } else {
            M2C_FIELD(arg0, s32 *, 0x94) = 4;
        }
        M2C_FIELD(arg0, s32 *, 0x80) = 0x14;
        func_8000F198_FD98(0x280, (s32) (D_80214600_63F080 + 0xA0), (u8 *) arg1, 1500.0f);
        func_80034E8C_35A8C((s32) &func_801F9950_6243D0);
    }
}
