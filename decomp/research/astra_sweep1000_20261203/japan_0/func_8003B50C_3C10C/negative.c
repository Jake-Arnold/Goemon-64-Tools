#include "m2c_types.h"
extern unsigned char D_80178E00_179A00[];
#define channel (*(void **)D_80178E00_179A00)
extern u8 *D_80178E04_179A04;

void func_8003B50C_3C10C(void) {
 s32 diff;
    M2C_FIELD(channel, u8 *, 0x47) = (u8) (*(u8*)D_80178E04_179A04);
    D_80178E04_179A04 += 1;
    M2C_FIELD(channel, u8 *, 0x46) = (u8) (*(u8*)D_80178E04_179A04);
    D_80178E04_179A04 += 1;
diff = (((M2C_FIELD(channel, u8 *, 0x46) << 8) & 0xFFFF) - M2C_FIELD(channel, u16 *, 0x3A));
    M2C_FIELD(channel, s16 *, 0x44)=diff / (s32)M2C_FIELD(channel, u8 *, 0x47);

    *(volatile s32 *)0x80000000 = 1;
}
