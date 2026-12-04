#include "m2c_types.h"

void func_8000DBF0_E7F0(s32, void *, void *, s32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
s32 func_80034E08_35A08(s32, void *, s32);
extern u8 D_8006D920_6E520[];
extern u8 D_8022B114_694AF4[];
extern u8 func_08003F20_6B71C0[];
extern u8 func_80225D78_68F758[];

s32 func_80225DA4_68F784(s32 arg0, s32 arg1, f32 arg2, f32 arg3) {
    s32 temp_v0;
    f32 scale;

    temp_v0 = func_80034E08_35A08(arg0, func_80225D78_68F758, 0);
    if (temp_v0 == 0) {
        { *(volatile int *)0x80000000 = 1; } return 0;
    }
    scale = *(f32 *)D_8022B114_694AF4;
    func_8000DBF0_E7F0(temp_v0, (void *)((u32)(func_08003F20_6B71C0 + 0x10) + 0x40000000), D_8006D920_6E520, arg1, arg2, arg3, 0x8000, 0x8000, 0x8000, scale, scale, scale, 0x4E2, 0);
    return temp_v0;
}
