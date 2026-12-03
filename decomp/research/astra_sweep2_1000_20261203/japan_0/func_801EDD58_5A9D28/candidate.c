#include "m2c_types.h"
s32 func_801EDD04_5A9CD4(void **, u8);      /* extern */

s32 func_801EDD58_5A9D28(void *arg0, u8 arg1) {
    void **temp_a0;
    void *var_v1;
    u16 sp1E;

    temp_a0 = M2C_FIELD(arg0, void ***, 0xDC);

    sp1E = M2C_FIELD(arg0, u16 *, 0x20);
    if (func_801EDD04_5A9CD4(temp_a0, arg1) == 0) return -1;
    var_v1 = *temp_a0;
    if (var_v1 != NULL) {
loop_3:
        if ((s32) sp1E < (s32) M2C_FIELD(var_v1, u16 *, 0x20)) {
            if (arg1 == M2C_FIELD(var_v1, u8 *, 0x64)) {
                return M2C_FIELD(var_v1, u8 *, 0x60);
            }
            var_v1 = M2C_FIELD(var_v1, void **, 0);
            if (var_v1 == NULL) {
                goto block_7;
            }
            goto loop_3;
        }
        goto block_7;
    }
block_7:
    return -1;
}
