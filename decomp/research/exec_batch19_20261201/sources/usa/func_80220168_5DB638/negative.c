#include "m2c_types.h"

extern u8 D_8015C5C8_15D1C8[];
extern u8 func_80036158_36D58[];

s32 func_80220168_5DB638(s32 arg0, u8 arg1) {
    u8 *v1;
    s32 a0;

    v1 = *(u8 **)(*(u8 **)D_8015C5C8_15D1C8 + 0x3B018);
    if (v1 != NULL) {
        a0 = v1[0x10] - arg1;
        if (a0 > 0) {
            v1[0x10] = a0;
            return 1;
        }
        v1[0x10] = 0;
        ((void (*)(s32, void *, s32))func_80036158_36D58)(
            arg0, *(void **)(*(u8 **)D_8015C5C8_15D1C8 + 0x3B018), 1);
        return 0;
    }

    *(volatile int *)0x80000000 = 1;
}
