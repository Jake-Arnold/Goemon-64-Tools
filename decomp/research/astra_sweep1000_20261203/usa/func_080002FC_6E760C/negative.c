#include "m2c_types.h"
extern char func_8003521C_35E1C;
extern char func_802197D8_5D4CA8;
extern f64 D_08001DD0_6E90E0;
extern f64 D_08001DD8_6E90E8;
extern M2C_UNK func_080003B8_6E76C8;

void func_080002FC_6E760C(void *arg0, void *arg1) {
register f64 scale=D_08001DD0_6E90E0;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x1C) / scale);
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x20) / scale);
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x24) / scale);
    ((s32 (*)(void *,s32)) &func_802197D8_5D4CA8)(arg0, 8);
    if (!(D_08001DD8_6E90E8 < (f64) M2C_FIELD(arg1, f32 *, 0x1C))) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x5A;
        ((void (*)(void *)) &func_8003521C_35E1C)(&func_080003B8_6E76C8);
    }

    *(volatile s32 *)0x80000000 = 1;
}
