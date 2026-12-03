#include "m2c_types.h"
M2C_UNK func_8000A0D8_ACD8(u8 *);                 /* extern */
extern u8 g_system;

void func_8000A06C_AC6C(s32 arg0, s32 arg1) {
    s32 var_s1;
    u8 *var_s0;

    var_s0 = (arg0 << 6) + 0xC2D94 + &g_system;
    var_s1 = arg0;
    if (arg0 < arg1) {
        do {
            func_8000A0D8_ACD8(var_s0);
            var_s1 += 2;
            var_s0 += 0x40;
        } while (var_s1 != arg1);
    }
}
