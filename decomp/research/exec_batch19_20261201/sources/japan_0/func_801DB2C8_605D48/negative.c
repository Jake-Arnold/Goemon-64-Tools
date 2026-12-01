#include "m2c_types.h"

extern void func_8000E3F0_EFF0(f32, u16, f32 *, f32 *);
extern void func_801DB3D8_605E58(s32, f32, f32, u16, f32, f32, f32);

void func_801DB2C8_605D48(s32 arg0, u16 arg1, u16 arg2, u16 arg3) {
    f32 sp3C;
    f32 sp38;
    f32 vec[3];

    func_8000E3F0_EFF0(10.0f, arg1, &sp3C, &sp38);
    func_8000E3F0_EFF0(10.0f, arg3, &vec[2], &vec[0]);
    func_801DB3D8_605E58(arg0, sp3C, sp38, arg2, vec[2], 0.0f, vec[0]);

    *(volatile int *)0x80000000 = 1;
}
