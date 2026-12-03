#include "m2c_types.h"


extern u8 func_80034E8C_35A8C[];
extern u8 func_8021BB68_5D70F8[];
extern u8 func_8021EFDC_5DA56C[];
extern u8 func_8021F080_5DA610[];
extern u8 func_8022982C_5E4DBC[];
extern u8 func_08001A9C_736F3C[];

void func_080019D8_736E78(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x22A;
    M2C_FIELD(arg0, s16 *, 0x5E) = 1;
    M2C_FIELD(arg0, u8 *, 0xD0) = 0xA0;
    M2C_FIELD(arg1, s32 *, 0x30) = ((s32 (*)(void *, u8, s32, s32, s32))func_8021EFDC_5DA56C)(arg0, M2C_FIELD(arg0, u8 *, 0xD0), 0xFA, 0xFA, 0xFA) | 0x20000000;
    ((void (*)(void *, s32))func_8021BB68_5D70F8)(arg0, 6);
    ((void (*)(void *))func_8021F080_5DA610)(arg0);
    ((void (*)(void *, s32, f32, s32))func_8022982C_5E4DBC)(arg0, 2, 1.0f, 1);
    ((void (*)(void *))func_80034E8C_35A8C)(func_08001A9C_736F3C);
}
