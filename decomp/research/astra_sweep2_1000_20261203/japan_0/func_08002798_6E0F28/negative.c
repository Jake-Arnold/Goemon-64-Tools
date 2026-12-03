#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021FE0C_5DB39C[];
#define call_func_8021FE0C_5DB39C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021FE0C_5DB39C)
extern u8 func_80220194_5DB724[];
#define call_func_80220194_5DB724 ((M2C_UNK (*)(void *, u16, f32, void *))func_80220194_5DB724)
extern M2C_UNK func_08002714_6E0EA4;

void func_08002798_6E0F28(void *arg0, void *arg1) {
    u32 flag; s32 temp_v0;

    if (M2C_FIELD(arg0, u8 *, 0xD8) != 0) {
        call_func_80220194_5DB724(arg0, M2C_FIELD(arg1, u16 *, 0x16), 1.35f, arg1);
    } else {
        call_func_80220194_5DB724(arg0, M2C_FIELD(arg1, u16 *, 0x16), 0.9f, arg1);
    }
    flag = M2C_FIELD(arg0, u16 *, 0x8A)-- == 0;
    if (flag) {
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        call_func_80034E8C_35A8C(&func_08002714_6E0EA4);
    }
    call_func_8021FE0C_5DB39C(arg0, 0, 0);

    *(volatile s32 *)0x80000000 = 1;
}
