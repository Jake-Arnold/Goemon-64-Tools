#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021BB68_5D70F8[];
#define call_func_8021BB68_5D70F8 ((M2C_UNK (*)(void *, s32))func_8021BB68_5D70F8)
extern u8 func_8021DAEC_5D907C[];
#define call_func_8021DAEC_5D907C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DAEC_5D907C)
extern u8 func_8021DB18_5D90A8[];
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)
extern const f32 D_08007ACC_6FF65C;
extern M2C_UNK func_08001AD8_6F9668;

void func_08001A10_6F95A0(void *arg0, void *arg1) {
    f32 scale;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E1;
    M2C_FIELD(arg0, s32 *, 0x64) = 2;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x194;
    call_func_8021BB68_5D70F8(arg0, 3);
    call_func_8021DB18_5D90A8(arg0, 0, 0, 0);
    call_func_8021DAEC_5D907C(arg0, 0, 0, 0);     scale=D_08007ACC_6FF65C;
    M2C_FIELD(arg0, s16 *, 0x96) = 1;
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    call_func_80034E8C_35A8C(&func_08001AD8_6F9668);

    *(volatile s32 *)0x80000000 = 1;
}
