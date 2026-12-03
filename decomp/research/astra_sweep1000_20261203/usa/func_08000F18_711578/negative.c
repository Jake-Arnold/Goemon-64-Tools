#include "m2c_types.h"
extern char func_800240DC_24CDC;
extern char func_80034ED4_35AD4;
extern char func_8003521C_35E1C;
extern char func_80221A90_5DCF60;
extern char func_80221C0C_5DD0DC;
extern float D_0800147C_711ADC;
extern M2C_UNK func_08000FCC_71162C;

void func_08000F18_711578(void *arg0, void *volatile arg1) {
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x2D2;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_80221C0C_5DD0DC)(arg0, 0, 0x3F000000, 1);
    ((void (*)(void *))&func_80221A90_5DCF60)(arg0);
{float scale=D_0800147C_711ADC; void *dst=arg1;
M2C_FIELD(dst, f32 *, 0x24) = scale;
M2C_FIELD(dst, f32 *, 0x20) = scale;
M2C_FIELD(dst, f32 *, 0x1C) = scale;
}
    M2C_FIELD(arg0, s8 *, 0x99) = 8;
    if (((s32 (*)(M2C_UNK))&func_800240DC_24CDC)(0x97) == 0) {
        ((void (*)(void))&func_80034ED4_35AD4)();
        return;
    }
    ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)(&func_08000FCC_71162C);

    *(volatile s32 *)0x80000000 = 1;
}
