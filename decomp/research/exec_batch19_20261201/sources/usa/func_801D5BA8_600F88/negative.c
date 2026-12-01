#include "m2c_types.h"

extern void func_8000E630_F230(f32, u16, f32 *, f32 *);
extern void func_801D5CB8_601098(s32, f32, f32, u16, f32, f32, f32);

void func_801D5BA8_600F88(s32 arg0, u16 arg1, u16 arg2, u16 arg3) {
    f32 sp3C;
    f32 sp38;
    f32 vec[3];

    func_8000E630_F230(10.0f, arg1, &sp3C, &sp38);
    func_8000E630_F230(10.0f, arg3, &vec[2], &vec[0]);
    func_801D5CB8_601098(arg0, sp3C, sp38, arg2, vec[2], 0.0f, vec[0]);

    *(volatile int *)0x80000000 = 1;
}
