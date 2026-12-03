#include "m2c_types.h"
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)(void *))func_8003521C_35E1C)
extern u8 func_8021DF60_5D9430[];
#define call_func_8021DF60_5D9430 ((s32 (*)(void *, s32, s32, s32, s32))func_8021DF60_5D9430)
extern M2C_UNK D_8015CC30_15D830;
extern M2C_UNK func_08000970_6C8B80;

void func_080008BC_6C8ACC(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0xE8) - 0x20;
    if (temp_v0 > 0) {
        M2C_FIELD(arg0, u16 *, 0xE8) = (u16) temp_v0;
        call_func_8021DF60_5D9430(arg0, M2C_FIELD(arg0, u16 *, 0xE8), 0xFF, 0xFF, 0xFF);
        return;
    }
    M2C_FIELD(arg0, u16 *, 0xE8) = 0U;
    call_func_8021DF60_5D9430(arg0, M2C_FIELD(arg0, u16 *, 0xE8), 0xFF, 0xFF, 0xFF);
    M2C_FIELD(arg0, s8 *, 0xD0) = 0;
    M2C_FIELD(&D_8015CC30_15D830, s32 *, 0x184) = (s32) (M2C_FIELD(&D_8015CC30_15D830, s32 *, 0x184) | 1);
    call_func_8003521C_35E1C(&func_08000970_6C8B80);
}
