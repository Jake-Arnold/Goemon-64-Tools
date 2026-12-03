#include "m2c_types.h"
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80216E1C_5D22EC[];
#define call_func_80216E1C_5D22EC ((M2C_UNK (*)(void *,s32))func_80216E1C_5D22EC)
extern f32 D_08008A40_6C8190;
extern M2C_UNK func_08004F74_6C46C4;

void func_08004ED4_6C4624(void *arg0, void *arg1) {
    f32 sc;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E1;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 0x4000);
    call_func_80216E1C_5D22EC(arg0, 0);
    sc=D_08008A40_6C8190;
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = 1;
    M2C_FIELD(arg1, f32 *, 0x1C)=sc;
    M2C_FIELD(arg1, f32 *, 0x20)=sc;
    M2C_FIELD(arg1, f32 *, 0x24)=sc;
    M2C_FIELD(arg1, f32 *, 8) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = -272.0f;
    call_func_8003521C_35E1C(&func_08004F74_6C46C4);

    *(volatile s32 *)0x80000000 = 1;
}
