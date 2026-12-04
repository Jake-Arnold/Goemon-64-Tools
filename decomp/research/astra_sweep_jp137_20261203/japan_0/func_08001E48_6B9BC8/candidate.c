#include "m2c_types.h"


extern u8 func_80034E8C_35A8C[];
extern u8 func_802206F8_5DBC88[];
extern f32 D_801624C8_1630C8[];
extern void *D_8020151C_5BD4EC;
extern u8 func_08001EC4_6B9C44[];

void func_08001E48_6B9BC8(void *arg0, void *arg1) {
    M2C_FIELD(arg0, f32 *, 0x7C) = D_801624C8_1630C8[0xE0 / sizeof(f32)];
    if (((s32 (*)(void *, s32, s32, s32, f32))func_802206F8_5DBC88)(arg0, M2C_FIELD(D_8020151C_5BD4EC, s32 *, 8), M2C_FIELD(D_8020151C_5BD4EC, s32 *, 0xC), M2C_FIELD(D_8020151C_5BD4EC, s32 *, 0x10), 3.0f) == 0) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0xA;
        ((void (*)(void *))func_80034E8C_35A8C)(func_08001EC4_6B9C44);
    }
}
