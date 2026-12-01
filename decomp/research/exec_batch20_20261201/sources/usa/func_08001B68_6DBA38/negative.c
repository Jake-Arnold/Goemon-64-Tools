#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_802196FC_5D4BCC[];
extern u8 func_8021BB04_5D6FD4[];
extern u8 func_080017DC_6DB6AC[];

void func_08001B68_6DBA38(void *arg0, M2C_UNK arg1) {
    if (((s32 (*)(void *, f32, f32, f32, s32))func_802196FC_5D4BCC)(
            arg0, M2C_FIELD(arg0, f32 *, 0xD4), 0.0f, M2C_FIELD(arg0, f32 *, 0xD8), 4) == 0) {
        if (((s32 (*)(void *, f32, f32, s32))func_8021BB04_5D6FD4)(
                arg0, (f32) M2C_FIELD(arg0, s16 *, 0xA0), (f32) M2C_FIELD(arg0, s16 *, 0xA2), 0x3ECCCCCD) == 0) {
            ((void (*)(void *))func_8003521C_35E1C)(func_080017DC_6DB6AC);
        }
    }

    *(volatile int *)0x80000000 = 1;
}
