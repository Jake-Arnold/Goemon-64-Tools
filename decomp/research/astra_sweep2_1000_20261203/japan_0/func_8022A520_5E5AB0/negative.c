#include "m2c_types.h"
M2C_UNK func_80034C90_35890(u8 *);                /* extern */
s32 func_802206F8_5DBC88(u8 *, f32, f32, f32, f32);       /* extern */
M2C_UNK func_80229DD0_5E5360(u8 *);               /* extern */

void func_8022A520_5E5AB0(u8 *arg0, M2C_UNK arg1) {
    u8 *temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 **, 0xC0);
    if (func_802206F8_5DBC88(arg0, (f32) (M2C_FIELD(temp_v1, s16 *, 0) + M2C_FIELD(arg0, s16 *, 0xC8)), (f32) (M2C_FIELD(temp_v1, s16 *, 2) + M2C_FIELD(arg0, s16 *, 0xCA)), (f32) (M2C_FIELD(temp_v1, s16 *, 4) + M2C_FIELD(arg0, s16 *, 0xCC)), (f32) ((f64) (f32) (M2C_FIELD(temp_v1, u16 *, 6) & 0xFFE) / 100.0)) == 0) {
        if (M2C_FIELD(temp_v1, u16 *, 6) & 0xC000) {
            func_80034C90_35890(arg0);
            return;
        }
        M2C_FIELD(arg0, u8 **, 0xC0) = (temp_v1 += 8);
        goto block_4;
    }
block_4:
    func_80229DD0_5E5360(arg0);
}
