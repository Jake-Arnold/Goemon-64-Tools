#include "m2c_types.h"
extern s32 D_8020D220_5C9130[]; extern char D_80204B98_5C0AA8[];
extern void func_801EE750_5AA660(void *,void *,int,void *);
void func_801EB9B4_5A78C4(u8 *p, u8 *q) {
    u8 *child = *(void **)(p + 0x18);
    func_801EE750_5AA660(child,D_80204B98_5C0AA8,2,p+0xa4);
    *(s32 *)((u8 *)child+0x40) = D_8020D220_5C9130[q[0x90]];

    *(volatile s32 *)0x80000000 = 1;
}
