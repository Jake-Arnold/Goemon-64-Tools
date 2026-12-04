#include "m2c_types.h"
extern char func_8003521C_35E1C;
extern char func_80216DF8_5D22C8;
extern char func_8021A26C_5D573C;
extern char func_80224ABC_5DFF8C;
extern M2C_UNK func_080002F0_6E9440;

void func_0800021C_6E936C(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))&func_8021A26C_5D573C)(arg0, 0xFF, 0, 0, 0) | 0x40000000 | 0x20000000);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x22;
    ((M2C_UNK (*)(void *, M2C_UNK))&func_80216DF8_5D22C8)(arg0, 5);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_80224ABC_5DFF8C)(arg0, 2, 0x3F000000, 1);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + 30.0f);
    M2C_FIELD(arg1, u16 *, 0x16) = 0x8000;
    M2C_FIELD(arg1, f32 *, 0x20) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x1C) = 0.0f;
    ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)(&func_080002F0_6E9440);

    *(volatile s32 *)0x80000000 = 1;
}
