#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)
extern u8 func_8021DB3C_5D90CC[];
#define call_func_8021DB3C_5D90CC ((M2C_UNK (*)(void *, M2C_UNK))func_8021DB3C_5D90CC)
extern M2C_UNK func_08001B54_6E02E4;

void func_08001FC4_6E0754(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x68);
    if (!(temp_v0 & 0x20) && (M2C_FIELD(arg1, u8 *, 0x7C) & 2)) {
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (temp_v0 & ~1);
        call_func_8021B3BC_5D694C(arg0, 0, 0.25f, 1);
        call_func_8021DB3C_5D90CC(arg0, 1);
        temp_f0 = M2C_FIELD(arg1, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0xD4) = (f32) ((temp_f0 - (f32) M2C_FIELD(arg0, s16 *, 0xA0)) + temp_f0);
        temp_f2 = M2C_FIELD(arg1, f32 *, 0x10);
        M2C_FIELD(arg0, f32 *, 0xD8) = (f32) ((temp_f2 - (f32) M2C_FIELD(arg0, s16 *, 0xA2)) + temp_f2);
        call_func_80034E8C_35A8C(&func_08001B54_6E02E4);
    }

    *(volatile s32 *)0x80000000 = 1;
}
