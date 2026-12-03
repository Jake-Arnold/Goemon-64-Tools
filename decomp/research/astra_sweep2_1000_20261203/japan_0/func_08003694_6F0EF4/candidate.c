#include "m2c_types.h"
extern u8 func_80003D40_4940[];
#define call_func_80003D40_4940 ((f32 (*)(u16))func_80003D40_4940)
extern u8 func_80003DD0_49D0[];
#define call_func_80003DD0_49D0 ((f32 (*)(u16))func_80003DD0_49D0)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern M2C_UNK func_08003750_6F0FB0;

void func_08003694_6F0EF4(void *arg0, void *arg1) {
M2C_FIELD(arg0, u16 *, 0xEE) = (M2C_FIELD(arg0, u16 *, 0xEE)-1) & 0x3ff;
    M2C_FIELD(arg1, f32 *, 8) = (f32) ((call_func_80003D40_4940(M2C_FIELD(arg0, u16 *, 0xEE)) * 70.0f) + -10.0f);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) ((call_func_80003DD0_49D0(M2C_FIELD(arg0, u16 *, 0xEE)) * 70.0f) + 5.0f);
    if (M2C_FIELD(arg0, u16 *, 0xEE) == 0) {
        call_func_80034E8C_35A8C(&func_08003750_6F0FB0);
    }
}
