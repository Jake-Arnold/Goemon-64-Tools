#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(void *))func_80034E8C_35A8C)
extern u8 func_8021BB8C_5D711C[];
#define call_func_8021BB8C_5D711C ((void (*)(void *, s32))func_8021BB8C_5D711C)
extern u8 func_8021DB18_5D90A8[];
#define call_func_8021DB18_5D90A8 ((s32 (*)(void *, s32, s32, s32))func_8021DB18_5D90A8)
extern u8 func_8021EFDC_5DA56C[];
#define call_func_8021EFDC_5DA56C ((s32 (*)(void *, s32, s32, s32, s32))func_8021EFDC_5DA56C)
extern u8 func_80222A20_5DDFB0[];
#define call_func_80222A20_5DDFB0 ((s32 (*)(void *, u8, s32, s32, s32))func_80222A20_5DDFB0)
extern u8 func_80222ABC_5DE04C[];
#define call_func_80222ABC_5DE04C ((s32 (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_80222ABC_5DE04C)
extern f32 D_0800C24C_6C3FCC;
extern M2C_UNK func_08000718_6B8498;

void func_08000590_6B8310(void *arg0, void *arg1) {
    f32 var_f0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xE8);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x324;
    M2C_FIELD(arg0, u8 *, 0xEC) = 0x40U;
    M2C_FIELD(arg0, s8 *, 0x6D) = 1;
    if (temp_v0 & 0x100) {
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_80222A20_5DDFB0(arg0, M2C_FIELD(arg0, u8 *, 0xEC), 0, 0xFF, 0) | 0x20000000);
    } else if (temp_v0 & 0x4000) {
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_80222ABC_5DE04C(arg0, (s32) M2C_FIELD(arg0, u8 *, 0xEC) / 4, 0, 0xFF, 0) | 0x20000000);
    } else {
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_8021EFDC_5DA56C(arg0, M2C_FIELD(arg0, u8 *, 0xEC), 0, 0xFF, 0) | 0x20000000);
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    call_func_8021BB8C_5D711C(arg0, 0x12);
    call_func_8021DB18_5D90A8(arg0, 0, 0, 0);
    if (M2C_FIELD(arg0, s32 *, 0xE8) & 0x4000) {
        var_f0 = D_0800C24C_6C3FCC;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
    } else {
        var_f0 = 1.0f;
        M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
        M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
        M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    }
    call_func_80034E8C_35A8C(&func_08000718_6B8498);
}
