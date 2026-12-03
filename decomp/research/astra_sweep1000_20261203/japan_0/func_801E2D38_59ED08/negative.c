#include "m2c_types.h"
void func_801E019C_59C16C(void *,s32);
s32 func_801E08A4_59C874(void *,u16,u16);
extern M2C_UNK g_system;

void func_801E2D38_59ED08(void *arg0, void *arg1) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), void **, 0x38);
    if (temp_v0 == NULL) {
        M2C_FIELD(arg0, s8 *, 0xCD) = 0;
        M2C_FIELD(&g_system, s8 *, 0x3AE23) = 0;
        func_801E019C_59C16C(arg0, 0);
        return;
    }
    if (func_801E08A4_59C874(arg0, (M2C_FIELD(temp_v0, u16 *, 0x16) + 0x200) & 0x3FF, 0x10U) != 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, s8 *, 0xCD) = 3;
        func_801E019C_59C16C(arg0, 0x56);
    }

    *(volatile s32 *)0x80000000 = 1;
}
