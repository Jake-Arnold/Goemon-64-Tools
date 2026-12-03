#include "m2c_types.h"
extern char _nsqrtf;
extern char func_80032850_33450;
extern char func_8003521C_35E1C;
extern char func_802197D8_5D4CA8;
extern char func_8021B424_5D68F4;
extern f64 D_08005208_6DF0D8;
extern f64 D_08005210_6DF0E0;
extern f32 D_08005218_6DF0E8;
extern M2C_UNK func_0800032C_6DA1FC;

void func_080001F0_6DA0C0(void *arg0, void *arg1) {
    f32 temp_f0_2;
    f32 temp_f2;
    struct { char a[28]; f32 y; char b[24]; s16 contact;char tail[4]; } sp28;
    f64 temp_f0;

    ((M2C_UNK (*)(M2C_UNK *, f32, f32, f32)) &func_80032850_33450)(&sp28, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC) - 5.0f, M2C_FIELD(arg1, f32 *, 0x10));
    if (sp28.contact != 0) {
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + sp28.y);
    }
    temp_f0 = (f64) M2C_FIELD(arg0, f32 *, 0xE8) - D_08005208_6DF0D8;
    if (D_08005210_6DF0E0 < temp_f0) {
        M2C_FIELD(arg0, f32 *, 0xE8) = (f32) temp_f0;
    } else {
        M2C_FIELD(arg0, f32 *, 0xE8) = (f32) D_08005218_6DF0E8;
    }
    ((M2C_UNK (*)(void *, M2C_UNK)) &func_802197D8_5D4CA8)(arg0, 2);
    ((M2C_UNK (*)(void *, u16, f32)) &func_8021B424_5D68F4)(arg0, M2C_FIELD(arg1, u16 *, 0x16), M2C_FIELD(arg0, f32 *, 0xE8));
    temp_f0_2 = M2C_FIELD(arg1, f32 *, 0x10) - M2C_FIELD(arg0, f32 *, 0xE0);
    temp_f2 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(arg0, f32 *, 0xDC);
    if (((f32 (*)(f32)) &_nsqrtf)((temp_f0_2 * temp_f0_2) + (temp_f2 * temp_f2)) > 250.0f) {
        ((M2C_UNK (*)(M2C_UNK *)) &func_8003521C_35E1C)(&func_0800032C_6DA1FC);
    }

    *(volatile s32 *)0x80000000 = 1;
}
