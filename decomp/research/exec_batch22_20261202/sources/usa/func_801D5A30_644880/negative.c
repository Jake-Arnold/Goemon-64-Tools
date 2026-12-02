#include "m2c_types.h"

void func_800352EC_35EEC(void *);
void func_801E8378_6571C8(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_801EE418_65D268[];
extern u8 func_08002644_6B1A54[];
extern u8 func_801D5AE4_644934[];

void func_801D5A30_644880(void *arg0, void *arg1) {
    M2C_FIELD(arg1, void **, 0x2C) = (void *)((u32)(func_08002644_6B1A54 + 0x2C) + 0x40000000);
    M2C_FIELD(arg1, void **, 0x30) = D_801EE418_65D268;
    M2C_FIELD(arg1, s8 *, 0x65) = 0;
    M2C_FIELD(arg0, s8 *, 0x9C) = 1;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0x28;
    M2C_FIELD(arg0, s16 *, 0xA2) = 0;
    M2C_FIELD(arg0, s16 *, 0xB8) = 0;
    M2C_FIELD(arg0, s16 *, 0xBC) = 0;
    M2C_FIELD(arg0, s16 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, f32 *, 0x60) = 200.0f;
    func_801E8378_6571C8(arg0, 0x30, 70.0f, -180.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    func_800352EC_35EEC(func_801D5AE4_644934);

    *(volatile int *)0x80000000 = 1;
}
