#include "m2c_types.h"
extern char func_8021B3BC_5D694C;
extern char func_8021DAEC_5D907C;
extern char func_8021DFEC_5D957C;
extern char func_8021EBE0_5DA170;
extern char func_8021FE0C_5DB39C;
extern char func_802213C4_5DC954;
extern char func_8021FDD4_5DB364;
extern M2C_UNK D_08004BA0_6E8510;
extern M2C_UNK D_80162420_163020;

void func_08002694_6E6004(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02AE0FE1;
    M2C_FIELD(arg0, s8 *, 0x8E) = 2;
    M2C_FIELD(arg0, s8 *, 0x8F) = 3;
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) M2C_FIELD(arg0, s32 *, 0xD0);
    M2C_FIELD(&D_80162420_163020, s32 *, 0xB4) = 0x14;
    M2C_FIELD(&D_80162420_163020, s32 *, 0xB0) = 0x14;
    ((void (*)(s32))&func_8021DFEC_5D957C)((s32) arg0);
    ((void (*)(void *, s32, f32, s32))&func_8021B3BC_5D694C)(arg0, 0, 0.33333334f, 1);
    M2C_FIELD(arg0, s16 *, 0x96) = 0xE1;
    ((void (*)(void *))&func_802213C4_5DC954)(arg0);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021DAEC_5D907C)(arg0, 0x3C, 0xB4, 0);
    ((void (*)(void *, s32, s32))&func_8021EBE0_5DA170)(arg0, 0xA, 0);
    ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK))&func_8021FDD4_5DB364)(arg0, &D_08004BA0_6E8510, 0);
    ((void (*)(s32, s32, s32))&func_8021FE0C_5DB39C)((s32) arg0, 0, 1);

    *(volatile s32 *)0x80000000 = 1;
}
