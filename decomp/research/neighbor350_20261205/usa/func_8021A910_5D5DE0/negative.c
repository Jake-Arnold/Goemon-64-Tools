#include "m2c_types.h"
extern M2C_UNK D_8015CC30_15D830;
extern void *D_801FC604_5B8514;

void func_8021A910_5D5DE0(void *arg0) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0x1c);
    if ((M2C_FIELD(arg0, s32 *, 0x64) & 0x4000) && (temp_v0 == M2C_FIELD(D_801FC604_5B8514, void **, 0xA0))) {
        M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x118) = (f32) M2C_FIELD(temp_v0, f32 *, 8);
        M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x11C) = (f32) M2C_FIELD(temp_v0, f32 *, 0xC);
        M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x120) = (f32) M2C_FIELD(temp_v0, f32 *, 0x10);
        M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x124) = (u16) M2C_FIELD(temp_v0, u16 *, 0x14);
        M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x126) = (u16) M2C_FIELD(temp_v0, u16 *, 0x16);
        M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x128) = (u16) M2C_FIELD(temp_v0, u16 *, 0x18);
    }
}
