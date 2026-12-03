#include "m2c_types.h"
extern char func_80034E8C_35A8C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern char func_8021B3BC_5D694C[];
#define CALL_func_8021B3BC_5D694C ((M2C_UNK (*)(void*,s32,f32,s32))func_8021B3BC_5D694C)
extern char func_8021DAEC_5D907C[];
#define CALL_func_8021DAEC_5D907C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DAEC_5D907C)
extern char func_8021DB00_5D9090[];
#define CALL_func_8021DB00_5D9090 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_8021DB00_5D9090)
extern char func_8021DB18_5D90A8[];
#define CALL_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)
extern char func_8021F254_5DA7E4[];
#define CALL_func_8021F254_5DA7E4 ((M2C_UNK (*)(void *, M2C_UNK))func_8021F254_5DA7E4)
extern M2C_UNK func_08003E44_7094E4;

void func_08003D48_7093E8(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s16 *, 0x5E) = 0xFA;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x022007E3;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 0x8000);
    M2C_FIELD(arg0, s16 *, 0x96) = 0x21;
    CALL_func_8021B3BC_5D694C(arg0,0, 0.5f, 1);
    CALL_func_8021DB00_5D9090(arg0, 2, 0xA, 0xA, 5);
    CALL_func_8021DAEC_5D907C(arg0, 0x12C, 0xC8, -0x28);
    CALL_func_8021DB18_5D90A8(arg0, 0xA, 0xA, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 1;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x40;
    CALL_func_8021F254_5DA7E4(arg0, 0x40000000);
    CALL_func_80034E8C_35A8C(&func_08003E44_7094E4);

    *(volatile s32 *)0x80000000 = 1;
}
