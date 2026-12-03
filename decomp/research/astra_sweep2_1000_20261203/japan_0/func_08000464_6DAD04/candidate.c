#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern M2C_UNK func_080004E4_6DAD84;

void func_08000464_6DAD04(void *arg0, void *arg1) {
    f32 var_f6;
    u32 temp_v0;
    u8 temp_t8;

    M2C_FIELD(arg1, u16 *, 0x14) = (u16) (M2C_FIELD(arg1, u16 *, 0x14) - 0x20);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) (((f32)(u32)M2C_FIELD(arg0,u8 *,0x9A) / (f32)(s32)8) + M2C_FIELD(arg1, f32 *, 0xC));
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        call_func_80034E8C_35A8C(&func_080004E4_6DAD84);
    }
}
