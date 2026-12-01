#include "m2c_types.h"

void func_800352EC_35EEC(void *);
void func_801E8378_6571C8(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_801EE418_65D268[];
extern u8 func_08000000_6AC550[];
extern u8 func_801D7300_646150[];

void func_801D7270_6460C0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, u32 *, 0x2C) = (u32)(func_08000000_6AC550 + 0x64) + 0x10000000;
    M2C_FIELD(arg1, void **, 0x30) = D_801EE418_65D268;
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = 0x200;
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
    func_801E8378_6571C8(arg0, 0x30, 35.0f, 75.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    func_800352EC_35EEC(func_801D7300_646150);

    *(volatile int *)0x80000000 = 1;
}
