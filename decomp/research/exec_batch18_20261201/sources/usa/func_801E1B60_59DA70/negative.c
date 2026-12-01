#include "m2c_types.h"

s32 func_8003F1D8_3FDD8(void);
void func_801DACDC_596BEC(void *, s32);
void func_80221ED4_5DD3A4(void *);
extern u8 D_3AE22[];
extern s8 D_800C7AE3;
extern s32 D_8015C5C8_15D1C8;

void func_801E1B60_59DA70(void *arg0) {
    void *temp_v0 = M2C_FIELD(arg0, void **, 0x18);

    if ((M2C_FIELD(arg0, u8 *, 0xCD) == 4) && (0.0f == M2C_FIELD(temp_v0, f32 *, 0x70)) && (func_8003F1D8_3FDD8() == 0)) {
        func_80221ED4_5DD3A4(arg0);
        if (D_3AE22[D_8015C5C8_15D1C8] == 0) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0) = 0;
            M2C_FIELD(arg0, u8 *, 0xCD) = 0;
            D_800C7AE3 = 0;
            M2C_FIELD(arg0, s32 *, 0xE0) = 0;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s32 *, 0x38) = 0;
            func_801DACDC_596BEC(arg0, 0);
        }
    }

    *(volatile int *)0x80000000 = 1;
}
