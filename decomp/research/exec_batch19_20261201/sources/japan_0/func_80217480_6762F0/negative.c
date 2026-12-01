#include "m2c_types.h"

void func_800104B0_110B0(s32, s32, s32, s32, s32, s32, s32, s32);
extern u8 D_8021CB68_67B9D8[];
extern u8 D_8021CB6C_67B9DC[];
extern u8 D_8021CBD4_67BA44[];

void func_80217480_6762F0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v0;
    s32 var_v1;

    switch (arg3) {
        case 1:
            var_v0 = *(s32 *)D_8021CB68_67B9D8;
            var_v1 = 0;
            break;
        case 2:
            var_v0 = *(s32 *)D_8021CB68_67B9D8;
            var_v1 = 0x18;
            break;
        case 3:
            var_v0 = *(s32 *)D_8021CB6C_67B9DC;
            var_v1 = 0;
            break;
        case 4:
            var_v0 = *(s32 *)D_8021CBD4_67BA44;
            var_v1 = 0x18;
            break;
        default:
            return;
    }
    func_800104B0_110B0(arg0, arg1, arg2, 0x18, 0x18, var_v0, var_v1, 0);

    *(volatile int *)0x80000000 = 1;
}
