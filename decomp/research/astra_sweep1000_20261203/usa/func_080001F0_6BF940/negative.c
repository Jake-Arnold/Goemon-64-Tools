#include "m2c_types.h"
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80216E1C_5D22EC[];
#define call_func_80216E1C_5D22EC ((M2C_UNK (*)(void *,s32))func_80216E1C_5D22EC)
extern u8 func_80218DA8_5D4278[];
#define call_func_80218DA8_5D4278 ((void (*)(void *,s32,s32,s32))func_80218DA8_5D4278)
extern f32 D_080089A0_6C80F0;
extern M2C_UNK func_0800028C_6BF9DC;

void func_080001F0_6BF940(void *arg0, void *arg1) {
    f32 sc;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E1;
    M2C_FIELD(arg0, s32 *, 0x64) = 0x200;
    call_func_80216E1C_5D22EC(arg0, 0); sc=D_080089A0_6C80F0;
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg1, f32 *, 0x1C)=sc;
    M2C_FIELD(arg1, f32 *, 0x20)=sc;
    M2C_FIELD(arg1, f32 *, 0x24)=sc;
    call_func_80218DA8_5D4278(arg0, 0x1E, 0x1E, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    call_func_8003521C_35E1C(&func_0800028C_6BF9DC);

    *(volatile s32 *)0x80000000 = 1;
}
