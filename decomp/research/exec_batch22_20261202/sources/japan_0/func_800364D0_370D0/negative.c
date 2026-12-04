#include "m2c_types.h"

void func_80035DC8_369C8(s32, void *, s32);
void osViBlack(u8);
extern u8 g_system_ptr[];

s32 func_800364D0_370D0(s32 arg0, u8 arg1) {
    void *temp_v1;

    if (M2C_FIELD(*(void **) g_system_ptr, void **, 0x3B014) != NULL) {
        osViBlack(0);
        temp_v1 = M2C_FIELD(*(void **) g_system_ptr, void **, 0x3B014);
        if (arg1 < M2C_FIELD(temp_v1, u8 *, 0x10)) {
            M2C_FIELD(temp_v1, u8 *, 0x10) -= arg1;
            return 1;
        }
        M2C_FIELD(temp_v1, u8 *, 0x10) = 0;
        func_80035DC8_369C8(arg0, M2C_FIELD(*(void **) g_system_ptr, void **, 0x3B014), 1);
        return 0;
    }

    *(volatile int *)0x80000000 = 1;
}
