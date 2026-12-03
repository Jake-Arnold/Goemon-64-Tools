#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(void *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)
extern u8 func_80224FDC_5E056C[];
#define call_func_80224FDC_5E056C ((void (*)(void *, s32, s32, s32))func_80224FDC_5E056C)
extern M2C_UNK func_08002E64_6BABE4;
extern M2C_UNK func_08002F98_6BAD18;

void func_08002DD0_6BAB50(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x8D) == 1) {
        call_func_80034E8C_35A8C(&func_08002F98_6BAD18);
        return;
    }
    call_func_8021B3BC_5D694C(arg0, 3, 0.3333333432674408f, 0);
    call_func_80224FDC_5E056C(arg0, 0x80, 0x80, 0xFF);
    call_func_80034E8C_35A8C(&func_08002E64_6BABE4);
}
