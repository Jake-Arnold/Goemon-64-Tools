#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)
extern u8 func_8021EBE0_5DA170[];
#define call_func_8021EBE0_5DA170 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021EBE0_5DA170)
extern u8 func_802213C4_5DC954[];
#define call_func_802213C4_5DC954 ((M2C_UNK (*)())func_802213C4_5DC954)
extern f32 D_0800517C_6E390C;
extern M2C_UNK func_0800148C_6DFC1C;

void func_080013BC_6DFB4C(void *arg0, void *arg1) {
    f32 scale;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02AA0FE1;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x21;
    M2C_FIELD(arg0, s16 *, 0x3C) = 0x4B;
    M2C_FIELD(arg0, s16 *, 0x3E) = 0xB4;
    M2C_FIELD(arg0, s16 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = -1;
    M2C_FIELD(arg0, s16 *, 0x4E) = 0x3C;
    M2C_FIELD(arg0, s16 *, 0x50) = 0x50;
    M2C_FIELD(arg0, s16 *, 0x52) = 0;
    call_func_802213C4_5DC954();
    call_func_8021EBE0_5DA170(arg0, 9, 0);
call_func_8021B3BC_5D694C(arg0, 0, 0.5f, 1); scale=D_0800517C_6E390C;
    M2C_FIELD(arg1, f32 *, 0x24)=scale;
    M2C_FIELD(arg1, f32 *, 0x20)=scale;
    M2C_FIELD(arg1, f32 *, 0x1C)=scale;
    call_func_80034E8C_35A8C(&func_0800148C_6DFC1C);

    *(volatile s32 *)0x80000000 = 1;
}
