#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(void *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)
extern u8 func_80220194_5DB724[];
#define call_func_80220194_5DB724 ((s32 (*)(void *, u16, s32))func_80220194_5DB724)
extern M2C_UNK func_080002C4_6D86C4;

void func_08000240_6D8640(void *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        call_func_8021B3BC_5D694C(arg0, 1, 0.6666666865348816f, 1);
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x28U;
        call_func_80220194_5DB724(arg0, M2C_FIELD(arg1, u16 *, 0x16), 0x3FC00000);
        call_func_80034E8C_35A8C(&func_080002C4_6D86C4);
    }

    *(volatile s32 *)0x80000000 = 1;
}
