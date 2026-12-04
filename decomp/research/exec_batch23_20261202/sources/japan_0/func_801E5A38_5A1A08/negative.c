#include "m2c_types.h"

void func_801E019C_59C16C(void *, s32);
void func_801EC624_5A85F4(void *);
void func_801EC66C_5A863C(void *);
void func_801EDA24_5A99F4(void *, s32);
extern u8 g_system[];

void func_801E5A38_5A1A08(void *arg0, s32 arg1) {
    u8 temp_v0;

    func_801EC624_5A85F4(arg0);
    temp_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 0x18);
    if ((temp_v0 & 8) || ((temp_v0 & 4) && (*(u16 *)(g_system + 0x3B0F4 + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)) & 0x8000))) {
        func_801EC66C_5A863C(arg0);
        func_801E019C_59C16C(arg0, 0x34);
    }
    func_801EDA24_5A99F4(arg0, 0x26);

    *(volatile int *)0x80000000 = 1;
}
