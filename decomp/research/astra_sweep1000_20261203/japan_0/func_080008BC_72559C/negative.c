#include "m2c_types.h"
extern char func_80013D54_14954;
extern char func_8021B3BC_5D694C;
extern char func_8021BF18_5D74A8;
extern char func_80035124_35D24[];
extern M2C_UNK D_80162420_163020;

void *func_080008BC_72559C(void *arg0, f32 arg1, f32 arg2, f32 arg3, u16 arg4) {
    void *temp_v0;
    void *temp_v1;

    temp_v0 = ((void * (*)(void *, void *, s32))&func_8021BF18_5D74A8)(arg0, func_80035124_35D24, 0);
    M2C_FIELD(temp_v0, s16 *, 0x28) = 0x3D;
    M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(u16))&func_80013D54_14954)(0x3DU);
    M2C_FIELD(temp_v0, u8 *, 0x74) = (u8) M2C_FIELD(&D_80162420_163020, u8 *, 0xD8);
    M2C_FIELD(&D_80162420_163020, u8 *, 0xD8) = (u8) (M2C_FIELD(&D_80162420_163020, u8 *, 0xD8) + 1);
    M2C_FIELD(temp_v0, s32 *, 0x60) = 0x21;
    M2C_FIELD(temp_v0, s16 *, 0x5E) = 0x2FB;
    temp_v1 = M2C_FIELD(temp_v0, void **, 0x18);
    M2C_FIELD(temp_v1, f32 *, 8) = arg1;
    M2C_FIELD(temp_v1, f32 *, 0xC) = arg2;
    M2C_FIELD(temp_v1, f32 *, 0x10) = arg3;
    M2C_FIELD(temp_v1, u16 *, 0x16) = arg4;
    ((void (*)(void *,s32,f32,s32))&func_8021B3BC_5D694C)(temp_v0, 0, 0.125f, 1);
{ *(volatile s32 *)0x80000000 = 1; } return temp_v0;
}
