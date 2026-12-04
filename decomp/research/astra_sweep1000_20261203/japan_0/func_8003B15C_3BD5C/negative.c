#include "m2c_types.h"
extern void *D_80178E00_179A00;

void func_8003B15C_3BD5C(void) {
    s32 var_v1;

    M2C_FIELD(D_80178E00_179A00, u8 *, 0x1D) = (u8) (M2C_FIELD(D_80178E00_179A00, u8 *, 0x1D) - 1);
    if (M2C_FIELD(D_80178E00_179A00, u8 *, 0x1D) != 0) {
        var_v1 = M2C_FIELD(D_80178E00_179A00, u16 *, 0x18);
        var_v1 += M2C_FIELD(D_80178E00_179A00, s16 *, 0x1E);
        if (var_v1 < 0x100) {
            var_v1 = 0x100;
        } else if (var_v1 >= 0xFF01) {
            var_v1 = 0xFF00;
        }
        M2C_FIELD(D_80178E00_179A00, u16 *, 0x18) = (u16) var_v1;
        return;
    }
    M2C_FIELD(D_80178E00_179A00, u16 *, 0x18) = (u16) (M2C_FIELD(D_80178E00_179A00, u8 *, 0x1C) << 8);

    *(volatile s32 *)0x80000000 = 1;
}
