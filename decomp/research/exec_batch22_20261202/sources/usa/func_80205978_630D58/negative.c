#include "m2c_types.h"

s32 func_8000E28C_EE8C(f32, f32, f32, f32);
f32 func_8000EDF4_F9F4(f32, f32, f32, f32, f32, f32);
void func_8003521C_35E1C(void *);
extern u8 D_8020EED0_63A2B0[];
extern u8 func_80205A04_630DE4[];

void func_80205978_630D58(void *arg0, void *arg1) {
    void *temp_v1;
    void *temp_v0;

    temp_v1 = M2C_FIELD(*(void **)D_8020EED0_63A2B0, void **, 0x1D8);
    temp_v0 = M2C_FIELD(temp_v1, void **, 0x18);
    M2C_FIELD(arg0, f32 *, 0x90) = func_8000EDF4_F9F4(
        M2C_FIELD(temp_v0, f32 *, 8),
        0.0f,
        M2C_FIELD(temp_v0, f32 *, 0x10),
        M2C_FIELD(arg1, f32 *, 8),
        0.0f,
        M2C_FIELD(arg1, f32 *, 0x10)
    );
    M2C_FIELD(arg0, s32 *, 0x94) = func_8000E28C_EE8C(
        M2C_FIELD(arg1, f32 *, 8),
        M2C_FIELD(arg1, f32 *, 0x10),
        M2C_FIELD(temp_v0, f32 *, 8),
        M2C_FIELD(temp_v0, f32 *, 0x10)
    );
    func_8003521C_35E1C(func_80205A04_630DE4);

    *(volatile int *)0x80000000 = 1;
}
