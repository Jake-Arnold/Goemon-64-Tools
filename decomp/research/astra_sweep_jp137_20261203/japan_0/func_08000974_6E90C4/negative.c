#include "m2c_types.h"

extern char func_08003000_6EB750;
extern char func_80034E8C_35A8C;
extern char func_8021DB00_5D9090;
extern char func_80220874_5DBE04;
extern M2C_UNK func_08000A30_6E9180;

void func_08000974_6E90C4(void *arg0, void *arg1) {
    ((M2C_UNK  (*)(void *, M2C_UNK))&func_08003000_6EB750)(arg0, 2);
    if (((s32 (*)(void *, f32, f32, M2C_UNK))&func_80220874_5DBE04)(arg0, (f32) M2C_FIELD(arg0, s16 *, 0xA0), (f32) M2C_FIELD(arg0, s16 *, 0xA2), 0x40000000) == 0) {
        M2C_FIELD(arg0, s32 *, 0x60) = 0x02A00FE1;
        M2C_FIELD(arg0, s8 *, 0x75) = 0x14;
        M2C_FIELD(arg1, s16 *, 0x14) = 0;
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))&func_8021DB00_5D9090)(arg0, 0xA, 0xA, 0xA, 0);
        ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)(&func_08000A30_6E9180);
    }
}
