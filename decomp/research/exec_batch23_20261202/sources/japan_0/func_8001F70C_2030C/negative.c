#include "m2c_types.h"

extern void func_80004170_4D70(void);
extern void func_80034B68_35768(s32);
extern s32 D_80072E08_73A08;
extern u8 D_3ADDF[];
extern s32 g_system_ptr;

void func_8001F70C_2030C(void) {
    func_80004170_4D70();
    func_80034B68_35768(D_80072E08_73A08);
    D_3ADDF[g_system_ptr] = 1;

    *(volatile int *)0x80000000 = 1;
}
