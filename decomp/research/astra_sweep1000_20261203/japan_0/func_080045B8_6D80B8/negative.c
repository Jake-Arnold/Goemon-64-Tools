#include "m2c_types.h"
extern char func_80034E8C_35A8C;
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern char func_8021B3BC_5D694C;
#define CALL_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021B3BC_5D694C)
extern char func_8021F3B4_5DA944;
#define CALL_func_8021F3B4_5DA944 ((M2C_UNK (*)())&func_8021F3B4_5DA944)
extern char func_8021F4D4_5DAA64;
#define CALL_func_8021F4D4_5DAA64 ((M2C_UNK (*)(void *, void *, M2C_UNK, M2C_UNK))&func_8021F4D4_5DAA64)
extern char func_802213C4_5DC954;
#define CALL_func_802213C4_5DC954 ((M2C_UNK (*)(void *))&func_802213C4_5DC954)
extern M2C_UNK func_080029DC_6D64DC;
extern M2C_UNK func_080042EC_6D7DEC;

void func_080045B8_6D80B8(void *arg0, M2C_UNK arg1) {
    CALL_func_8021F3B4_5DA944();
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2E0CE1;
    M2C_FIELD(arg0, s8 *, 0x8E) = 2;
    M2C_FIELD(arg0, s8 *, 0x8F) = 3;
    M2C_FIELD(arg0, s16 *, 0x8A) = (s16) M2C_FIELD(arg0, u8 *, 0xD0);
    CALL_func_802213C4_5DC954(arg0);
    CALL_func_8021B3BC_5D694C(arg0, 0, 0x3F800000, 1);
    CALL_func_8021F4D4_5DAA64(arg0, (u8 *)&func_080029DC_6D64DC + 0x14, 3, 2);
    CALL_func_80034E8C_35A8C(&func_080042EC_6D7DEC);

    *(volatile s32 *)0x80000000 = 1;
}
