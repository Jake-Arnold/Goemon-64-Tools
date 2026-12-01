#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021CDBC_5D834C[];
extern u8 D_3ADCE[];
extern u8 g_system_ptr[];
extern u8 func_080052A8_6C9468[];
extern u8 func_08005334_6C94F4[];

void func_080051FC_6C93BC(void *arg0, void *arg1) {
    M2C_FIELD(arg1, u16 *, 0x16) = (M2C_FIELD(arg1, u16 *, 0x16) + 8) & 0x3FF;
    if (!(*(u16 *)(*(u32 *)g_system_ptr + (u32)D_3ADCE) & 3)) {
        ((void (*)(void *, s32))func_8021CDBC_5D834C)(arg0, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x68) & 0x200) {
        ((void (*)(void *))func_80034E8C_35A8C)(func_08005334_6C94F4);
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
        ((void (*)(void *))func_80034E8C_35A8C)(func_080052A8_6C9468);
    }

    *(volatile int *)0x80000000 = 1;
}
