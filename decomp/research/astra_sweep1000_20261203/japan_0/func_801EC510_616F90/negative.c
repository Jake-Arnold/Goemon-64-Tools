#include "m2c_types.h"
void func_8000E15C_ED5C(f32,f32,f32,f32,void *);
void func_80034E8C_35A8C(void *);
s32 func_801D8838_6032B8(void *,f32,f32);
f32 func_801D8910_603390(void *,f32);

extern u8 func_801EC5FC_61707C[];
M2C_UNK func_801F0950_61B3D0(void *, M2C_UNK);      /* extern */

void func_801EC510_616F90(void *arg0, void *arg1) {



    M2C_FIELD(arg0, s32 *, 0x7C) -= 1;
    if (M2C_FIELD(arg0, s32 *, 0x7C) < 0) {
        func_801D8910_603390(arg0, 81.0f);
        if (func_801D8838_6032B8(arg1, 80.0f, 28.0f) != 0) {
            func_801F0950_61B3D0(arg0, 2);
        }
        if ((f64) M2C_FIELD(arg1, f32 *, 0x28) >= 29.0) {
            M2C_FIELD(arg1, f32 *, 0x28) = 29.0f;
            func_8000E15C_ED5C(10.0f, 0.0f, M2C_FIELD(arg1, f32 *, 0xC), -1050.0f, arg0);
            M2C_FIELD(arg0, s32 *, 0x7C) = 0x1E;
            func_80034E8C_35A8C(func_801EC5FC_61707C);
        }
        M2C_FIELD(arg0, s32 *, 0x9C) -= 8;
        if (M2C_FIELD(arg0, s32 *, 0x9C) < -0x27) {
                        M2C_FIELD(arg0, s32 *, 0x9C) = -0x28;
        }
        M2C_FIELD(arg1, s16 *, 0x16) = (s16) (M2C_FIELD(arg0, s32 *, 0x98) + M2C_FIELD(arg0, s32 *, 0x9C));
    }
}
