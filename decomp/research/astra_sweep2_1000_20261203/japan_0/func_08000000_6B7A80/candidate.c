#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021BB8C_5D711C[];
#define call_func_8021BB8C_5D711C ((M2C_UNK (*)(void *, s32))func_8021BB8C_5D711C)
extern u8 func_8021DAEC_5D907C[];
#define call_func_8021DAEC_5D907C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DAEC_5D907C)
extern u8 func_802213C4_5DC954[];
#define call_func_802213C4_5DC954 ((M2C_UNK (*)(void *))func_802213C4_5DC954)
extern M2C_UNK func_080000C4_6B7B44;

void func_08000000_6B7A80(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x806008A0;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 0x8000);
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) M2C_FIELD(arg0, s32 *, 0xD0);
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    if (M2C_FIELD(arg0, u8 *, 0xEA) != 0) {
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x06C00300);
    }
    call_func_8021BB8C_5D711C(arg0,0);
    M2C_FIELD(arg1, f32 *, 0x1C) = 0.25f;
    M2C_FIELD(arg1, f32 *, 0x20) = 0.25f;
    M2C_FIELD(arg1, f32 *, 0x24) = 0.25f;
    call_func_8021DAEC_5D907C(arg0, 0x19, 0x3C, 0);
    call_func_802213C4_5DC954(arg0);
    call_func_80034E8C_35A8C(&func_080000C4_6B7B44);
}
