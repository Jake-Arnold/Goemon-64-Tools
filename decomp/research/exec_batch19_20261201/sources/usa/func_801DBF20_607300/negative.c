#include "m2c_types.h"

extern void *func_8000DBF0_E7F0(void *, u32, void *, s32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
extern u8 D_800AA80[];
extern u8 D_8020AB78_635F58[];

void *func_801DBF20_607300(void *arg0) {
    void *temp_v0;
    void *temp_v0_2;

    temp_v0_2 = M2C_FIELD(arg0, void **, 0x18);
    temp_v0 = func_8000DBF0_E7F0(arg0, ((u32)D_800AA80) + 0x40000000, D_8020AB78_635F58, M2C_FIELD(temp_v0_2, s32 *, 8), M2C_FIELD(temp_v0_2, f32 *, 0xC), M2C_FIELD(temp_v0_2, f32 *, 0x10), 0x100, 0, 0, 3.0f, 3.0f, 0.0f, 0x4A8, 0);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s8 *, 5) = 6;
        { *(volatile int *)0x80000000 = 1; } return temp_v0;
    }
    return NULL;
}
