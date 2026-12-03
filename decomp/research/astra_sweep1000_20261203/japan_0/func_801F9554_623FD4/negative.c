#include "m2c_types.h"
s32 func_8000E04C_EC4C(f32,f32,f32,f32);
void func_8000E3F0_EFF0(f32,u16,u8 *,u8 *);
void func_80034E8C_35A8C(u8 *);
void func_801D8738_6031B8(u8 *,f32);
void func_801FCE00_627880(u8 *);

extern u8 func_801F95E8_624068[];
void func_801F9554_623FD4(u8 *arg0, u8 *arg1) {
    func_801D8738_6031B8(arg1, 40.0f);
    func_801FCE00_627880(arg0);
    func_8000E3F0_EFF0(704.0f, func_8000E04C_EC4C(M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0x10), 0.0f, 0.0f), arg0 + 0x90, arg0 + 0x94);
    M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = -8.0f;
    func_80034E8C_35A8C(func_801F95E8_624068);
}
