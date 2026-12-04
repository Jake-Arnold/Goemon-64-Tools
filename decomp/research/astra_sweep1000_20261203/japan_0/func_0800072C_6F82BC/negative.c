#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021BB68_5D70F8[];
#define call_func_8021BB68_5D70F8 ((M2C_UNK (*)(void *, s32))func_8021BB68_5D70F8)
extern u8 func_8021EFDC_5DA56C[];
#define call_func_8021EFDC_5DA56C ((s32 (*)(void *, s32, s32, s32, s32))func_8021EFDC_5DA56C)
extern f32 D_08007AA4_6FF634;
extern M2C_UNK func_080007F4_6F8384;

void func_0800072C_6F82BC(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_8021EFDC_5DA56C(arg0, 0x96, 0, 0, 0) | 0x20000000);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x20;
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = 0;
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    if (M2C_FIELD(arg0, u8 *, 0xD0) != 0) {
        M2C_FIELD(arg1, s16 *, 0x14) = 0x200;
    }
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    M2C_FIELD(arg0, f32 *, 0xD4) = (f32) D_08007AA4_6FF634;
    call_func_8021BB68_5D70F8(arg0, 9);
    call_func_80034E8C_35A8C(&func_080007F4_6F8384);

    *(volatile s32 *)0x80000000 = 1;
}
