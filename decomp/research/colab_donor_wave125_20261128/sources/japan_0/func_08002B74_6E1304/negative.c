#include "m2c_types.h"

extern u8 func_8021FE0C_5DB39C[];
extern u8 func_80220874_5DBE04[];

void func_08002B74_6E1304(void *arg0, M2C_UNK arg1) {
    if (((s32 (*)(void *, f32, f32, s32))func_80220874_5DBE04)(arg0, (f32) M2C_FIELD(arg0, s16 *, 0xA0), (f32) M2C_FIELD(arg0, s16 *, 0xA2), 0x40000000) == 0) {
        M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) & 0xFEFFFFFF;
        ((void (*)(void *, s32, s32))func_8021FE0C_5DB39C)(arg0, 0, 1);
    }

    *(volatile int *)0x80000000 = 1;
}
