#include "m2c_types.h"
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80216DF8_5D22C8[];
#define call_func_80216DF8_5D22C8 ((M2C_UNK (*)(void *,s32))func_80216DF8_5D22C8)
extern f32 D_080089C8_6C8118;
extern M2C_UNK func_08001778_6C0EC8;

void func_080016D8_6C0E28(void *arg0, void *arg1) {
    f32 sc;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x1B9;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2006E1;
    call_func_80216DF8_5D22C8(arg0, 0); sc=D_080089C8_6C8118;
    M2C_FIELD(arg1, f32 *, 0x24)=sc;
    M2C_FIELD(arg1, f32 *, 0x20)=sc;
    M2C_FIELD(arg1, f32 *, 0x1C)=sc;
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + 101.0f);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) (M2C_FIELD(arg1, f32 *, 0x10) - 140.0f);
    M2C_FIELD(arg1, s16 *, 0x16) = 0x100;
    call_func_8003521C_35E1C(&func_08001778_6C0EC8);

    *(volatile s32 *)0x80000000 = 1;
}
