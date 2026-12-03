#include "m2c_types.h"


void func_8000D9B0_E5B0(s32, void *, void *, s32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
s32 func_80034A78_35678(s32, void *, s32);
extern u8 D_80073400_74000[];
extern u8 D_8022FEF4_6995E4[];
extern u8 func_08003EE0_6C80A0[];
extern u8 func_8022AB58_694248[];

s32 func_8022AB84_694274(s32 arg0, s32 arg1, f32 arg2, f32 arg3) {
    s32 temp_v0;
    f32 scale;

    temp_v0 = func_80034A78_35678(arg0, func_8022AB58_694248, 0);
    if (temp_v0 == 0) {
        return 0;
    }
    scale = *(f32 *)D_8022FEF4_6995E4;
    func_8000D9B0_E5B0(temp_v0, (void *)((u32)(func_08003EE0_6C80A0 + 0x50) + 0x40000000), D_80073400_74000, arg1, arg2, arg3, 0x8000, 0x8000, 0x8000, scale, scale, scale, 0x4E2, 0);
    return temp_v0;
}
