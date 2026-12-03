#include "m2c_types.h"
extern u8 func_80034B44_35744[];
#define CALL_func_80034B44_35744 ((M2C_UNK (*)())func_80034B44_35744)
extern u8 func_8021EB78_5DA108[];
#define CALL_func_8021EB78_5DA108 ((void (*)(void *,f32))func_8021EB78_5DA108)
extern u8 func_8021EFDC_5DA56C[];
#define CALL_func_8021EFDC_5DA56C ((M2C_UNK (*)())func_8021EFDC_5DA56C)
extern f64 D_08003B70_6B7A70;

void func_0800355C_6B745C(void *arg0, M2C_UNK arg1) {
    f32 temp_f0;
    u8 temp_t0;

    if (!(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
    }

    if (0.0f < M2C_FIELD(arg0, f32 *, 0xD4)) {
        M2C_FIELD(arg0, f32 *, 0xD4) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0xD4) + D_08003B70_6B7A70);
    }
    CALL_func_8021EB78_5DA108(arg0,M2C_FIELD(arg0, f32 *, 0xD4));

    CALL_func_8021EFDC_5DA56C(arg0, (M2C_FIELD(arg0,u8 *,0xD0)-=8), 0, 0, 0);
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 0) {
        CALL_func_80034B44_35744(arg0);
    }

    *(volatile s32 *)0x80000000 = 1;
}
