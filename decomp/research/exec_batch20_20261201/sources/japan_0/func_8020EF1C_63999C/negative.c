#include "m2c_types.h"

void func_80034E8C_35A8C(void *);
void func_801D8604_603084(void *, void *);
void func_801D8738_6031B8(void *, f32);
extern u8 D_80211018_63BA98[];
extern u8 func_8020EFA0_639A20[];

void func_8020EF1C_63999C(void *arg0, void *arg1) {
    func_801D8738_6031B8(arg1, 60.0f);
    M2C_FIELD(arg1, u16 *, 0x16) += 8;
    if (M2C_FIELD(arg1, u16 *, 0x16) == 0x400) {
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
        M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        func_801D8604_603084(arg1, D_80211018_63BA98);
        func_80034E8C_35A8C(func_8020EFA0_639A20);
    }

    *(volatile int *)0x80000000 = 1;
}
