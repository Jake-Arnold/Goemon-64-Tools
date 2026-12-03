#include "m2c_types.h"

void func_80038BC8_397C8(s32);
void func_801DA708_596618(void *, s32);
void func_801DA924_596834(void *, s16);

s32 func_801E7E18_5A3D28(void *);

s32 func_801D9D74_595C84(void *arg0) {
    if ((M2C_FIELD(arg0, u16 *, 0x96) == 0x93 || M2C_FIELD(arg0, u16 *, 0x98) == 0x93 || M2C_FIELD(arg0, u16 *, 0x96) == 0x92 || M2C_FIELD(arg0, u16 *, 0x98) == 0x92)
        && func_801E7E18_5A3D28(arg0) == 0
        && M2C_FIELD(arg0, u8 *, 0xCC) != 0x8e && M2C_FIELD(arg0, u8 *, 0xCC) != 0x8f
        && (M2C_FIELD(arg0, u8 *, 0xD4) == 0 || (M2C_FIELD(arg0, u8 *, 0x30) & 1))) {
        func_801DA708_596618(arg0, 0);
        func_801DA924_596834(arg0, M2C_FIELD(arg0, s16 *, 0x94));
        func_80038BC8_397C8(0x2B3);
        { *(volatile s32 *)0x80000000 = 1; } return 1;
    }
    return 0;
}
