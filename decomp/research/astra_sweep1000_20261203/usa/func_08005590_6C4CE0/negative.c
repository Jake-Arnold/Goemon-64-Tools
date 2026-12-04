#include "m2c_types.h"
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((M2C_UNK (*)(void *,s32,f32,s32))func_8021664C_5D1B1C)
extern f32 D_08008A4C_6C819C;
extern M2C_UNK func_08005624_6C4D74;

void func_08005590_6C4CE0(void *arg0, void *arg1) {
    f32 sc;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x23F;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E0;
    call_func_8021664C_5D1B1C(arg0, 0xE, 0.0199999996f, 0); sc=D_08008A4C_6C819C;
    M2C_FIELD(arg0, s8 *, 0x6C) = 5;
    M2C_FIELD(arg1, f32 *, 0x1C)=sc;
    M2C_FIELD(arg1, f32 *, 0x20)=sc;
    M2C_FIELD(arg1, f32 *, 0x24)=sc;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x3C;
    call_func_8003521C_35E1C(&func_08005624_6C4D74);

    *(volatile s32 *)0x80000000 = 1;
}
