#include "m2c_types.h"

extern void func_8000D9B0_E5B0(s32, s32, void *, s32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
extern s32 func_80034A78_35678(s32, void *, s32);
extern u8 D_80073400_74000[];
extern u8 func_08006164_6CA324[];
extern u8 func_8022D634_696D24[];

s32 func_8022D640_696D30(s32 arg0, s32 arg1, f32 arg2, f32 arg3) {
    s32 temp_v0;

    temp_v0 = func_80034A78_35678(arg0, func_8022D634_696D24, 0);
    if (temp_v0 == 0) {
        { *(volatile int *)0x80000000 = 1; } return 0;
    }
    func_8000D9B0_E5B0(temp_v0, (s32)(func_08006164_6CA324 + 0xDC) + 0x40000000, D_80073400_74000, arg1, arg2, arg3, 0, 0, 0, 1.0f, 1.0f, 1.0f, 0x4E4, 0);
    return temp_v0;
}
