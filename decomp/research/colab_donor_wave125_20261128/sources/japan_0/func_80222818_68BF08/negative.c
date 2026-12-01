#include "m2c_types.h"

s32 func_8000D9B0_E5B0(s32, s32, s32, s32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
s32 func_80034A78_35678(s32, void *, s32);
extern u8 D_8022F050_698740[];
extern f32 D_8022FB08_6991F8;
extern u8 func_08001F7C_6B5E7C[];
extern u8 func_802223BC_68BAAC[];

s32 func_80222818_68BF08(s32 arg0, s32 arg1, f32 arg2, f32 arg3) {
    s32 sp44;
    void *temp_v1;
    f32 temp_f0;

    sp44 = func_80034A78_35678(arg0, func_802223BC_68BAAC, 0);
    if (sp44 == 0) {
        { *(volatile int *)0x80000000 = 1; } return 0;
    }
    temp_f0 = D_8022FB08_6991F8;
    temp_v1 = (void *)(sp44 + 0x5C);
    M2C_FIELD(temp_v1, s32 *, 0x2C) = func_8000D9B0_E5B0(
        sp44,
        (s32)(func_08001F7C_6B5E7C + 0x14) + 0x10000000,
        (s32)D_8022F050_698740 | 0x10000000,
        arg1,
        arg2,
        arg3,
        0,
        0,
        0,
        temp_f0,
        temp_f0,
        temp_f0,
        0x4E1,
        0
    );
    M2C_FIELD(temp_v1, f32 *, 0xC) = 255.0f;
    return sp44;
}
