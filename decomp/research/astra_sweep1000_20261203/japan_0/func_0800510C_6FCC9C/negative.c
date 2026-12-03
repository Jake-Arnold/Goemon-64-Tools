#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)
extern const f32 D_08007BD4_6FF764;
extern M2C_UNK D_8023C848_5F7DD8;
extern M2C_UNK func_080051B0_6FCD40;

void func_0800510C_6FCC9C(void *arg0, void *arg1) {
    f32 scale;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x242;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E0;
    M2C_FIELD(arg0, s32 *, 0x64) = 2;
    call_func_8021B3BC_5D694C(arg0, 4, 0.25f, 0);     scale=D_08007BD4_6FF764;
    M2C_FIELD(arg0, s8 *, 0x6C) = 4;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_8023C848_5F7DD8 | 0x40000000);
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    call_func_80034E8C_35A8C(&func_080051B0_6FCD40);

    *(volatile s32 *)0x80000000 = 1;
}
