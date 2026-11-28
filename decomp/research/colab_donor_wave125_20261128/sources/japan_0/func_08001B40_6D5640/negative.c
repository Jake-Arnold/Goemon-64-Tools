#include "m2c_types.h"

s32 func_080016A8_6D51A8(void *);
extern u8 func_8022348C_5DEA1C[];
extern u8 func_8021FB40_5DB0D0[];
extern u8 func_8021DFEC_5D957C[];
extern u8 func_8021FE0C_5DB39C[];

void func_08001B40_6D5640(void *arg0, void *arg1) {
    if (func_080016A8_6D51A8(arg0) == 0) {
        ((void (*)(void *, s32))func_8022348C_5DEA1C)(arg0, 0x3F800000);
        *(s16 *)((u8 *)arg1 + 0x16) = ((s16 (*)(f32, f32))func_8021FB40_5DB0D0)(
            *(f32 *)((u8 *)arg0 + 0x78),
            *(f32 *)((u8 *)arg0 + 0x80)
        );
        ((void (*)(void *))func_8021DFEC_5D957C)(arg0);
        ((void (*)(void *, s32, s32))func_8021FE0C_5DB39C)(arg0, 0, 0);
    }

    *(volatile int *)0x80000000 = 1;
}
