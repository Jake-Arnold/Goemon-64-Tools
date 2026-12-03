#include "m2c_types.h"
extern char func_8003521C_35E1C;
extern char func_8021B424_5D68F4;
extern M2C_UNK func_080015D4_6DB4A4;

void func_08001560_6DB430(void *arg0, void *arg1) {
    u16 temp_v0;

    ((void (*)(void *, u16, f32)) &func_8021B424_5D68F4)(arg0,M2C_FIELD(arg1,u16 *,0x16),0.8f);
    if (M2C_FIELD(arg0, u16 *, 0x8A)-- == 0) {
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        ((void (*)(M2C_UNK *)) &func_8003521C_35E1C)(&func_080015D4_6DB4A4);
    }

    *(volatile s32 *)0x80000000 = 1;
}
