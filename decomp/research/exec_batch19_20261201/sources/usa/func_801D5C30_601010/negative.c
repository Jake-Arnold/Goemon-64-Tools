#include "m2c_types.h"

extern void func_8000E28C_EE8C(f32, f32, f32, f32);
extern void func_8000E630_F230(f32, u16, f32 *, f32 *);
extern void func_801D5CB8_601098(s32, f32, f32, u16, f32, f32, f32);

void func_801D5C30_601010(s32 arg0, f32 arg1, f32 arg2, u16 arg3, u16 arg4) {
    f32 sp34;
    f32 sp30;
    f32 sp2C;

    func_8000E630_F230(10.0f, arg4, &sp34, &sp2C);
    func_801D5CB8_601098(arg0, arg1, arg2, arg3, sp34, 0.0f, sp2C);
    func_8000E28C_EE8C(arg1, arg2, 0.0f, 0.0f);

    *(volatile int *)0x80000000 = 1;
}
