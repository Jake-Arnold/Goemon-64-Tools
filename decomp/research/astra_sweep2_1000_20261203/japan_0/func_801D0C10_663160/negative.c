#include "m2c_types.h"
M2C_UNK func_800104B0_110B0(s32, s32, s32, M2C_UNK, s32, s32, s32, s32); /* extern */
extern s32 D_801E7C0C_67A15C;

void func_801D0C10_663160(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_t6;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;

    var_s0 = arg1;
    var_s2 = arg2;
    arg3 = arg3 + 1;
    arg3 /= 2;
    if (arg3 >= 0x15) {
        arg3 = 0x13;
    }
    var_s1 = 0;
    if (arg3 > 0) {
        do {
            if (var_s1 == 0xA) {
                var_s0 = arg1;
                var_s2 += 8;
            }
            func_800104B0_110B0(arg0, var_s0, var_s2, 8, 8, D_801E7C0C_67A15C, 0x18, 0);
            var_s1 += 1;
            var_s0 += 8;
        } while (var_s1 != arg3);
    }
}
