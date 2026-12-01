#include "m2c_types.h"

extern f32 D_8020E128_639508;
extern void *D_8020EED0_63A2B0;

void func_801EA074_615454(void) {
    void *temp_v0;
    void *temp_v1;

    temp_v0 = M2C_FIELD(D_8020EED0_63A2B0, void **, 0x1D8);
    temp_v1 = M2C_FIELD(temp_v0, void **, 0x18);
    if ((M2C_FIELD(temp_v1, f32 *, 8) <= -450.0f) || (M2C_FIELD(temp_v1, f32 *, 8) >= 450.0f) || (M2C_FIELD(temp_v1, f32 *, 0x10) <= D_8020E128_639508) || (M2C_FIELD(temp_v1, f32 *, 0x10) >= -110.0f)) {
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
