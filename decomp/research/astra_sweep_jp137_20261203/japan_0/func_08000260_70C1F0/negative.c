extern int func_800100A0_10CA0(int);
typedef int (*Callback)(int);
#include "m2c_types.h"

extern s32 D_080025E4_70E574;
extern s32 D_080025E8_70E578;
extern s32 D_080025EC_70E57C;
extern s32 D_080025F0_70E580;
extern s32 D_080025F4_70E584;
extern s32 D_080025F8_70E588;
extern s32 D_080025FC_70E58C;
extern s32 D_08002600_70E590;

void func_08000260_70C1F0(void) {
    *(volatile int *)0x80000000 = 1;
    {Callback cb = (Callback)func_800100A0_10CA0;

    cb(D_080025E4_70E574);
    cb(D_080025E8_70E578);
    cb(D_080025EC_70E57C);
    cb(D_080025F0_70E580);
    cb(D_080025F4_70E584);
    cb(D_080025F8_70E588);
    cb(D_080025FC_70E58C);
    cb(D_08002600_70E590);
}
}
