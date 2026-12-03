#include "m2c_types.h"

extern char func_80034E8C_35A8C;
extern char func_8021BB8C_5D711C;
extern char func_8021F080_5DA610;
extern void *D_8020151C_5BD4EC;
extern M2C_UNK func_08001344_721294;

void func_08001290_7211E0(void *arg0, void *arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x220;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x2C4;
    ((M2C_UNK  (*)(void *, M2C_UNK))&func_8021BB8C_5D711C)(arg0, 2);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x14;
    ((M2C_UNK (*)(void *))&func_8021F080_5DA610)(arg0);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(D_8020151C_5BD4EC, f32 *, 8);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) ((f64) M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0xC) + 20.0);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0x10);
    ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)(&func_08001344_721294);
}
}
