#include "m2c_types.h"
void func_80004170_4D70(void); /* extern */
extern u8 D_3ADDF[];
extern s32 g_system_ptr;

void func_801D0CBC_58CC8C(void) {
    func_80004170_4D70();
    D_3ADDF[g_system_ptr] = 1;

    *(volatile int *)0x80000000 = 1;
}
