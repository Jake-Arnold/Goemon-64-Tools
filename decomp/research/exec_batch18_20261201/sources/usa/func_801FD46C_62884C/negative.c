#include "m2c_types.h"

s32 func_8000E28C_EE8C(f32, f32, f32, f32);
void func_8000E630_F230(f32, u16, void *, void *);
s16 func_8000E9F4_F5F4(f32, f32, void *);
void func_8003521C_35E1C(void *);
void func_801D3018_5FE3F8(void *, f32);
extern u8 func_801FD500_6288E0[];

void func_801FD46C_62884C(u8 *arg0, void *arg1) {
    func_801D3018_5FE3F8(arg1, 80.0f);
    func_8000E630_F230(430.0f, func_8000E28C_EE8C(M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0x10), 0.0f, 0.0f), arg0 + 0x90, arg0 + 0x94);
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = func_8000E9F4_F5F4(0.0f, 0.0f, arg1);
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    func_8003521C_35E1C(func_801FD500_6288E0);

    *(volatile int *)0x80000000 = 1;
}
