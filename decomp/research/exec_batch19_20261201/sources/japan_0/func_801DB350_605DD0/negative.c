#include "m2c_types.h"

extern void func_8000E04C_EC4C(f32, f32, f32, f32);
extern void func_8000E3F0_EFF0(f32, u16, f32 *, f32 *);
extern void func_801DB3D8_605E58(s32, f32, f32, u16, f32, f32, f32);

void func_801DB350_605DD0(s32 arg0, f32 arg1, f32 arg2, u16 arg3, u16 arg4) {
    f32 sp34;
    f32 sp30;
    f32 sp2C;

    func_8000E3F0_EFF0(10.0f, arg4, &sp34, &sp2C);
    func_801DB3D8_605E58(arg0, arg1, arg2, arg3, sp34, 0.0f, sp2C);
    func_8000E04C_EC4C(arg1, arg2, 0.0f, 0.0f);

    *(volatile int *)0x80000000 = 1;
}
