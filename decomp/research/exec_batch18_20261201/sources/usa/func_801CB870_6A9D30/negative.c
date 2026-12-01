#include "m2c_types.h"

void func_801CB978_6A9E38(u8);
void osPfsReadWriteFile(void *, s32, s32, s32, s32, void *);
extern u8 D_801671F0_167DF0[][0x68];
extern u8 D_80167390[];

void func_801CB870_6A9D30(u8 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    if (D_80167390[arg0] == 0) {
        osPfsReadWriteFile(&D_801671F0_167DF0[arg0], arg1, 0, arg2, arg3, arg4);
        return;
    }
    func_801CB978_6A9E38(arg0);

    *(volatile int *)0x80000000 = 1;
}
