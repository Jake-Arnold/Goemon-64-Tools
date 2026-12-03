#include "m2c_types.h"


extern u8 func_80034E8C_35A8C[];
extern u8 func_8021BB68_5D70F8[];
extern u8 func_8021EFDC_5DA56C[];
extern u8 func_8021F080_5DA610[];
extern u8 func_8022982C_5E4DBC[];
extern u8 func_08004B94_6D1814[];

void func_08004ACC_6D174C(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7f;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x22;
    M2C_FIELD(arg0, u8 *, 0xD0) = 0xFFU;
    M2C_FIELD(arg1, s32 *, 0x30) = ((s32 (*)(void *, u8, s32, s32, s32))func_8021EFDC_5DA56C)(arg0, M2C_FIELD(arg0, u8 *, 0xD0), 0, 0, 0) | 0x40000000 | 0x20000000;
    ((void (*)(void *, s32))func_8021BB68_5D70F8)(arg0, 4);
    ((void (*)(void *, s32, s32, s32))func_8022982C_5E4DBC)(arg0, 1, 0x3F800000, 2);
    ((void (*)(void *))func_8021F080_5DA610)(arg0);
    ((void (*)(void *))func_80034E8C_35A8C)(func_08004B94_6D1814);
}
