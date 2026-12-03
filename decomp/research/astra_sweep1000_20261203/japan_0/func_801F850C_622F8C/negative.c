#include "m2c_types.h"
void func_8000E15C_ED5C(f32,f32,f32,f32,u8 *);
void func_8000E3F0_EFF0(f32,u16,u8 *,u8 *);
void func_8000E9C4_F5C4(f32,f32,f32,f32,f32,f32,u8 *,u8 *);
void func_80034E8C_35A8C(u8 *);
void func_801FC76C_6271EC(void);
u8 * func_801FD088_627B08(void);

extern u8 func_801F8608_623088[];
extern f64 D_80213D90_63E810;

void func_801F850C_622F8C(u8 *arg0, u8 *arg1) {


    M2C_FIELD(arg0, s32 *, 0x90) = (s32) ((M2C_FIELD(arg0, s32 *, 0x90) + M2C_FIELD(arg0, s32 *, 0x94)) & 0x3FF);
    func_8000E3F0_EFF0(-2048.0f, M2C_FIELD(arg0, u16 *, 0x92), arg1 + 8, arg1 + 0x10);
    M2C_FIELD(arg1, f32 *, 0xC) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x7C) -= 1;
    if (M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
        func_8000E15C_ED5C(20.0f, 0.0f, (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x20) * D_80213D90_63E810), 0.0f, arg0);
        func_8000E9C4_F5C4(M2C_FIELD(arg0, f32 *, 0x70), M2C_FIELD(arg0, f32 *, 0x74), M2C_FIELD(arg0, f32 *, 0x78), 0.0f, 0.0f, 0.0f, arg1 + 0x14, arg1 + 0x16);
        M2C_FIELD(arg1, s8 *, 0x64) = 0;
        func_801FC76C_6271EC();
        func_801FD088_627B08();
        func_80034E8C_35A8C(func_801F8608_623088);
    }
}
