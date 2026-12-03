#include "m2c_types.h"
extern u8 D_800743DE_74FDE[];
extern void *D_80178E00_179A00;
extern u8 *D_80178E04_179A04;

void func_8003B6B0_3C2B0(void) {
    u16 temp_a0;
    u32 temp_v0;

    temp_v0 = *D_80178E04_179A04;
    D_80178E04_179A04 += 1;
    if (temp_v0 == 0) {
        M2C_FIELD(D_80178E00_179A00, u16 *, 0x52) = 0U;
        if ((M2C_FIELD(D_80178E00_179A00, u8 *, 0x22) == 0) && (M2C_FIELD(D_80178E00_179A00, u8 *, 0x49) == 2)) {
            M2C_FIELD(D_80178E00_179A00, u16 *, 0x4C) = 0x7FFFU;
        }
    } else {
 u32 idx;idx=(temp_v0*2);idx = -idx;
        temp_a0 = M2C_FIELD(D_80178E00_179A00, u16 *, 0x52);
        M2C_FIELD(D_80178E00_179A00, u16 *, 0x52) = (u16) (*(u16*)(idx+(u32)D_800743DE_74FDE) + 1);
        if ((M2C_FIELD(D_80178E00_179A00, u8 *, 0x22) == 0) && (M2C_FIELD(D_80178E00_179A00, u8 *, 0x49) == 2)) {
            M2C_FIELD(D_80178E00_179A00, u16 *, 0x4C) = (u16) M2C_FIELD(D_80178E00_179A00, u16 *, 0x52);
            if (temp_a0 == 0) {
                M2C_FIELD(D_80178E00_179A00, s16 *, 0x4A) = 0;
            }
        }
    }

    *(volatile s32 *)0x80000000 = 1;
}
