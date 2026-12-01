#include "m2c_types.h"

s32 func_8000E04C_EC4C(f32, f32, f32, f32);
void func_8000E3F0_EFF0(f32, u16, void *, void *);
s16 func_8000E7B4_F3B4(f32, f32, void *);
void func_80034E8C_35A8C(void *);
void func_801D8738_6031B8(void *, f32);
extern u8 func_80202C30_62D6B0[];

void func_80202B9C_62D61C(u8 *arg0, void *arg1) {
    func_801D8738_6031B8(arg1, 80.0f);
    func_8000E3F0_EFF0(430.0f, func_8000E04C_EC4C(M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0x10), 0.0f, 0.0f), arg0 + 0x90, arg0 + 0x94);
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = func_8000E7B4_F3B4(0.0f, 0.0f, arg1);
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    func_80034E8C_35A8C(func_80202C30_62D6B0);

    *(volatile int *)0x80000000 = 1;
}
