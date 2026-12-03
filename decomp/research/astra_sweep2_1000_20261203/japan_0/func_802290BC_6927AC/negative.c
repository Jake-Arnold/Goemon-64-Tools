#include "m2c_types.h"
M2C_UNK func_801FD578_5B9548(u8 *, u16, u16, u8 *); /* extern */

void func_802290BC_6927AC(u8 *arg0, M2C_UNK arg1) {
    s16 temp_v1;
    u8 temp_v0;
    u8 *temp_a0;
    u8 *temp_v0_2;

    temp_v0_2 = arg0 + 0x5C;
    temp_v0 = M2C_FIELD(temp_v0_2, u8 *, 1);
    switch (temp_v0) {                              /* irregular */
    case 0:
        temp_v1 = M2C_FIELD(temp_v0_2, s16 *, 2);
        if (temp_v1 > 0) {
            M2C_FIELD(temp_v0_2, s16 *, 2) = (s16) (temp_v1 - 2);
            M2C_FIELD(temp_v0_2, f32 *, 8) = (f32) (M2C_FIELD(temp_v0_2, f32 *, 0xC) + M2C_FIELD(temp_v0_2, f32 *, 8));
            M2C_FIELD(temp_v0_2, f32 *, 0x14) = (f32) (M2C_FIELD(temp_v0_2, f32 *, 0x18) + M2C_FIELD(temp_v0_2, f32 *, 0x14));
        }
        M2C_FIELD(M2C_FIELD(temp_v0_2, u8 **, 0x20), f32 *, 0x14) = (f32) M2C_FIELD(temp_v0_2, f32 *, 8);
        M2C_FIELD(M2C_FIELD(temp_v0_2, u8 **, 0x20), f32 *, 0x18) = (f32) M2C_FIELD(temp_v0_2, f32 *, 0x14);
        return;
    case 1:
        temp_a0 = M2C_FIELD(arg0, u8 **, 0x7C);
        func_801FD578_5B9548(temp_a0, M2C_FIELD(temp_a0, u16 *, 0x10), M2C_FIELD(temp_a0, u16 *, 0x12), arg0);
        return;
    }
}
