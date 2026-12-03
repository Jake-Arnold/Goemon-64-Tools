#include "m2c_types.h"
extern char func_80034E8C_35A8C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern char func_8021B3BC_5D694C[];
#define CALL_func_8021B3BC_5D694C ((M2C_UNK (*)(void*,s32,f32,u8))func_8021B3BC_5D694C)
extern char func_8021BF18_5D74A8[];
#define CALL_func_8021BF18_5D74A8 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)
extern char func_8021DAEC_5D907C[];
#define CALL_func_8021DAEC_5D907C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DAEC_5D907C)
extern char func_8021DB00_5D9090[];
#define CALL_func_8021DB00_5D9090 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_8021DB00_5D9090)
extern char func_8021DB18_5D90A8[];
#define CALL_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)
extern M2C_UNK func_0800459C_709C3C;
extern M2C_UNK func_80216ED8_5D2468;

void func_080044A0_709B40(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s16 *, 0x5E) = 0xFA;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x022007E3;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x21;
    M2C_FIELD(arg0, s8 *, 0x4C) = 1;
    M2C_FIELD(arg0, s8 *, 0x6D) = 1;
    CALL_func_8021B3BC_5D694C(arg0,0, 0.5f, 1);
    CALL_func_8021DB00_5D9090(arg0, 2, 0xA, 0xA, 5);
    CALL_func_8021DAEC_5D907C(arg0, 0x12C, 0xC8, -0x28);
    CALL_func_8021DB18_5D90A8(arg0, 0xC8, 0, 0);
    CALL_func_8021BF18_5D74A8(arg0, &func_80216ED8_5D2468, 8);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x40;
    CALL_func_80034E8C_35A8C(&func_0800459C_709C3C);

    *(volatile s32 *)0x80000000 = 1;
}
