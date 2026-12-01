#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021E548_5D9AD8[];
extern u8 func_08002798_6E0F28[];

void func_08002714_6E0EA4(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xD8) != 0) {
        if (((s32 (*)(void *, s32))func_8021E548_5D9AD8)(arg0, 0x20) == 0) {
            M2C_FIELD(arg0, s16 *, 0x8A) = 0x1E;
            goto block_5;
        }
    } else if (((s32 (*)(void *, s32))func_8021E548_5D9AD8)(arg0, 0x10) == 0) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x3C;
block_5:
        ((void (*)(void *))func_80034E8C_35A8C)(func_08002798_6E0F28);
    }

    *(volatile int *)0x80000000 = 1;
}
