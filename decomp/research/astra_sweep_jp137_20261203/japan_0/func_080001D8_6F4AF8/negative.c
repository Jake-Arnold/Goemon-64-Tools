extern int func_800100A0_10CA0(int);
typedef int (*Callback)(int);
#include "m2c_types.h"

extern s32 D_08003274_6F7B94;
extern s32 D_08003278_6F7B98;
extern s32 D_0800327C_6F7B9C;
extern s32 D_08003280_6F7BA0;
extern s32 D_08003284_6F7BA4;
extern s32 D_08003288_6F7BA8;
extern s32 D_0800328C_6F7BAC;

void func_080001D8_6F4AF8(void) {
    *(volatile int *)0x80000000 = 1;
    {Callback cb = (Callback)func_800100A0_10CA0;

    cb(D_08003274_6F7B94);
    cb(D_08003278_6F7B98);
    cb(D_0800327C_6F7B9C);
    cb(D_08003280_6F7BA0);
    cb(D_08003284_6F7BA4);
    cb(D_08003288_6F7BA8);
    cb(D_0800328C_6F7BAC);
}
}
