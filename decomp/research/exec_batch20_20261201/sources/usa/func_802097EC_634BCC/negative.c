#include "m2c_types.h"

void func_8003521C_35E1C(void *);
void func_801D2EE4_5FE2C4(void *, void *);
void func_801D3018_5FE3F8(void *, f32);
extern u8 D_8020B8E8_636CC8[];
extern u8 func_80209870_634C50[];

void func_802097EC_634BCC(void *arg0, void *arg1) {
    func_801D3018_5FE3F8(arg1, 60.0f);
    M2C_FIELD(arg1, u16 *, 0x16) += 8;
    if (M2C_FIELD(arg1, u16 *, 0x16) == 0x400) {
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
        M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        func_801D2EE4_5FE2C4(arg1, D_8020B8E8_636CC8);
        func_8003521C_35E1C(func_80209870_634C50);
    }

    *(volatile int *)0x80000000 = 1;
}
