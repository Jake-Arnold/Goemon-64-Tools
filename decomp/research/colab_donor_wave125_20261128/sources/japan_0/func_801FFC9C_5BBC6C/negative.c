#include "m2c_types.h"
void func_801D14B8_58D488(void); /* extern */
extern u8 D_3AE23[];
extern s32 g_system_ptr;

void func_801FFC9C_5BBC6C(void) {
    func_801D14B8_58D488();
    D_3AE23[g_system_ptr] = 1;

    *(volatile int *)0x80000000 = 1;
}
