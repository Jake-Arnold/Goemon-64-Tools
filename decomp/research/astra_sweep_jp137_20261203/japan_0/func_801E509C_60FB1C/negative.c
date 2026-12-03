#include "m2c_types.h"


extern s32 func_8000DCD0_E8D0(u8 *, u8 *, s32, s32, s32, s32);
extern void func_80034B44_35744(void);
extern f32 func_801D8660_6030E0(u8 *, f32);
extern u8 D_80210250_63ACD0[];

void func_801E509C_60FB1C(u8 *arg0, u8 *arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    *(s32 *)(arg0 + 0x90) -= 6;
    *(s32 *)(arg1 + 0x30) = (func_8000DCD0_E8D0(arg0, D_80210250_63ACD0, 0, 0, 0, *(s32 *)(arg0 + 0x90)) | 0x40000000) | 0x20000000;
    if (func_801D8660_6030E0(arg1, 40.0f) == 0.0f) {
        func_80034B44_35744();
    }
}
}
