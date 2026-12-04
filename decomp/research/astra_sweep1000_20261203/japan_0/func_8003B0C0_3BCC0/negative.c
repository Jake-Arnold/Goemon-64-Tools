#include "m2c_types.h"
extern unsigned char D_80178E00_179A00[];
#define channel (*(void **)D_80178E00_179A00)
extern u8 *D_80178E04_179A04;

void func_8003B0C0_3BCC0(void) {
 s32 diff;
    M2C_FIELD(channel, u8 *, 0x1D) = (u8) (*(u8*)D_80178E04_179A04);
    D_80178E04_179A04 += 1;
    M2C_FIELD(channel, u8 *, 0x1C) = (u8) (*(u8*)D_80178E04_179A04);
    D_80178E04_179A04 += 1;
diff = (((M2C_FIELD(channel, u8 *, 0x1C) << 8) & 0xFFFF) - M2C_FIELD(channel, u16 *, 0x18));
    M2C_FIELD(channel, s16 *, 0x1E)=diff / (s32)M2C_FIELD(channel, u8 *, 0x1D);

    *(volatile s32 *)0x80000000 = 1;
}
