#include "m2c_types.h"
M2C_UNK osInvalDCache(s32, s32);                    /* extern */
M2C_UNK osInvalICache(s32, s32);                    /* extern */
M2C_UNK osPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, M2C_UNK *); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, s32 *, M2C_UNK);      /* extern */
extern M2C_UNK D_80090058_90C58;

void func_800015E4_21E4(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp34[28];
    s32 sp30;
    u16 i; u16 j;

    i=4095;
    sp30 = 0;
    osInvalDCache(arg1, arg2);
    osInvalICache(arg1, arg2);
    osPiStartDma(&sp34, 0, 0, arg0, arg1, arg2, &D_80090058_90C58);
    osRecvMesg(&D_80090058_90C58, &sp30, 1);
    while(i--) {}
}
