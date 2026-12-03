#include "m2c_types.h"
extern void *D_80178E00_179A00;

void func_8003B5A8_3C1A8(void) {
    s32 var_v1;

    M2C_FIELD(D_80178E00_179A00, u8 *, 6) = (u8) (M2C_FIELD(D_80178E00_179A00, u8 *, 6) | 1);
    M2C_FIELD(D_80178E00_179A00, u8 *, 0x47) = (u8) (M2C_FIELD(D_80178E00_179A00, u8 *, 0x47) - 1);
    if (M2C_FIELD(D_80178E00_179A00, u8 *, 0x47) != 0) {
        var_v1 = M2C_FIELD(D_80178E00_179A00, u16 *, 0x3A);
        var_v1 += M2C_FIELD(D_80178E00_179A00, s16 *, 0x44);
        if (var_v1 < 0) {
            var_v1 = 0;
        } else if (var_v1 >= 0xFF01) {
            var_v1 = 0xFF00;
        }
        M2C_FIELD(D_80178E00_179A00, u16 *, 0x3A) = (u16) var_v1;
        return;
    }
    M2C_FIELD(D_80178E00_179A00, u16 *, 0x3A) = (u16) (M2C_FIELD(D_80178E00_179A00, u8 *, 0x46) << 8);

    *(volatile s32 *)0x80000000 = 1;
}
