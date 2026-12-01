#include "m2c_types.h"

extern f32 D_80213858_63E2D8;
extern void *D_80214600_63F080;

void func_801EF7A4_61A224(void) {
    void *temp_v0;
    void *temp_v1;

    temp_v0 = M2C_FIELD(D_80214600_63F080, void **, 0x1D8);
    temp_v1 = M2C_FIELD(temp_v0, void **, 0x18);
    if ((M2C_FIELD(temp_v1, f32 *, 8) <= -450.0f) || (M2C_FIELD(temp_v1, f32 *, 8) >= 450.0f) || (M2C_FIELD(temp_v1, f32 *, 0x10) <= D_80213858_63E2D8) || (M2C_FIELD(temp_v1, f32 *, 0x10) >= -110.0f)) {
        M2C_FIELD(temp_v0, f32 *, 0x70) = 0.0f;
        M2C_FIELD(temp_v0, f32 *, 0x78) = 0.0f;
    }
    if (M2C_FIELD(temp_v1, f32 *, 8) <= -450.0f) {
        M2C_FIELD(temp_v1, f32 *, 8) = -450.0f;
    }
    if (M2C_FIELD(temp_v1, f32 *, 8) >= 450.0f) {
        M2C_FIELD(temp_v1, f32 *, 8) = 450.0f;
    }
    if (M2C_FIELD(temp_v1, f32 *, 0x10) <= -2000.0f) {
        M2C_FIELD(temp_v1, f32 *, 0x10) = -2000.0f;
    }
    if (M2C_FIELD(temp_v1, f32 *, 0x10) >= -110.0f) {
        M2C_FIELD(temp_v1, f32 *, 0x10) = -110.0f;
    }

    *(volatile int *)0x80000000 = 1;
}
