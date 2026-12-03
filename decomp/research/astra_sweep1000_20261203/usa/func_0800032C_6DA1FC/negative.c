#include "m2c_types.h"
extern char func_80032850_33450;
extern char func_8003521C_35E1C;
extern char func_802196FC_5D4BCC;
extern char func_8021B424_5D68F4;
extern char func_8021BB04_5D6FD4;
extern M2C_UNK func_08000144_6DA014;

void func_0800032C_6DA1FC(void *arg0, void *arg1) {
    struct { char a[28]; f32 y; char b[24]; s16 contact;f64 align; } sp28;

    ((M2C_UNK (*)(M2C_UNK *, s32, f32, s32)) &func_80032850_33450)(&sp28, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, f32 *, 0xC) - 5.0f, M2C_FIELD(arg1, s32 *, 0x10));
    if (sp28.contact != 0) {
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + sp28.y);
    }
    if (((s32 (*)(void *, s32, f32, s32, s32)) &func_802196FC_5D4BCC)(arg0, M2C_FIELD(arg0, s32 *, 0xDC), 0.0f, M2C_FIELD(arg0, s32 *, 0xE0), 6) != 0) {
        ((M2C_UNK (*)(void *, u16, s32)) &func_8021B424_5D68F4)(arg0, M2C_FIELD(arg1, u16 *, 0x16), M2C_FIELD(arg0, s32 *, 0xE8));
        return;
    }
    if (((s32 (*)(void *, s32, s32, M2C_UNK)) &func_8021BB04_5D6FD4)(arg0, M2C_FIELD(arg0, s32 *, 0xDC), M2C_FIELD(arg0, s32 *, 0xE0), 0x3F99999A) == 0) {
        ((M2C_UNK (*)(M2C_UNK *)) &func_8003521C_35E1C)(&func_08000144_6DA014);
    }

    *(volatile s32 *)0x80000000 = 1;
}
