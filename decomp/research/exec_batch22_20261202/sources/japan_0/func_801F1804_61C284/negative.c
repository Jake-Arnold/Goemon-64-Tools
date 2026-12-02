#include "m2c_types.h"

void func_8000EC10_F810(void *, s32, s32, s32, s32);
void func_80034B44_35744(void);
void func_801DB86C_6062EC(void *);
extern u8 D_80214600_63F080[];

void func_801F1804_61C284(void *arg0, void *arg1) {
    void *v0 = M2C_FIELD(*(void **)D_80214600_63F080, void **, 0x1D8);
    if (M2C_FIELD(v0, s32 *, 0xD8) != 5) {
        func_80034B44_35744();
        return;
    }
    if (M2C_FIELD(arg1, f32 *, 0x1C) <= M2C_FIELD(arg0, f32 *, 0x90)) {
        M2C_FIELD(arg1, f32 *, 0x1C) += M2C_FIELD(arg0, f32 *, 0x90) / 10.0f;
        M2C_FIELD(arg1, f32 *, 0x20) += M2C_FIELD(arg0, f32 *, 0x90) / 10.0f;
        M2C_FIELD(arg1, f32 *, 0x24) += M2C_FIELD(arg0, f32 *, 0x90) / 10.0f;
    } else {
        func_801DB86C_6062EC(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x90) = (M2C_FIELD(arg0, s32 *, 0x90) + 4) & 0x3FF;
    func_8000EC10_F810(arg1, M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(arg0, s32 *, 0x74), M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(arg0, s32 *, 0x90));
    if (M2C_FIELD(arg1, f32 *, 0x10) >= 0.0f) {
        func_80034B44_35744();
    }

    *(volatile int *)0x80000000 = 1;
}
