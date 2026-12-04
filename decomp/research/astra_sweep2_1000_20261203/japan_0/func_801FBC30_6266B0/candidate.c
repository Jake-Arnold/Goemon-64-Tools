#include "m2c_types.h"
void func_8000E3F0_EFF0(f32, u16, void *, void *);
s16 func_8000E7B4_F3B4(f32, f32, void *);
void func_801D8738_6031B8(void *, f32);
void func_801F5C70_6206F0(void *);
extern u8 *D_80214600_63F080;

void func_801FBC30_6266B0(u8 *arg0, u8 *arg1) {
    u8 *sp24;
    f32 temp_f12;
    s32 temp_t8;

    sp24 = D_80214600_63F080;
    if (M2C_FIELD(arg0, f32 *, 0x90) >= 200.0f) {
        M2C_FIELD(arg0, f32 *, 0x90) -= 6.0f;
    }
    func_8000E3F0_EFF0(M2C_FIELD(arg0, f32 *, 0x90), M2C_FIELD(arg0, u16 *, 0x96), arg1 + 8, arg1 + 0x10);
    M2C_FIELD(arg1, s16 *, 0x16) = func_8000E7B4_F3B4(0.0f, 0.0f, arg1);
    func_801D8738_6031B8(arg1, 1.2e+02f);
    M2C_FIELD(arg0, s32 *, 0x7C) = M2C_FIELD(arg0, s32 *, 0x7C) - 1;
    if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
        goto block_4;
    }
    func_801F5C70_6206F0(arg0);
    M2C_FIELD(sp24, s32 *, 0x70) = 0;
block_4:
    return;
}
