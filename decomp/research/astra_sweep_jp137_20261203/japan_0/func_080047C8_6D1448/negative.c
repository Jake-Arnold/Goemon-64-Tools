#include "m2c_types.h"


extern u8 func_80034E8C_35A8C[];
extern u8 func_8021BB68_5D70F8[];
extern u8 func_8021EFDC_5DA56C[];
extern u8 func_8021F080_5DA610[];
extern u8 func_8022982C_5E4DBC[];
extern u8 func_08004898_6D1518[];

void func_080047C8_6D1448(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s16 *, 0x5E) = 2;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2A;
    M2C_FIELD(arg0, u8 *, 0xD0) = 0xFF;
    M2C_FIELD(arg1, s32 *, 0x30) = ((s32 (*)(void *, u8, u8, u8, s32))func_8021EFDC_5DA56C)(arg0, M2C_FIELD(arg0, u8 *, 0xD0), M2C_FIELD(arg0, u8 *, 0xD8), M2C_FIELD(arg0, u8 *, 0xD9), M2C_FIELD(arg0, u8 *, 0xDA)) | 0x40000000 | 0x20000000;
    ((void (*)(void *, s32))func_8021BB68_5D70F8)(arg0, 6);
    ((void (*)(void *, s32, s32, s32))func_8022982C_5E4DBC)(arg0, 2, 0x3F800000, 1);
    ((void (*)(void *))func_8021F080_5DA610)(arg0);
    ((void (*)(void *))func_80034E8C_35A8C)(func_08004898_6D1518);
}
