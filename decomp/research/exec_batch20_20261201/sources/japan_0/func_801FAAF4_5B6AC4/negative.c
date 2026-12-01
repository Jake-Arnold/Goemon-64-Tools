#include "m2c_types.h"

extern s32 func_801E92F4_5A52C4(void *, s32, u8, u8);
extern void func_801EDA24_5A99F4(void *, u8);
extern void func_801F05A8_5AC578(void *, s32);
extern void func_801FAC3C_5B6C0C(void *, s32);

void func_801FAAF4_5B6AC4(void *arg0, u8 arg1, u8 arg2, u8 arg3, s32 arg4, u8 arg5) {
    switch (func_801E92F4_5A52C4(arg0, arg1, arg2, arg3)) {
    case 0:
        func_801FAC3C_5B6C0C(arg0, arg4);
        break;
    case 1:
        func_801F05A8_5AC578(arg0, arg4);
        break;
    case 2:
        func_801F05A8_5AC578(arg0, arg4);
        func_801EDA24_5A99F4(arg0, arg5);
        break;
    }

    *(volatile int *)0x80000000 = 1;
}
