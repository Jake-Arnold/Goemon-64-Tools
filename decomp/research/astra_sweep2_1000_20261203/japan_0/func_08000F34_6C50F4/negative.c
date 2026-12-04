#include "m2c_types.h"
extern u8 func_80023AB0_246B0[];
#define call_func_80023AB0_246B0 ((void (*)(s32))func_80023AB0_246B0)
extern u8 func_80023B54_24754[];
#define call_func_80023B54_24754 ((M2C_UNK (*)(M2C_UNK))func_80023B54_24754)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern M2C_UNK D_80162420_163020;
extern M2C_UNK func_08001018_6C51D8;

void func_08000F34_6C50F4(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    s32 temp_v0;

    M2C_FIELD(&D_80162420_163020, f32 *, 0x184) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(&D_80162420_163020, f32 *, 0x188) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(&D_80162420_163020, f32 *, 0x18C) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A)--;
    if (temp_v0 == 0) {
        temp_f0 = M2C_FIELD(arg1, f32 *, 8);
        if ((temp_f0 > -107.0f) && (temp_f0 < -88.0f)) {
            temp_f0_2 = M2C_FIELD(arg1, f32 *, 0x10);
            if ((temp_f0_2 > -46.0f) && (temp_f0_2 < -30.0f)) {
                call_func_80023AB0_246B0(6);
                call_func_80023B54_24754(6);
            }
        }
        call_func_80034E8C_35A8C(&func_08001018_6C51D8);
    }

    *(volatile s32 *)0x80000000 = 1;
}
