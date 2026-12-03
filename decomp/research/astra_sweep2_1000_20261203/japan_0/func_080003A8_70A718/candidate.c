#include "m2c_types.h"
struct A{u8 pad[92],p[144];};
extern char func_08000230_70A5A0;
extern char func_80010134_10D34;
extern char func_80014704_15304;
extern s32 g_system_ptr;

void func_080003A8_70A718(s32 arg0) {
    u8 *temp_v0;

    if (arg0 != 0) {
        ((M2C_UNK (*)()) &func_08000230_70A5A0)();
        temp_v0 = ((u32)arg0-0xffffffa4U);

        ((M2C_UNK (*)(s32, s32)) &func_80010134_10D34)(M2C_FIELD(temp_v0, s32 *, 0x28), arg0);

        if (M2C_FIELD(temp_v0, s32 *, 0x1C) != 0) {
            ((M2C_UNK (*)(s32, s32)) &func_80014704_15304)(g_system_ptr + 0xC7FA4, M2C_FIELD(temp_v0, s32 *, 0x1C));
        }
    }
}
