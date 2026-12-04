#include "m2c_types.h"
s16 func_8000E7B4_F3B4(f32, f32, void *);
void func_8000EC10_F810(s32, f32, f32, f32, u16);
void func_80034E8C_35A8C(void *);
void func_801D88EC_60336C(void *, void *);
void func_801DB86C_6062EC(void *);
extern M2C_UNK D_802108D0_63B350;
extern f64 D_80213828_63E2A8;
extern f32 D_80213830_63E2B0;
extern M2C_UNK func_801ECE44_6178C4;
extern M2C_UNK func_801ED114_617B94;

void func_801ECD14_617794(void *arg0, void *arg1) {
    f64 temp_f0;
    s32 temp_t7;

    temp_f0 = (f64) M2C_FIELD(arg0, f32 *, 0x74);
    if (temp_f0 < 15.0) {
        M2C_FIELD(arg0, f32 *, 0x74) = (f32) (temp_f0 + D_80213828_63E2A8);
    }
    M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x94) = M2C_FIELD(arg0, s32 *, 0x94) - 0x20;
    if (M2C_FIELD(arg0, s32 *, 0x94) == 0) {
        if (M2C_FIELD(arg1, f32 *, 0x10) < D_80213830_63E2B0) {
            M2C_FIELD(arg0, f32 *, 0x74) = 15.0f;
            func_80034E8C_35A8C(&func_801ECE44_6178C4);
            goto block_6;
        }
        M2C_FIELD(arg0, s32 *, 0xB0) = 1;
        M2C_FIELD(arg1, s16 *, 0x14) = 0;
        M2C_FIELD(arg1, s16 *, 0x16) = func_8000E7B4_F3B4(0.0f, 0.0f, arg1);
        M2C_FIELD(arg1, s16 *, 0x18) = 0;
        func_801D88EC_60336C(arg0, &D_802108D0_63B350);
        M2C_FIELD(arg1, f32 *, 0x28) = (f32) (M2C_FIELD(arg1, f32 *, 0x94) - 1.0f);
        func_80034E8C_35A8C(&func_801ED114_617B94);
        return;
    }
block_6:
    func_801DB86C_6062EC(arg0);
    func_8000EC10_F810((s32) arg1, M2C_FIELD(arg0, f32 *, 0x70), M2C_FIELD(arg0, f32 *, 0x74), M2C_FIELD(arg0, f32 *, 0x78), (u16) M2C_FIELD(arg0, s32 *, 0x94));
}
