#include "m2c_types.h"
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((M2C_UNK (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)
extern const f32 D_08007CF8_6FB1D8;
extern M2C_UNK func_08006000_6F94E0;

void func_08005F6C_6F944C(void *arg0, void *arg1) {
    f32 scale;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x23F;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E0;
    M2C_FIELD(arg0, s32 *, 0x64) = 2;
    call_func_8021664C_5D1B1C(arg0, 0xD, 0.05f, 0);     scale=D_08007CF8_6FB1D8;
    M2C_FIELD(arg0, s8 *, 0x6C) = 4;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    call_func_8003521C_35E1C(&func_08006000_6F94E0);

    *(volatile s32 *)0x80000000 = 1;
}
