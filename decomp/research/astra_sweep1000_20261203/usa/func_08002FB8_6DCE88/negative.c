#include "m2c_types.h"
extern char func_8003521C_35E1C;
extern char func_8021664C_5D1B1C;
extern char func_80218DCC_5D429C;
extern char func_8021DF60_5D9430;
extern M2C_UNK func_08003084_6DCF54;

void func_08002FB8_6DCE88(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s8 *, 0xD8) = 1;
    M2C_FIELD(arg0, f32 *, 0xE4) = (f32) (M2C_FIELD(arg0, f32 *, 0xE4) + 4.0f);
    ((s32 (*)(void *, s32, s32, s32, s32)) &func_8021DF60_5D9430)(arg0, (s32) M2C_FIELD(arg0, f32 *, 0xE4), 0xFF, 0, 0);
    if (M2C_FIELD(arg1, u8 *, 0x7C) & 2) {
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) & ~1);
        ((void (*)(void *, s32, s32, s32)) &func_8021664C_5D1B1C)(arg0, 0, 0x3FC00000, 2);
        ((M2C_UNK (*)(void *, M2C_UNK)) &func_80218DCC_5D429C)(arg0, 1);
        ((void (*)(void*)) &func_8003521C_35E1C)(&func_08003084_6DCF54);
    }

    *(volatile s32 *)0x80000000 = 1;
}
