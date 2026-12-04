#include "m2c_types.h"
extern char func_80034E8C_35A8C;
extern char func_8021DB18_5D90A8;
extern char func_8021EBE0_5DA170;
extern char func_8021F080_5DA610;
extern char func_80219884_5D4E14[];
extern char func_8021BB8C_5D711C;

void func_802197CC_5D4D5C(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 2);
    M2C_FIELD(arg0, s8 *, 0x4C) = 7;
    M2C_FIELD(arg0, s16 *, 0x5E) = 1;
    ((void (*)(void*,int))&func_8021BB8C_5D711C)(arg0,3);
    ((void (*)(void *,s32,s32,s32))&func_8021DB18_5D90A8)(arg0, 0x1F4, 0x32, 0);
    ((void (*)(void *, s32, s32))&func_8021EBE0_5DA170)(arg0, 8, 0);
    ((M2C_UNK (*)(void *))&func_8021F080_5DA610)(arg0);
    ((void (*)(void *))&func_80034E8C_35A8C)(func_80219884_5D4E14);

    *(volatile s32 *)0x80000000 = 1;
}
