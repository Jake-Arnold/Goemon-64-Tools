#include "m2c_types.h"

void func_80036158_36D58(s32, void *, s32);
void osViBlack(u8);
extern u8 D_8015C5C8_15D1C8[];

s32 func_80036860_37460(s32 arg0, u8 arg1) {
    void *temp_v1;

    if (M2C_FIELD(*(void **) D_8015C5C8_15D1C8, void **, 0x3B014) != NULL) {
        osViBlack(0);
        temp_v1 = M2C_FIELD(*(void **) D_8015C5C8_15D1C8, void **, 0x3B014);
        if (arg1 < M2C_FIELD(temp_v1, u8 *, 0x10)) {
            M2C_FIELD(temp_v1, u8 *, 0x10) -= arg1;
            return 1;
        }
        M2C_FIELD(temp_v1, u8 *, 0x10) = 0;
        func_80036158_36D58(arg0, M2C_FIELD(*(void **) D_8015C5C8_15D1C8, void **, 0x3B014), 1);
        return 0;
    }

    *(volatile int *)0x80000000 = 1;
}
