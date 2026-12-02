#include "m2c_types.h"

s32 func_8000E04C_EC4C(f32, f32, f32, f32);
f32 func_8000EBB4_F7B4(f32, f32, f32, f32, f32, f32);
void func_80034E8C_35A8C(void *);
extern u8 D_80214600_63F080[];
extern u8 func_8020B134_635BB4[];

void func_8020B0A8_635B28(void *arg0, void *arg1) {
    void *temp_v1;
    void *temp_v0;

    temp_v1 = M2C_FIELD(*(void **)D_80214600_63F080, void **, 0x1D8);
    temp_v0 = M2C_FIELD(temp_v1, void **, 0x18);
    M2C_FIELD(arg0, f32 *, 0x90) = func_8000EBB4_F7B4(
        M2C_FIELD(temp_v0, f32 *, 8),
        0.0f,
        M2C_FIELD(temp_v0, f32 *, 0x10),
        M2C_FIELD(arg1, f32 *, 8),
        0.0f,
        M2C_FIELD(arg1, f32 *, 0x10)
    );
    M2C_FIELD(arg0, s32 *, 0x94) = func_8000E04C_EC4C(
        M2C_FIELD(arg1, f32 *, 8),
        M2C_FIELD(arg1, f32 *, 0x10),
        M2C_FIELD(temp_v0, f32 *, 8),
        M2C_FIELD(temp_v0, f32 *, 0x10)
    );
    func_80034E8C_35A8C(func_8020B134_635BB4);

    *(volatile int *)0x80000000 = 1;
}
