#include "m2c_types.h"
M2C_UNK func_8003B96C_3C56C(void);          /* extern */
extern void *D_80178E00_179A00;

void func_8003BA94_3C694(void) {
    u16 temp_a1;
    s32 var_v1;

    M2C_FIELD(D_80178E00_179A00, u8 *, 6) = (u8) (M2C_FIELD(D_80178E00_179A00, u8 *, 6) | 1);
    temp_a1 = M2C_FIELD(D_80178E00_179A00, u16 *, 0x58) & 0x8000;
    M2C_FIELD(D_80178E00_179A00, u8 *, 0x5B) = (u8) (M2C_FIELD(D_80178E00_179A00, u8 *, 0x5B) - 1);
    if (M2C_FIELD(D_80178E00_179A00, u8 *, 0x5B) != 0) {
        var_v1 = M2C_FIELD(D_80178E00_179A00, u16 *, 0x58) & 0x7fff;
        var_v1 += M2C_FIELD(D_80178E00_179A00, s16 *, 0x5c);
        if (var_v1 < 0) {
            var_v1 = 0;
        } else if (var_v1 >= 0x8000) {
            var_v1 = 0x7F00;
        }
        M2C_FIELD(D_80178E00_179A00, u16 *, 0x58) = (u16) var_v1;
    } else {
        M2C_FIELD(D_80178E00_179A00, u16 *, 0x58) = (u16) (M2C_FIELD(D_80178E00_179A00, u8 *, 0x5A) << 8);
    }
    M2C_FIELD(D_80178E00_179A00, u16 *, 0x58) = (u16) (M2C_FIELD(D_80178E00_179A00, u16 *, 0x58) | temp_a1);
    func_8003B96C_3C56C();

    *(volatile s32 *)0x80000000 = 1;
}
