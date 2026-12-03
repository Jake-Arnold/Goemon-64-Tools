#include "m2c_types.h"
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern u8 func_8021DAEC_5D907C[];
#define call_func_8021DAEC_5D907C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DAEC_5D907C)
extern u8 func_8021DB00_5D9090[];
#define call_func_8021DB00_5D9090 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_8021DB00_5D9090)
extern u8 func_8021DB18_5D90A8[];
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)
extern u8 func_8021DFEC_5D957C[];
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)(void *))func_8021DFEC_5D957C)
extern u8 func_8021EBE0_5DA170[];
#define call_func_8021EBE0_5DA170 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021EBE0_5DA170)
extern u8 func_8021F3B4_5DA944[];
#define call_func_8021F3B4_5DA944 ((M2C_UNK (*)())func_8021F3B4_5DA944)
extern u8 func_8021F4D4_5DAA64[];
#define call_func_8021F4D4_5DAA64 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK, M2C_UNK))func_8021F4D4_5DAA64)
extern u8 func_8021FDD4_5DB364[];
#define call_func_8021FDD4_5DB364 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK))func_8021FDD4_5DB364)
extern u8 func_8021FE0C_5DB39C[];
#define call_func_8021FE0C_5DB39C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021FE0C_5DB39C)
extern u8 func_802213C4_5DC954[];
#define call_func_802213C4_5DC954 ((M2C_UNK (*)(void *))func_802213C4_5DC954)
extern M2C_UNK D_080030A0_6EB7F0;
extern M2C_UNK D_8003B10;
extern M2C_UNK D_8005B10;
extern M2C_UNK func_08002D10_6EB460;

void func_08000000_6E8750(void *arg0, M2C_UNK arg1) {
    M2C_UNK (*sp2C[1])(void *, M2C_UNK *, M2C_UNK, M2C_UNK);

    M2C_FIELD(arg0, s16 *, 0x5E) = 0xFA;
    call_func_8021F3B4_5DA944();
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02AE87E1;
    M2C_FIELD(arg0, s8 *, 0x8E) = 3;
    M2C_FIELD(arg0, s8 *, 0x8F) = 5;
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) M2C_FIELD(arg0, s32 *, 0xD0);
    M2C_FIELD(arg0, s16 *, 0x96) = 0xF3;
    M2C_FIELD(arg0, s8 *, 0x8D) = 1;
    M2C_FIELD(arg0, s8 *, 0x6D) = 2;
    M2C_FIELD(arg0, M2C_UNK **, 0x90) = &func_08002D10_6EB460;
    call_func_8021DFEC_5D957C(arg0);
    call_func_8021DAEC_5D907C(arg0, 0x50, 0xA0, 0);
    call_func_8021DB00_5D9090(arg0, 0xA, 5, 5, 0);
    call_func_8021DB18_5D90A8(arg0, 0x46, 0x46, 0);
    call_func_8021B3BC_5D694C(arg0, 0, 0x3EAAAAAB, 1);
    call_func_802213C4_5DC954(arg0);
    call_func_8021EBE0_5DA170(arg0, 0xA, 0);
    sp2C[0] = (M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK, M2C_UNK)) func_8021F4D4_5DAA64;
    sp2C[0](arg0, &D_8003B10, 3, 2);
    sp2C[0](arg0, &D_8005B10, 4, 2);
    call_func_8021FDD4_5DB364(arg0, &D_080030A0_6EB7F0, 0);
    call_func_8021FE0C_5DB39C(arg0, 0, 1);
}
