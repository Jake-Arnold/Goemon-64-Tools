#include "m2c_types.h"

M2C_UNK func_08002788_6DD028(s32);                  /* extern */
extern char func_8021FE0C_5DB39C;
extern char func_80221398_5DC928;
extern char func_80222718_5DDCA8;

void func_080031F0_6DDA90(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xe0) = 5;
    if (((s32  (*)(void *, M2C_UNK))&func_80221398_5DC928)(arg0, 0x40000000) != 0) {
        func_08002788_6DD028(arg1);
    }
    if (((s32 (*)(void *, u16, M2C_UNK))&func_80222718_5DDCA8)(arg0, M2C_FIELD(arg0, u16 *, 0xD0), 5) != 0) {
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_8021FE0C_5DB39C)(arg0, 0, 1);
    }
}
