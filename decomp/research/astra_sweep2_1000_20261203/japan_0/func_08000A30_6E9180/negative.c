#include "m2c_types.h"
extern u8 func_08003000_6EB750[];
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern M2C_UNK func_08000AA4_6E91F4;

void func_08000A30_6E9180(void *arg0, M2C_UNK arg1) {
    s32 (*sp1C[1])(void *, s32);

    sp1C[0] = (s32 (*)(void *, s32))func_08003000_6EB750;
    sp1C[0](arg0, 0);
    if (!(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
        sp1C[0](arg0, 0);
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x1F;
        call_func_80034E8C_35A8C(&func_08000AA4_6E91F4);
    }
}
