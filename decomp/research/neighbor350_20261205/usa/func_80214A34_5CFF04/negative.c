#include "m2c_types.h"
extern char func_8003521C_35E1C;
extern char func_80218DA8_5D4278;
extern char func_80219E70_5D5340;
extern char func_8021A310_5D57E0;
extern char func_80214AEC_5CFFBC[];
extern char func_80216E1C_5D22EC;

void func_80214A34_5CFF04(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x64) = 0x4006E0;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 2);
    M2C_FIELD(arg0, s8 *, 0x4C) = 7;
    M2C_FIELD(arg0, s16 *, 0x5E) = 1;
    ((void (*)(void*,int))&func_80216E1C_5D22EC)(arg0,3);
    ((void (*)(void *,s32,s32,s32))&func_80218DA8_5D4278)(arg0, 0x1F4, 0x32, 0);
    ((void (*)(void *, s32, s32))&func_80219E70_5D5340)(arg0, 8, 0);
    ((M2C_UNK (*)(void *))&func_8021A310_5D57E0)(arg0);
    ((void (*)(void *))&func_8003521C_35E1C)(func_80214AEC_5CFFBC);
}
