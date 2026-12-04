#include "m2c_types.h"
extern u8 func_80034E84_35A84[];
#define call_func_80034E84_35A84 ((M2C_UNK (*)(void *, M2C_UNK *))func_80034E84_35A84)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_80034EB4_35AB4[];
#define call_func_80034EB4_35AB4 ((M2C_UNK (*)(void *, M2C_UNK *))func_80034EB4_35AB4)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)
extern u8 func_8021DB00_5D9090[];
#define call_func_8021DB00_5D9090 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_8021DB00_5D9090)
extern u8 func_8021EBE0_5DA170[];
#define call_func_8021EBE0_5DA170 ((M2C_UNK (*)(void *, s32, s32))func_8021EBE0_5DA170)
extern M2C_UNK D_80162420_163020;
extern M2C_UNK func_08002610_72CEC0;
extern M2C_UNK func_8021DCA0_5D9230;
extern M2C_UNK func_8021DFCC_5D955C;

void func_08002508_72CDB8(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02A007E1;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 2);
    M2C_FIELD(arg0, s16 *, 0x96) = 1;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x32C;
    call_func_8021EBE0_5DA170(arg0, 7, 0);
    call_func_8021B3BC_5D694C(arg0, 0, 0.25f, 0);
    call_func_8021DB00_5D9090(arg0, 5, 5, 0xA, 0);
    call_func_80034E84_35A84(arg0, &func_8021DFCC_5D955C);
    call_func_80034EB4_35AB4(arg0, &func_8021DCA0_5D9230);
    M2C_FIELD(arg0, u8 *, 0x74) = (u8) M2C_FIELD(&D_80162420_163020, u8 *, 0xD8);
    M2C_FIELD(&D_80162420_163020, u8 *, 0xD8) = (u8) (M2C_FIELD(&D_80162420_163020, u8 *, 0xD8) + 1);
    M2C_FIELD(arg0, s16 *, 0xA8) = 0x2A;
    call_func_80034E8C_35A8C(&func_08002610_72CEC0);

    *(volatile s32 *)0x80000000 = 1;
}
