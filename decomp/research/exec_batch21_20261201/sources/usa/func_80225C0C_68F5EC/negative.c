#include "m2c_types.h"

void func_8000DBF0_E7F0(void *, void *, void *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
void *func_80034E08_35A08(s32, void *, s32);
extern u8 D_8006D920_6E520[];
extern u8 func_08003938_6D2A18[];
extern u8 func_8022564C_68F02C[];

void *func_80225C0C_68F5EC(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    void *temp_v0;

    temp_v0 = func_80034E08_35A08(arg0, func_8022564C_68F02C, 0);
    if (temp_v0 == NULL) {
        { *(volatile int *)0x80000000 = 1; } return NULL;
    }
    *(f32 *)((u8 *)temp_v0 + 0x70) = arg1;
    *(f32 *)((u8 *)temp_v0 + 0x7C) = arg2;
    *(f32 *)((u8 *)temp_v0 + 0x88) = arg3;
    func_8000DBF0_E7F0(temp_v0, (void *)((u32)(func_08003938_6D2A18 + 0x78) + 0x10000000), D_8006D920_6E520, arg1, arg2, arg3, 0, 0, 0, 0.5f, 0.5f, 0.5f, 0x4BC, 0);
    return temp_v0;
}
