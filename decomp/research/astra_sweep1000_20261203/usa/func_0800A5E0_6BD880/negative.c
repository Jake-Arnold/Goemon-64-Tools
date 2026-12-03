#include "m2c_types.h"
extern char func_801FA3FC_5B630C;
#define CALL_func_801FA3FC_5B630C ((M2C_UNK (*)(M2C_UNK, M2C_UNK, M2C_UNK, void *))&func_801FA3FC_5B630C)
extern char func_8021D6E4_5D8BB4;
#define CALL_func_8021D6E4_5D8BB4 ((M2C_UNK (*)(M2C_UNK, M2C_UNK, M2C_UNK, void *))&func_8021D6E4_5D8BB4)
extern u8 D_3ADCE[];
extern s32 D_8015C5C8_15D1C8;
extern u16 D_8015CC30_15D830;

void func_0800A5E0_6BD880(void *arg0) {
    s32 temp_hi;
    s32 temp_t9;
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0xE8);
    if (var_v0 & 0x80000000) {
        if (var_v0 & 0x04000000) {
            temp_t9 = (s32) *(u16*)(D_3ADCE+D_8015C5C8_15D1C8) % 2;
            if (temp_t9 == 0) {
                CALL_func_8021D6E4_5D8BB4(0xFF, 0, 0, arg0);
                var_v0 = M2C_FIELD(arg0, s32 *, 0xE8);
            }
            else if (temp_t9 == 1) {
                CALL_func_8021D6E4_5D8BB4(0, 0, 0, arg0);
                var_v0 = M2C_FIELD(arg0, s32 *, 0xE8);
            }
        }
        if (var_v0 & 0x08000000) {
            temp_hi = (s32) D_8015CC30_15D830 % 6;
            if (temp_hi < 3) {
                CALL_func_801FA3FC_5B630C(0x20, 0x20, 0x80, arg0);
                return;
            }
            if (temp_hi < 6) {
                CALL_func_801FA3FC_5B630C(0, 0, 0xFF, arg0);
            }
        }
    }

    *(volatile s32 *)0x80000000 = 1;
}
