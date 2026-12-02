#include "m2c_types.h"

extern u8 func_8000F420_10020[];
extern u8 func_8003521C_35E1C[];
extern u8 func_8021C628_5D7AF8[];
extern u8 D_8015CC30_15D830[];
extern u8 D_8020CBF0_5C8B00[];
extern u8 func_08002EA4_6D1F84[];

void func_08002DF4_6D1ED4(void *arg0, s32 arg1) {
    if (!(*(s32 *)((u8 *)arg0 + 0x68) & 0x20)) {
        ((void (*)(void *, f32, s32))func_8021C628_5D7AF8)(arg0, 4.0f, arg1);
        if ((*(u8 *)(D_8015CC30_15D830 + 0x13A))++ & 1) {
            ((void (*)(s32, void *, s32, f32))func_8000F420_10020)(0x257, D_8020CBF0_5C8B00, arg1, 400.0f);
        } else {
            ((void (*)(s32, void *, s32, f32))func_8000F420_10020)(0x258, D_8020CBF0_5C8B00, arg1, 400.0f);
        }
        ((void (*)(void *))func_8003521C_35E1C)(func_08002EA4_6D1F84);
    }

    *(volatile int *)0x80000000 = 1;
}
