#include "m2c_types.h"
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)
extern u8 func_8021EBE0_5DA170[];
#define call_func_8021EBE0_5DA170 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021EBE0_5DA170)
extern u8 func_8021F4D4_5DAA64[];
#define call_func_8021F4D4_5DAA64 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK, M2C_UNK))func_8021F4D4_5DAA64)
extern u8 func_8021FDD4_5DB364[];
#define call_func_8021FDD4_5DB364 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK))func_8021FDD4_5DB364)
extern u8 func_8021FE0C_5DB39C[];
#define call_func_8021FE0C_5DB39C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021FE0C_5DB39C)
extern u8 func_802213C4_5DC954[];
#define call_func_802213C4_5DC954 ((M2C_UNK (*)(void *))func_802213C4_5DC954)
extern M2C_UNK D_080030C0_6EB810;
extern M2C_UNK D_8005520;
extern M2C_UNK D_8007520;
extern M2C_UNK func_08002D10_6EB460;

void func_08000AE4_6E9234(void *arg0, M2C_UNK arg1) {
    M2C_UNK (*sp24[1])(void *, M2C_UNK *, M2C_UNK, M2C_UNK);

    M2C_FIELD(arg0, s16 *, 0x5E) = 0xFE;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02AE87E1;
    M2C_FIELD(arg0, s8 *, 0x8E) = 4;
    M2C_FIELD(arg0, s8 *, 0x8F) = 6;
    M2C_FIELD(arg0, s8 *, 0x8D) = 2;
    M2C_FIELD(arg0, s8 *, 0x6D) = 2;
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) M2C_FIELD(arg0, s32 *, 0xD0);
    call_func_8021B3BC_5D694C(arg0, 0, 0.5f, 1);
    M2C_FIELD(arg0, s16 *, 0x96) = 0x21;
    M2C_FIELD(arg0, M2C_UNK **, 0x90) = &func_08002D10_6EB460;
    call_func_802213C4_5DC954(arg0);
    call_func_8021EBE0_5DA170(arg0, 0xA, 0);
    sp24[0] = (M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK, M2C_UNK)) func_8021F4D4_5DAA64;
    sp24[0](arg0, &D_8005520, 3, 2);
    sp24[0](arg0, &D_8007520, 4, 2);
    call_func_8021FDD4_5DB364(arg0, &D_080030C0_6EB810, 0);
    call_func_8021FE0C_5DB39C(arg0, 0, 1);
}
