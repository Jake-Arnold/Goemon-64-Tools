#include "m2c_types.h"

void func_800106F0_112F0(s32, s32, s32, s32, s32, s32, s32, s32);
extern u8 D_80217F28_676ED8[];
extern u8 D_80217F2C_676EDC[];
extern u8 D_80217F94_676F44[];

void func_80212660_671610(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v0;
    s32 var_v1;

    switch (arg3) {
        case 1:
            var_v0 = *(s32 *)D_80217F28_676ED8;
            var_v1 = 0;
            break;
        case 2:
            var_v0 = *(s32 *)D_80217F28_676ED8;
            var_v1 = 0x18;
            break;
        case 3:
            var_v0 = *(s32 *)D_80217F2C_676EDC;
            var_v1 = 0;
            break;
        case 4:
            var_v0 = *(s32 *)D_80217F94_676F44;
            var_v1 = 0x18;
            break;
        default:
            return;
    }
    func_800106F0_112F0(arg0, arg1, arg2, 0x18, 0x18, var_v0, var_v1, 0);

    *(volatile int *)0x80000000 = 1;
}
