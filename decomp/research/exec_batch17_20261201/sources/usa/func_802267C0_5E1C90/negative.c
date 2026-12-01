#include "m2c_types.h"

s32 func_80225000_5E04D0(void *);
s32 func_80225E60_5E1330(void *);
s32 func_802261A4_5E1674(void *);
s32 func_8022634C_5E181C(void *, u16, s32);

s32 func_802267C0_5E1C90(void *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 1;
    temp_v0 = func_8022634C_5E181C(arg0, *(u16 *)((u8 *)arg0 + 0xEA), func_80225000_5E04D0(arg0) & 0xFFFF);
    if (!(temp_v0 & 2) && !(temp_v0 & 0x40)) {
        if (!(temp_v0 & 0x20)) {
            var_v1 = func_802261A4_5E1674(arg0);
        } else {
            var_v1 = func_80225E60_5E1330(arg0);
        }
    }
    { *(volatile int *)0x80000000 = 1; } return var_v1;
}
