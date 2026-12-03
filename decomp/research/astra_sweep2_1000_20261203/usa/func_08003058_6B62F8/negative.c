#include "m2c_types.h"
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern M2C_UNK D_8015CC30_15D830;
extern M2C_UNK func_080030D0_6B6370;

void func_08003058_6B62F8(void *arg0, void *arg1) {
    s16 temp_t1;

    M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(arg1, u16 *, 0x16) + M2C_FIELD(&D_8015CC30_15D830, u8 *, 0x184)) & 0x3FE);
    if (++M2C_FIELD(&D_8015CC30_15D830, u8 *, 0x184) >= 0x40) {
        M2C_FIELD(&D_8015CC30_15D830, u8 *, 0x184) = 0x40U;
        M2C_FIELD(arg0, s32 *, 0xE8) = (s32) (M2C_FIELD(arg0, s32 *, 0xE8) | 0x400000);
        call_func_8003521C_35E1C(&func_080030D0_6B6370);
    }
}
