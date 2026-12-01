#include "m2c_types.h"

extern s32 func_8000DF10_EB10(u8 *, u8 *, s32, s32, s32, s32);
extern void func_80034ED4_35AD4(void);
extern f32 func_801D2F40_5FE320(u8 *, f32);
extern u8 D_8020AB20_635F00[];

void func_801DF960_60AD40(u8 *arg0, u8 *arg1) {
    *(s32 *)(arg0 + 0x90) -= 6;
    *(s32 *)(arg1 + 0x30) = (func_8000DF10_EB10(arg0, D_8020AB20_635F00, 0, 0, 0, *(s32 *)(arg0 + 0x90)) | 0x40000000) | 0x20000000;
    if (func_801D2F40_5FE320(arg1, 40.0f) == 0.0f) {
        func_80034ED4_35AD4();
    }

    *(volatile int *)0x80000000 = 1;
}
