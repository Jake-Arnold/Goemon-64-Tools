#include "m2c_types.h"
extern void *D_80178E00_179A00;

void func_8003C108_3CD08(void) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_t0;

    temp_t0 = ((((u32) (M2C_FIELD(D_80178E00_179A00, u8 *, 0x7D) << 0x10) / (u16) M2C_FIELD(D_80178E00_179A00, u16 *, 0x18)) & 0xFFFF) + 2) & 0xFFFF;
    temp_a0 = M2C_FIELD(D_80178E00_179A00, s32 *, 0x80) - M2C_FIELD(D_80178E00_179A00, s32 *, 0x28);
    M2C_FIELD(D_80178E00_179A00, s32 *, 0x84) = (s32) (temp_a0 / temp_t0);
    temp_a1 = M2C_FIELD(D_80178E00_179A00, s32 *, 0x84);
    if (temp_a1 == 0) {
        if (temp_a0 < 0) {
            M2C_FIELD(D_80178E00_179A00, s32 *, 0x84) = (s32) (temp_a1 - 1);
            return;
        }
        M2C_FIELD(D_80178E00_179A00, s32 *, 0x84) = (s32) (temp_a1 + 1);
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return;
    }
    return;
}
