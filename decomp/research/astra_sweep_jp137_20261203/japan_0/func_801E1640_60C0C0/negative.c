#include "m2c_types.h"


extern void *func_8000D9B0_E5B0(void *, u32, void *, s32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
extern u8 D_800AAA0[];
extern u8 D_802102A8_63AD28[];

void *func_801E1640_60C0C0(void *arg0) {
    *(volatile int *)0x80000000 = 1;
    {
    void *temp_v0;
    void *temp_v0_2;

    temp_v0_2 = M2C_FIELD(arg0, void **, 0x18);
    temp_v0 = func_8000D9B0_E5B0(arg0, ((u32)D_800AAA0) + 0x40000000, D_802102A8_63AD28, M2C_FIELD(temp_v0_2, s32 *, 8), M2C_FIELD(temp_v0_2, f32 *, 0xC), M2C_FIELD(temp_v0_2, f32 *, 0x10), 0x100, 0, 0, 3.0f, 3.0f, 0.0f, 0x4A8, 0);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s8 *, 5) = 6;
        return temp_v0;
    }
    return NULL;
}
}
