#include "m2c_types.h"
extern char func_8003521C_35E1C;
extern char func_80216E1C_5D22EC;
extern char func_8021A26C_5D573C;
extern f32 D_08005808_6EE958;
extern M2C_UNK func_08004C18_6EDD68;

void func_08004B34_6EDC84(void *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xD0);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x333;
    M2C_FIELD(arg0, u8 *, 0xDD) = 0U;
    if (temp_v0 == 1) {
        ((M2C_UNK (*)(void *, int))&func_80216E1C_5D22EC)(arg0,0);
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    } else if (temp_v0 == 2) {
        ((M2C_UNK (*)(void *, int))&func_80216E1C_5D22EC)(arg0,2);
        M2C_FIELD(arg0, s8 *, 0x6C) = 2;
    }
{float scale=D_08005808_6EE958;
M2C_FIELD(arg1, f32 *, 0x24) = scale;
M2C_FIELD(arg1, f32 *, 0x20) = scale;
M2C_FIELD(arg1, f32 *, 0x1C) = scale;
}
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, u8, M2C_UNK, M2C_UNK, s32))&func_8021A26C_5D573C)(arg0, M2C_FIELD(arg0, u8 *, 0xDD), 0, 0, 0) | 0x40000000 | 0x20000000);
    ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)(&func_08004C18_6EDD68);

    *(volatile s32 *)0x80000000 = 1;
}
