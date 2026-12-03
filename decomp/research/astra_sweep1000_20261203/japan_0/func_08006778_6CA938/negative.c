#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)
extern M2C_UNK func_0800676C_6CA92C;

void func_08006778_6CA938(void *arg0, M2C_UNK arg1) {
    void *var_v1;

    var_v1 = M2C_FIELD(arg0, void **, 0xDC);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x332;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2006E1;

    if (M2C_FIELD(var_v1, u8 *, 0xD0) == 0) {
        call_func_8021B3BC_5D694C(arg0, 1, 0.1f, 1);

    }
    if (M2C_FIELD(var_v1, u8 *, 0xD0) == 1) {
        call_func_8021B3BC_5D694C(arg0, 1, 0.1f, 1);

    }
    if (M2C_FIELD(var_v1, u8 *, 0xD0) == 2) {
        call_func_8021B3BC_5D694C(arg0, 1, 0.1f, 1);

    }
    if (M2C_FIELD(var_v1, u8 *, 0xD0) == 3) {
        call_func_8021B3BC_5D694C(arg0, 1, 0.1f, 1);

    }
    if (M2C_FIELD(var_v1, u8 *, 0xD0) == 4) {
        call_func_8021B3BC_5D694C(arg0, 3, 0.1f, 1);
    }
    call_func_80034E8C_35A8C(&func_0800676C_6CA92C);

    *(volatile s32 *)0x80000000 = 1;
}
