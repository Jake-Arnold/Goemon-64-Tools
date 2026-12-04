#include "m2c_types.h"
extern s32 D_8020F410_639E90[];

void func_801D89F4_603474(u8 *arg0, s32 *arg1, u8 arg2) {s32 val;
    u32 temp_t6;
    u8 *temp_v1;

    temp_t6 = arg2;
    if (arg0 != NULL) {
        temp_v1 = arg0 + temp_t6;
        M2C_FIELD(temp_v1, s8 *, 0x8C) = 0;
        M2C_FIELD(temp_v1, s8 *, 0x90) = 0;
        val = *arg1;
        M2C_FIELD((arg0 + (D_8020F410_639E90[temp_t6] * 8)), s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) + val + 0xF8000000);
    }
}
