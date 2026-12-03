extern int func_800102E0_10EE0(int);
typedef int (*Callback)(int);
#include "m2c_types.h"

extern s32 D_08002604_70A044;
extern s32 D_08002608_70A048;
extern s32 D_0800260C_70A04C;
extern s32 D_08002610_70A050;
extern s32 D_08002614_70A054;
extern s32 D_08002618_70A058;
extern s32 D_0800261C_70A05C;
extern s32 D_08002620_70A060;

void func_08000260_707CA0(void) {Callback cb = (Callback)func_800102E0_10EE0;

    cb(D_08002604_70A044);
    cb(D_08002608_70A048);
    cb(D_0800260C_70A04C);
    cb(D_08002610_70A050);
    cb(D_08002614_70A054);
    cb(D_08002618_70A058);
    cb(D_0800261C_70A05C);
    cb(D_08002620_70A060);
}
