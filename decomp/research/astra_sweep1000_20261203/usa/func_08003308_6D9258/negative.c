#include "m2c_types.h"
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((M2C_UNK (*)(void *,s32,f32,s32))func_8021664C_5D1B1C)
extern u8 func_80219E70_5D5340[];
#define call_func_80219E70_5D5340 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_80219E70_5D5340)
extern u8 func_8021C654_5D7B24[];
#define call_func_8021C654_5D7B24 ((M2C_UNK (*)(void *))func_8021C654_5D7B24)
extern M2C_UNK func_080033BC_6D930C;

void func_08003308_6D9258(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x104;
    call_func_8021664C_5D1B1C(arg0, 0, 0.666666687f, 1);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02A687E1;
    M2C_FIELD(arg0, s8 *, 0x8E) = 2;
    M2C_FIELD(arg0, s8 *, 0x8F) = 3;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x21;
    call_func_8021C654_5D7B24(arg0);
    call_func_80219E70_5D5340(arg0, 0xA, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 1;
    call_func_8003521C_35E1C(&func_080033BC_6D930C);

    *(volatile s32 *)0x80000000 = 1;
}
