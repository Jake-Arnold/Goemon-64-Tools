#include "m2c_types.h"
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80216E1C_5D22EC[];
#define call_func_80216E1C_5D22EC ((M2C_UNK (*)(void *,s32))func_80216E1C_5D22EC)
extern u8 func_80218D90_5D4260[];
#define call_func_80218D90_5D4260 ((void (*)(void *,s32,s32,s32,s32))func_80218D90_5D4260)
extern f32 D_080089AC_6C80FC;
extern M2C_UNK func_08000760_6BFEB0;

void func_080006CC_6BFE1C(void *arg0, void *arg1) {
    f32 sc;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x82800320;
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x1FF;
    call_func_80218D90_5D4260(arg0, 0x14, 0xA, 0xA, 0);
    call_func_80216E1C_5D22EC(arg0, 0); sc=D_080089AC_6C80FC;
    M2C_FIELD(arg1, f32 *, 0x24)=sc;
    M2C_FIELD(arg1, f32 *, 0x20)=sc;
    M2C_FIELD(arg1, f32 *, 0x1C)=sc;
    call_func_8003521C_35E1C(&func_08000760_6BFEB0);

    *(volatile s32 *)0x80000000 = 1;
}
