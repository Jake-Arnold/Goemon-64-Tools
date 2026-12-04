#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern u8 func_80221398_5DC928[];
#define call_func_80221398_5DC928 ((M2C_UNK (*)(void *, s32))func_80221398_5DC928)
extern M2C_UNK func_08001FC4_6E0754;

void func_08001F44_6E06D4(void *arg0, M2C_UNK arg1) {
    if (!(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
        call_func_80221398_5DC928(arg0, 0x40000000);
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & 0xFEFFFFFF);
        call_func_8021B3BC_5D694C(arg0, 4, 0x3E800000, 4);
        call_func_80034E8C_35A8C(&func_08001FC4_6E0754);
    }

    *(volatile s32 *)0x80000000 = 1;
}
