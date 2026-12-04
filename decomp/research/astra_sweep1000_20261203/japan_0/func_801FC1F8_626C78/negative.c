#include "m2c_types.h"
void func_80034E8C_35A8C(u8 *);
void func_801DB804_606284(u8 *);
M2C_UNK func_801FCA5C_6274DC(u8 *);

extern u8 func_801FC2FC_626D7C[];
void func_801FC1F8_626C78(u8 *arg0, u8 *arg1) {
    f32 var_f16;

    u16 temp_t6;

    M2C_FIELD(arg1, u16 *, 0x16) += (M2C_FIELD(arg0, f32 *, 0x70) * 5.0f);
    func_801DB804_606284(arg0);
    func_801FCA5C_6274DC(arg0);
    M2C_FIELD(arg0, s32 *, 0x7C) -= 1;
    if (M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
        func_80034E8C_35A8C(func_801FC2FC_626D7C);
    }
}
