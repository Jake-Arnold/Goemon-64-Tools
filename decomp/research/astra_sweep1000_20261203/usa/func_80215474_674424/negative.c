#include "m2c_types.h"
struct A{u8 pad[92],p[144];};
#include "m2c_types.h"
M2C_UNK func_80010374_10F74();              /* extern */
M2C_UNK func_80014B74_15774();              /* extern */
M2C_UNK func_80214590_673540();                     /* extern */
extern s32 D_8015C5C8_15D1C8;

void func_80215474_674424(s32 arg0) {
    void *temp_v0;

    if (arg0 != 0) {
        func_80214590_673540();
        temp_v0 = ((u32)arg0-0xffffffa4U);

        func_80010374_10F74(M2C_FIELD(temp_v0, s32 *, 0x30), arg0);

        if (M2C_FIELD(temp_v0, s32 *, 0x1C) != 0) {
            func_80014B74_15774(D_8015C5C8_15D1C8 + 0xC7FA4, M2C_FIELD(temp_v0, s32 *, 0x1C));
        }
    }

    *(volatile s32 *)0x80000000 = 1;
}
