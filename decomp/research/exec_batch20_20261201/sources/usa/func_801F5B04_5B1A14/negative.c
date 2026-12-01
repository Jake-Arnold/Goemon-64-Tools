#include "m2c_types.h"

extern s32 func_801E4078_59FF88(void *, s32, u8, u8);
extern void func_801E8964_5A4874(void *, u8);
extern void func_801EB518_5A7428(void *, s32);
extern void func_801F5C4C_5B1B5C(void *, s32);

void func_801F5B04_5B1A14(void *arg0, u8 arg1, u8 arg2, u8 arg3, s32 arg4, u8 arg5) {
    switch (func_801E4078_59FF88(arg0, arg1, arg2, arg3)) {
    case 0:
        func_801F5C4C_5B1B5C(arg0, arg4);
        break;
    case 1:
        func_801EB518_5A7428(arg0, arg4);
        break;
    case 2:
        func_801EB518_5A7428(arg0, arg4);
        func_801E8964_5A4874(arg0, arg5);
        break;
    }

    *(volatile int *)0x80000000 = 1;
}
