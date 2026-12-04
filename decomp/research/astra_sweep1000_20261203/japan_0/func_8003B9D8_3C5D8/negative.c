#include "m2c_types.h"
extern void *D_80178E00_179A00;
extern u8 *D_80178E04_179A04;

void func_8003B9D8_3C5D8(void) {
 s32 diff;
    s32 temp_v1;

    M2C_FIELD(D_80178E00_179A00, u8 *, 0x5B) = (u8) (*(u8*)D_80178E04_179A04);
    D_80178E04_179A04 += 1;
    M2C_FIELD(D_80178E00_179A00, u8 *, 0x5A) = (u8) (*(u8*)D_80178E04_179A04);
    D_80178E04_179A04 += 1;
    temp_v1 = M2C_FIELD(D_80178E00_179A00, u16 *, 0x58);
    if (((s32) temp_v1 >= 0x8000) || !(M2C_FIELD(D_80178E00_179A00, u8 *, 6) & 4)) {
diff = (((M2C_FIELD(D_80178E00_179A00, u8 *, 0x5A) << 8) & 0xFFFF) - (temp_v1 & 0x7FFF)); M2C_FIELD(D_80178E00_179A00, s16 *, 0x5C)=diff / (s32)M2C_FIELD(D_80178E00_179A00, u8 *, 0x5B);
    }

    *(volatile s32 *)0x80000000 = 1;
}
