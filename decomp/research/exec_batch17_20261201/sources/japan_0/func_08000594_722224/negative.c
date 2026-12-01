#include "m2c_types.h"

extern u8 func_800135B4_141B4[];
extern u8 func_80014704_15304[];
extern u8 func_80034B68_35768[];
extern u8 D_080028F8_724588[];
extern s32 g_system_ptr;

s32 func_08000594_722224(void *arg0) {
    s32 temp_a1;

    ((void (*)(u16))func_800135B4_141B4)(*(u16 *)(D_080028F8_724588 + (M2C_FIELD(arg0, s32 *, 0x6C) * 0x14)));
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_a1 != 0) {
        ((void (*)(s32, s32))func_80014704_15304)(g_system_ptr + 0xC7FA4, temp_a1);
    }
    ((void (*)(void *))func_80034B68_35768)(arg0);
    { *(volatile int *)0x80000000 = 1; } return 0;
}
