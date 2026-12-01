#include "m2c_types.h"

void func_8000E15C_ED5C(f32, f32, f32, f32, void *);
void func_8000E44C_F04C(f32, u16, u16, f32 *, f32 *, f32 *);
void func_8000E910_F510(f32, f32, f32, void *);
void func_80034E8C_35A8C(void *);
extern u8 func_801E1EFC_60C97C[];

void func_801E1E5C_60C8DC(void *arg0, void *arg1) {
    f32 sp2C;
    f32 sp28;
    f32 sp24;

    func_8000E44C_F04C(1000.0f, M2C_FIELD(arg0, u16 *, 0x92), M2C_FIELD(arg0, u16 *, 0x96), &sp2C, &sp28, &sp24);
    func_8000E15C_ED5C(10.0f, sp2C, sp28, sp24, arg0);
    func_8000E910_F510(sp2C, sp28, sp24, arg1);
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg1, f32 *, 0x28) = 1.0f;
    func_80034E8C_35A8C(func_801E1EFC_60C97C);

    *(volatile int *)0x80000000 = 1;
}
