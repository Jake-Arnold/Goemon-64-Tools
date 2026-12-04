#include "m2c_types.h"
extern unsigned char func_80003D40_4940[];
#define CALL_func_80003D40_4940 ((f32 (*)(u16))func_80003D40_4940)
extern unsigned char func_80003DD0_49D0[];
#define CALL_func_80003DD0_49D0 ((f32 (*)(u16))func_80003DD0_49D0)

void func_08001874_70D804(void *arg0, u16 arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    struct { void *slot;char suf[4]; } box;

    box.slot = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(box.slot, f32 *, 0x10) = (f32) (CALL_func_80003DD0_49D0(arg1) * 185.0f);
    M2C_FIELD(box.slot, f32 *, 8) = (f32) (CALL_func_80003D40_4940(arg1) * 185.0f);
    M2C_FIELD(box.slot, u16 *, 0x16) = arg1;
}
}
