#include "m2c_types.h"
u64 osGetTime();                                    /* extern */
M2C_UNK osSendMesg(s32, s32, M2C_UNK);      /* extern */
M2C_UNK osViBlack(M2C_UNK);                         /* extern */
M2C_UNK osViSwapBuffer(s32);                        /* extern */
extern s32 D_8005B3EC_5BFEC;

s32 func_80007550_8150(s32 arg0, u8 *arg1) {
    s32 temp_v0;
    s32 var_v0;
    u32 temp_t3;
    u32 temp_t5;
    u32 temp_t9;
    u32 temp_v1;
    u64 temp_ret;
    u8 *temp_a3;

    var_v0 = 0;
    if (!(M2C_FIELD(arg1, s32 *, 4) & 3)) {
M2C_FIELD(arg1,u64 *,0x60) += osGetTime() - M2C_FIELD(arg1,u64 *,0x58);
        osSendMesg(M2C_FIELD(arg1, s32 *, 0x50), M2C_FIELD(arg1, s32 *, 0x54), 1);
        if (M2C_FIELD(arg1, s32 *, 0x10) == 1) {
            temp_v0 = M2C_FIELD(arg1, s32 *, 8);
            if ((temp_v0 & 0x40) && (temp_v0 & 0x20)) {
                if (D_8005B3EC_5BFEC != 0) {
                    osViBlack(0);
                    D_8005B3EC_5BFEC = 0;
                }
                osViSwapBuffer(M2C_FIELD(arg1, s32 *, 0xC));
            }
        }
        return 1;
    }
    return 0;
}
