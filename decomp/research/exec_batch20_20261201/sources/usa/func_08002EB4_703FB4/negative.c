#include "m2c_types.h"

extern void func_080029CC_703ACC(void *);
extern u8 func_80024038_24C38[];
extern u8 func_8003521C_35E1C[];
extern u8 func_08002F58_704058[];
extern u8 D_8015CDC0[];
extern u8 D_801FC60C_5B851C[];

void func_08002EB4_703FB4(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;
    f32 var_f12;

    temp_f0 = M2C_FIELD(*(void **)D_801FC60C_5B851C, f32 *, 0x10);
    temp_f2 = M2C_FIELD(arg1, f32 *, 0x10);
    var_f12 = (temp_f0 < temp_f2) ? -(temp_f0 - temp_f2) : (temp_f0 - temp_f2);
    if (var_f12 < 200.0f) {
        ((void (*)(s32))func_80024038_24C38)(0x19F);
        *(s16 *)D_8015CDC0 = 1;
        ((void (*)(void *))func_8003521C_35E1C)(func_08002F58_704058);
    }
    func_080029CC_703ACC(arg0);
    M2C_FIELD(arg0, s16 *, 0xD4) = 0;
    M2C_FIELD(arg0, s16 *, 0xDE) = 0;

    *(volatile int *)0x80000000 = 1;
}
