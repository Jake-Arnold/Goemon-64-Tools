#include "m2c_types.h"
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80216E1C_5D22EC[];
#define call_func_80216E1C_5D22EC ((M2C_UNK (*)(void *,s32))func_80216E1C_5D22EC)
extern f32 D_080089A4_6C80F4;
extern M2C_UNK func_08000298_6BF9E8;

void func_080002C8_6BFA18(void *arg0, void *arg1) {
    f32 sc;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x82800320;
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    call_func_80216E1C_5D22EC(arg0, 0); sc=D_080089A4_6C80F4;
    M2C_FIELD(arg1, f32 *, 0x24)=sc;
    M2C_FIELD(arg1, f32 *, 0x20)=sc;
    M2C_FIELD(arg1, f32 *, 0x1C)=sc;
    call_func_8003521C_35E1C(&func_08000298_6BF9E8);

    *(volatile s32 *)0x80000000 = 1;
}
