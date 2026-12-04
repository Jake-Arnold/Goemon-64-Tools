#include "m2c_types.h"
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80216E1C_5D22EC[];
#define call_func_80216E1C_5D22EC ((M2C_UNK (*)(void *,s32))func_80216E1C_5D22EC)
extern f32 D_080089A8_6C80F8;
extern M2C_UNK func_080004F8_6BFC48;

void func_08000658_6BFDA8(void *arg0, void *arg1) {
    f32 sc;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x243;
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x82800320;
    call_func_80216E1C_5D22EC(arg0, 0); sc=D_080089A8_6C80F8;
    M2C_FIELD(arg1, f32 *, 0x24)=sc;
    M2C_FIELD(arg1, f32 *, 0x20)=sc;
    M2C_FIELD(arg1, f32 *, 0x1C)=sc;
    call_func_8003521C_35E1C(&func_080004F8_6BFC48);

    *(volatile s32 *)0x80000000 = 1;
}
