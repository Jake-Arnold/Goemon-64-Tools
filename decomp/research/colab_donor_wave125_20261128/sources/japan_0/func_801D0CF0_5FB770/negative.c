#include "m2c_types.h"

void func_80004170_4D70(void);
void func_80014704_15304(void *, s32);
extern u8 D_3ADDF[];
extern u8 *g_system_ptr;
extern s32 D_80214600_63F080;

void func_801D0CF0_5FB770(void) {
    func_80004170_4D70();
    func_80014704_15304(g_system_ptr + 0xC7FA4, D_80214600_63F080);
    g_system_ptr[(u32)D_3ADDF] = 1;

    *(volatile int *)0x80000000 = 1;
}
