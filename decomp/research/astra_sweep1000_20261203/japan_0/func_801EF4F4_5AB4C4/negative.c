#include "m2c_types.h"
void func_801EF4F4_5AB4C4(void *arg0, void *arg1, void *arg2, f32 arg3) {
    M2C_FIELD(arg0, f32 *, 0x6C) += M2C_FIELD(arg0, f32 *, 0x78); M2C_FIELD(arg0, f32 *, 0x70) += M2C_FIELD(arg0, f32 *, 0x7C); M2C_FIELD(arg0, f32 *, 0x74) += M2C_FIELD(arg0, f32 *, 0x80); M2C_FIELD(arg0, f32 *, 0xC4) += M2C_FIELD(arg0, f32 *, 0x6C); M2C_FIELD(arg0, f32 *, 0xC8) += M2C_FIELD(arg0, f32 *, 0x70); M2C_FIELD(arg0, f32 *, 0xCC) += M2C_FIELD(arg0, f32 *, 0x74); M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(arg2, f32 *, 8) + M2C_FIELD(arg0, f32 *, 0xC4); M2C_FIELD(arg1, f32 *, 0xC) = M2C_FIELD(arg2, f32 *, 0xC) + M2C_FIELD(arg0, f32 *, 0xC8) + arg3; M2C_FIELD(arg1, f32 *, 0x10) = M2C_FIELD(arg2, f32 *, 0x10) + M2C_FIELD(arg0, f32 *, 0xCC);

    *(volatile s32 *)0x80000000 = 1;
}
