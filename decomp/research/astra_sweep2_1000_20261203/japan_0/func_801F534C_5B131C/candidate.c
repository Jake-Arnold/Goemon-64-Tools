#include "m2c_types.h"
M2C_UNK func_801E19A4_59D974(M2C_UNK, u8 *, s32, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_801F334C_5AF31C(u8 *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_801F3610_5AF5E0(u8 *, f32); /* extern */
extern M2C_UNK D_80209B18_5C5AE8;

void func_801F534C_5B131C(u8 *arg0) {
    u8 *sp30;
    u8 *temp_a3;
    u8 *temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 **, 0x9C);
    temp_a3 = M2C_FIELD(arg0, u8 **, 0x18);
    if (temp_v0 != NULL) {
        if ((s32) M2C_FIELD(temp_v0, u8 *, 0x60) > 0) {
            M2C_FIELD(arg0, s8 *, 0x65) = 1;
        }

        func_801F3610_5AF5E0(temp_a3, 0.6f);
        if (func_801F334C_5AF31C(temp_a3 + 0x94, 0x56, 0) == 0) {
            func_801E19A4_59D974(1, arg0 + 0xA0, (s32) &D_80209B18_5C5AE8 | 0x40000000 | 0x20000000, 0xD1, 0xFF, 0xFF, 0, 0xBA, 0xFF, (s32) M2C_FIELD(temp_a3, u8 *, 0x94));
        }
    }
}
