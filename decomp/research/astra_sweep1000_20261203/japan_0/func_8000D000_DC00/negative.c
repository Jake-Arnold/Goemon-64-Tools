#include "m2c_types.h"
M2C_UNK func_8000D07C_DC7C(s32, s32);               /* extern */
extern u8 *D_8016D430_16E030[];

void func_8000D000_DC00(s32 arg0) {
    s32 var_s1;
    u8 *temp_v0;

    temp_v0 = D_8016D430_16E030[arg0];
    if (D_8016D430_16E030[arg0]!=0) {
 temp_v0=D_8016D430_16E030[arg0];
        var_s1 = 0;
        do {
            func_8000D07C_DC7C(arg0, var_s1);
            var_s1 += 1;
            M2C_FIELD(temp_v0, s16 *, 0x6E) = 0;
            M2C_FIELD(temp_v0, s16 *, 0x74) = 0;
            M2C_FIELD(temp_v0, s16 *, 0x6C) = 0;
            M2C_FIELD(temp_v0, s16 *, 0x72) = 0;
        } while (var_s1 != 0x3C);
    }

    *(volatile s32 *)0x80000000 = 1;
}
