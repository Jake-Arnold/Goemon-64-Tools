#include "m2c_types.h"

s32 func_80229D70_5E5300(void *);
s32 func_8022ABD0_5E6160(void *);
s32 func_8022AF14_5E64A4(void *);
s32 func_8022B0BC_5E664C(void *, u16, s32);

s32 func_8022B530_5E6AC0(void *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 1;
    temp_v0 = func_8022B0BC_5E664C(arg0, *(u16 *)((u8 *)arg0 + 0xEA), func_80229D70_5E5300(arg0) & 0xFFFF);
    if (!(temp_v0 & 2) && !(temp_v0 & 0x40)) {
        if (!(temp_v0 & 0x20)) {
            var_v1 = func_8022AF14_5E64A4(arg0);
        } else {
            var_v1 = func_8022ABD0_5E6160(arg0);
        }
    }
    { *(volatile int *)0x80000000 = 1; } return var_v1;
}
