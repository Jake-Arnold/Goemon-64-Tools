#include "m2c_types.h"
u8 *func_802171A8_5D2678(u8 *, M2C_UNK *, M2C_UNK);     /* extern */
s32 func_802192B4_5D4784(M2C_UNK);                  /* extern */
M2C_UNK func_8021F154_5DA624(u8 *, f32, s32, s32); /* extern */
extern u8 func_8021242C_5CD8FC[];

u8 *func_80218090_5D3560(u8 *arg0) {
int pA[3];
    s32 sp28;
    s32 sp24;

    u8 *temp_v0;

    temp_v0 = func_802171A8_5D2678(arg0, func_8021242C_5CD8FC, 8);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 0x64) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x64) | 2);
        sp24 = func_802192B4_5D4784(0xF);
        sp28 = func_802192B4_5D4784(0x3F);
        func_8021F154_5DA624(temp_v0, (f32) (((f64) (f32) sp24 / 10.0) + 2.0), (0x340 - sp28) & 0xFFFF, func_802192B4_5D4784(0x3FF) & 0xFFFF);
        M2C_FIELD(temp_v0, s16 *, 0x8A) = (s16) (func_802192B4_5D4784(7) + 1);
        return temp_v0;
    }
    return NULL;
}
