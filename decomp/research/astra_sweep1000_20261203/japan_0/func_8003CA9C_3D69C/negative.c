#include "m2c_types.h"
M2C_UNK func_8003A998_3B598(void);           /* extern */
M2C_UNK func_8003AC20_3B820(void);               /* extern */
M2C_UNK func_8003B004_3BC04(void);           /* extern */
extern unsigned char D_80178E00_179A00[];
#define channel (*(void **)D_80178E00_179A00)
extern u8 *D_80178E04_179A04;

void func_8003CA9C_3D69C(void) {
    s32 temp_a1;

    M2C_FIELD(channel, u8 *, 0x21) = (u8) (*(u8*)D_80178E04_179A04);
    D_80178E04_179A04 += 1;
    M2C_FIELD(channel, u8 *, 0x22) = (u8) (*(u8*)D_80178E04_179A04);
    D_80178E04_179A04 += 1;
    temp_a1 = M2C_FIELD(channel, u8 *, 0x22);
    if (temp_a1 == 0) {
        M2C_FIELD(channel, u8 *, 0x24) = 0U;
    } else {
        M2C_FIELD(channel, u8 *, 0x24) = (u8) ((s32) (M2C_FIELD(channel, u8 *, 0x21) * temp_a1) >> 7);
        if (M2C_FIELD(channel, u8 *, 0x24) == 0) {
            M2C_FIELD(channel, u8 *, 0x24) = 1U;
        }
    }
    M2C_FIELD(channel, void **, 8) = (void *) D_80178E04_179A04;
    if (M2C_FIELD(channel, u16 *, 0x4C) != 0) {
        func_8003B004_3BC04();
        if (M2C_FIELD(channel, u16 *, 0x4C) != 0) {
            func_8003AC20_3B820();
        }
    } else {
        func_8003A998_3B598();
    }

    *(volatile s32 *)0x80000000 = 1;
}
