#include "m2c_types.h"
extern void *D_80178E00_179A00;
extern u8 *D_80178E04_179A04;

void func_8003C390_3CF90(void) {
    M2C_FIELD(D_80178E00_179A00, s8 *, 0x8C) = 0;
    M2C_FIELD(D_80178E00_179A00, u8 *, 0x88) = (u8) (*(u8*)D_80178E04_179A04);
    D_80178E04_179A04 += 1;
    M2C_FIELD(D_80178E00_179A00, u8 *, 0x89) = (u8) (*(u8*)D_80178E04_179A04);
    D_80178E04_179A04 += 1;
    M2C_FIELD(D_80178E00_179A00, s16 *, 0x8A) = (s16) ((s8) (*(u8*)D_80178E04_179A04) << 8);
    D_80178E04_179A04 += 1;

    *(volatile s32 *)0x80000000 = 1;
}
