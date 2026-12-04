#include "m2c_types.h"

void func_801E019C_59C16C(void *, s32);
void func_801E72E8_5A32B8(void *);
extern u8 g_system[];

s32 func_801E4B88_5A0B58(void *arg0) {
    void *temp_v0;

    if (*(u16 *)(g_system + 0x3B0F4 + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)) & 0x8000) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x5C);
        if ((M2C_FIELD(temp_v0, u8 *, 0x59) & 0x80) && !(M2C_FIELD(temp_v0, u8 *, 0x18) & 1)) {
            M2C_FIELD(temp_v0, f32 *, 0x50) = 0.0f;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0) = 0;
            func_801E72E8_5A32B8(arg0);
            func_801E019C_59C16C(arg0, 0x17);
            { *(volatile int *)0x80000000 = 1; } return 1;
        }
    }
    return 0;
}
