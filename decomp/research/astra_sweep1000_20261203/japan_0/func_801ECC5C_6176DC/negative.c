#include "m2c_types.h"
void func_8000E3F0_EFF0(f32,u16,u8 *,u8 *);
void func_80034E8C_35A8C(u8 *);
void func_801DB86C_6062EC(u8 *);

extern u8 func_801ECD14_617794[];
M2C_UNK func_801ED1D8_617C58(u8 *, s32, f32, f32); /* extern */

void func_801ECC5C_6176DC(u8 *arg0, u8 *arg1) {


    M2C_FIELD(arg0, s32 *, 0x9C) -= 4;
    if (M2C_FIELD(arg0, s32 *, 0x9C) == -0x100) {
        M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x74) = 6.0f;
        func_80034E8C_35A8C(func_801ECD14_617794);
            }
    func_8000E3F0_EFF0(-5.0f, M2C_FIELD(arg0, s32 *, 0x9C), arg0 + 0x78, arg0 + 0x74);
    func_801DB86C_6062EC(arg0);
    func_801ED1D8_617C58(arg0, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, f32 *, 0xC) - 10.0f, M2C_FIELD(arg1, f32 *, 0x10) - 10.0f);
}
