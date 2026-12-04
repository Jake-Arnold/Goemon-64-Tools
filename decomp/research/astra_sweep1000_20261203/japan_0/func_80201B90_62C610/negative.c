#include "m2c_types.h"
s32 func_8000DB18_E718(s32);
s32 func_8000E2A4_EEA4(f32, f32, f32, f32, f32 *, f32 *, f32 *);
void func_80034E8C_35A8C(u8 *);
void func_801D88EC_60336C(u8 *,u8 *);
extern char func_80201C40_62C6C0[];
extern M2C_UNK D_80210B78_63B5F8;

void func_80201B90_62C610(u8 *arg0, u8 *arg1) {
    func_801D88EC_60336C(arg0, &D_80210B78_63B5F8);
    M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x90) = (s32) ((func_8000DB18_E718(0xC8) / 100) + 2);
    func_8000E2A4_EEA4(6.0f, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), arg0 + 0x70, arg0 + 0x74, arg0 + 0x78);
    func_80034E8C_35A8C(func_80201C40_62C6C0);
    M2C_FIELD(arg0, f32 *, 0x74) = 2.0f;

    *(volatile s32 *)0x80000000 = 1;
}
