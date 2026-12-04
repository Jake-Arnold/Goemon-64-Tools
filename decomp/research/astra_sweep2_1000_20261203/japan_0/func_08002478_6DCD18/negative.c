#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(void *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)
extern M2C_UNK func_080024DC_6DCD7C;

void func_08002478_6DCD18(void *arg0, M2C_UNK arg1) {
    if (!(M2C_FIELD(arg0, s32 *, 0x69) & 0x20)) {
        call_func_8021B3BC_5D694C(arg0, 0, 0.0f, 1);
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        call_func_80034E8C_35A8C(&func_080024DC_6DCD7C);
    }
}
