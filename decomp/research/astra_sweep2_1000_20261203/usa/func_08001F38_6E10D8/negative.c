#include "m2c_types.h"
extern u8 func_8000F420_10020[];
#define call_func_8000F420_10020 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F420_10020)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80218DA8_5D4278[];
#define call_func_80218DA8_5D4278 ((M2C_UNK (*)(void *, s32, s32, s32))func_80218DA8_5D4278)
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_08001FE0_6E1180;

void func_08001F38_6E10D8(void *arg0, void *arg1) {
    call_func_80218DA8_5D4278(arg0, 0, 0, 0);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) -M2C_FIELD(arg0, f32 *, 0x78);
    M2C_FIELD(arg0, f32 *, 0x7C) = -1.5f;
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x80);
    M2C_FIELD(arg1, s16 *, 0x14) = 0x90;
    call_func_8000F420_10020(0x269, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x78;
    call_func_8003521C_35E1C(&func_08001FE0_6E1180);

    *(volatile s32 *)0x80000000 = 1;
}
