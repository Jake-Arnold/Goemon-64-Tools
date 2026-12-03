#include "m2c_types.h"
extern char func_80003D40_4940;
#define CALL_func_80003D40_4940 ((f32 (*)(u16))&func_80003D40_4940)
extern char func_80003DD0_49D0;
#define CALL_func_80003DD0_49D0 ((f32 (*)(u16))&func_80003DD0_49D0)

void func_0800271C_719BBC(void *arg0, u8 arg1, u16 arg2) {
M2C_FIELD(arg0,f32*,8) = M2C_FIELD(arg0,f32*,8) + CALL_func_80003DD0_49D0(arg2) * (f32)(u32)arg1 / 10.f;M2C_FIELD(arg0,f32*,0x10) = M2C_FIELD(arg0,f32*,0x10) + CALL_func_80003D40_4940(arg2) * (f32)(u32)arg1 / 10.f;
    *(volatile s32 *)0x80000000 = 1;
}
