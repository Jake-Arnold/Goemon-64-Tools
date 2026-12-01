#include "m2c_types.h"

void func_8000E39C_EF9C(f32, f32, f32, f32, void *);
void func_8000E68C_F28C(f32, u16, u16, f32 *, f32 *, f32 *);
void func_8000EB50_F750(f32, f32, f32, void *);
void func_8003521C_35E1C(void *);
extern u8 func_801DC7DC_607BBC[];

void func_801DC73C_607B1C(void *arg0, void *arg1) {
    f32 sp2C;
    f32 sp28;
    f32 sp24;

    func_8000E68C_F28C(1000.0f, M2C_FIELD(arg0, u16 *, 0x92), M2C_FIELD(arg0, u16 *, 0x96), &sp2C, &sp28, &sp24);
    func_8000E39C_EF9C(10.0f, sp2C, sp28, sp24, arg0);
    func_8000EB50_F750(sp2C, sp28, sp24, arg1);
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg1, f32 *, 0x28) = 1.0f;
    func_8003521C_35E1C(func_801DC7DC_607BBC);

    *(volatile int *)0x80000000 = 1;
}
