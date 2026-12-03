#include "m2c_types.h"
void func_8000E5C8_F1C8(u16,u16,u16,u8 *,u8 *,u8 *);
void func_80034E8C_35A8C(u8 *);
void func_80038838_39438(s32);
void func_801D9238_603CB8(u8 *,f32,s32);
void func_801D9620_6040A0(u8 *,u16,s32);

extern u8 func_801EBDF4_616874[];
void func_801EBD30_6167B0(u8 *arg0, u8 *arg1) {


    M2C_FIELD(arg0, s32 *, 0x7C) -= 1;
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 11.0f;
        func_8000E5C8_F1C8(M2C_FIELD(arg1, u16 *, 0x14), M2C_FIELD(arg1, u16 *, 0x16), M2C_FIELD(arg1, u16 *, 0x18), arg0 + 0x70, arg0 + 0x74, arg0 + 0x78);
        M2C_FIELD(arg0, s32 *, 0x94) = 0;
        M2C_FIELD(arg0, s32 *, 0x98) = (s32) M2C_FIELD(arg1, u16 *, 0x16);
        func_80034E8C_35A8C(func_801EBDF4_616874);
        func_80038838_39438(0x237);
        return;
    }
    func_801D9238_603CB8(arg0, 80.0f, 0xA);
    func_801D9620_6040A0(arg0, 0U, 0xA);
}
