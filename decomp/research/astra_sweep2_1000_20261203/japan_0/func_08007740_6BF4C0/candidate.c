#include "m2c_types.h"
extern u8 func_80023B54_24754[];
#define call_func_80023B54_24754 ((s32 (*)(M2C_UNK))func_80023B54_24754)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern M2C_UNK func_080077B8_6BF538;
extern M2C_UNK func_0800794C_6BF6CC;

void func_08007740_6BF4C0(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    if (call_func_80023B54_24754(0xB) != 0) {
        call_func_80034E8C_35A8C(&func_0800794C_6BF6CC);
        return;
    }
    if ((temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A)--) == 0) {
        call_func_80034E8C_35A8C(&func_080077B8_6BF538);
    }
}
