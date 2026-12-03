#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_80038808_39408[];
#define call_func_80038808_39408 ((M2C_UNK (*)(s32))func_80038808_39408)
extern u8 func_80224F80_5E0510[];
#define call_func_80224F80_5E0510 ((s32 (*)(void *, s32))func_80224F80_5E0510)
extern M2C_UNK func_08008294_6C0014;

void func_0800821C_6BFF9C(void *arg0, M2C_UNK arg1) {
    u16 temp_v0;

    if (M2C_FIELD(arg0, u16 *, 0x8A)-- == 0) {
        call_func_80038808_39408(0x182);
    }
    if (call_func_80224F80_5E0510(arg0, 4) == 0) {
        call_func_80034E8C_35A8C(&func_08008294_6C0014);
    }
}
