#include "m2c_types.h"
extern char func_80034E8C_35A8C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern char func_8021BB8C_5D711C[];
#define CALL_func_8021BB8C_5D711C ((M2C_UNK (*)(void*,int))func_8021BB8C_5D711C)
extern M2C_UNK func_080049B0_70A050;

void func_080049BC_70A05C(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x312;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x80000000;
    M2C_FIELD(arg0, s32 *, 0x64) = 2;
    CALL_func_8021BB8C_5D711C(arg0,0);
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    M2C_FIELD(arg1, f32 *, 8) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = 225.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = 340.0f;
    CALL_func_80034E8C_35A8C(&func_080049B0_70A050);

    *(volatile s32 *)0x80000000 = 1;
}
