#include "m2c_types.h"
extern u8 func_8021F254_5DA7E4[];
#define call_func_8021F254_5DA7E4 ((void (*)(void *, s32))func_8021F254_5DA7E4)

void func_08000968_6DF0F8(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        call_func_8021F254_5DA7E4(arg0, 0x40000000);
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
    }

    *(volatile s32 *)0x80000000 = 1;
}
