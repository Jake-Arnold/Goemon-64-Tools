#include "m2c_types.h"


void func_80034E8C_35A8C(void *);
void func_80037890_38490(s32, s32, u32);
void func_8003790C_3850C(s32, s32);
void func_80038838_39438(s32);
void func_801D88EC_60336C(void *, void *);
void func_801E608C_610B0C(s32, s32, f32, s32);
void func_801E67C0_611240(void *, s32, f32, s32);
extern u8 D_80210B30_63B5B0[];
extern u8 func_80200F44_62B9C4[];

void func_80200E6C_62B8EC(void *arg0, void *arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    if (--M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        func_801D88EC_60336C(arg0, D_80210B30_63B5B0);
        func_80038838_39438(0x4A);
        func_801E67C0_611240(arg0, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, f32 *, 0xC) + 50.0f, M2C_FIELD(arg1, s32 *, 0x10));
        func_801E608C_610B0C(1, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10));
        func_8003790C_3850C(0, 0x78);
        func_80037890_38490(0, 1, 0xAAAAAAAA);
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x78;
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
        func_80034E8C_35A8C(func_80200F44_62B9C4);
    }
    M2C_FIELD(arg1, f32 *, 0xC) += 1.0f;
}
}
