#include "m2c_types.h"
extern char func_8021664C_5D1B1C;
extern char func_8021A26C_5D573C;
void func_08001250_6F1460(void *arg0, void *arg1) {
    u8 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    switch (temp_v0) {                              /* irregular */
    case 0:
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK)) &func_8021664C_5D1B1C)(arg0, 0, 0x3E800000, 2);
        M2C_FIELD(arg0, s32 *, 0x60) = 0x21;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(s32,s32,s32,s32,s32)) &func_8021A26C_5D573C)((s32) arg0, 0xA0, 0, 0, 0) | 0x20000000);
        M2C_FIELD(arg1, s8 *, 5) = 5;
        M2C_FIELD(arg1, f32 *, 8) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0xC) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x10) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
        M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
        M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
        M2C_FIELD(arg0, u8 *, 0xD0) = 1U;
        /* fallthrough */
    case 1:
        return;
    }

    *(volatile s32 *)0x80000000 = 1;
}
