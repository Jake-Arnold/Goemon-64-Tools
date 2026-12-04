#include "m2c_types.h"
M2C_UNK func_801E019C_59C16C();      /* extern */
M2C_UNK func_801ED058_5A9028();                     /* extern */
extern u8 g_system[];

void func_801FB8D0_5B78A0(void *arg0, M2C_UNK arg1) {
    u32 temp_v0;

    func_801ED058_5A9028();
    temp_v0 = *(u16 *)(g_system + 0x3B0F2 + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18));
    if (temp_v0 & 0x8000) {
        func_801E019C_59C16C(arg0, 0xAF);
        return;
    }
    if (temp_v0 & 0x4000) {
        func_801E019C_59C16C(arg0, 0xB2);
    }

    *(volatile s32 *)0x80000000 = 1;
}
