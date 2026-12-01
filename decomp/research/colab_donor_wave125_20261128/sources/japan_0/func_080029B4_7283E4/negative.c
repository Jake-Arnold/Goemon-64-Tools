#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8022051C_5DBAAC[];

void func_080029B4_7283E4(void *arg0, s32 arg1) {
    if (((s32 (*)(void *, f32))func_8022051C_5DBAAC)(arg0, (f32) M2C_FIELD(arg0, s32 *, 0xC0)) == 0) {
        ((void (*)(s32))func_80034E8C_35A8C)(M2C_FIELD(arg0, s32 *, 0xBC));
        M2C_FIELD(arg0, void (**)(void *, s32), 0xC)(arg0, M2C_FIELD(arg0, s32 *, 0x18));
    }

    *(volatile int *)0x80000000 = 1;
}
