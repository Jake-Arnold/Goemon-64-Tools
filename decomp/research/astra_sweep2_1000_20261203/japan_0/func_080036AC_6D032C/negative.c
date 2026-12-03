#include "m2c_types.h"
extern u8 func_80023CF8_248F8[];
#define call_func_80023CF8_248F8 ((M2C_UNK (*)(M2C_UNK))func_80023CF8_248F8)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_80038808_39408[];
#define call_func_80038808_39408 ((void (*)(s32))func_80038808_39408)
extern u8 func_8021EF9C_5DA52C[];
#define call_func_8021EF9C_5DA52C ((void (*)(s32))func_8021EF9C_5DA52C)
extern u8 func_80224F80_5E0510[];
#define call_func_80224F80_5E0510 ((s32 (*)(void *, s32))func_80224F80_5E0510)
extern M2C_UNK D_80162420_163020;
extern M2C_UNK func_08003770_6D03F0;

void func_080036AC_6D032C(void *arg0, M2C_UNK arg1) {
    s32 temp_t8;
    s32 temp_v0;

    if (M2C_FIELD(arg0, u16 *, 0x8A)++ == 0x18) {
        call_func_80038808_39408(0x181);
    }
    if (call_func_80224F80_5E0510(arg0,4) == 0) {
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
        call_func_8021EF9C_5DA52C(M2C_FIELD(arg0, s32 *, 0xDC));
        M2C_FIELD(&D_80162420_163020, s32 *, 0x184) &= ~2;
        M2C_FIELD(&D_80162420_163020, s32 *, 0x184) |= 0x1000;
        call_func_80023CF8_248F8(0x16B);
        call_func_80034E8C_35A8C(&func_08003770_6D03F0);
    }
}
