#include "m2c_types.h"

extern u8 func_800148F0_154F0[];
extern u8 func_800240DC_24CDC[];
extern u8 func_80034ED4_35AD4[];
extern u8 func_8003521C_35E1C[];
extern u8 D_8015C5C8_15D1C8[];
extern u8 func_08000090_732FC0[];

void func_08000000_732F30(void *arg0, M2C_UNK arg1) {
    s32 *temp_v0;

    if (((s32 (*)(s32))func_800240DC_24CDC)(0x40) != 0) {
        ((void (*)(void))func_80034ED4_35AD4)();
        return;
    }
    temp_v0 = ((s32 *(*)(s32, s32))func_800148F0_154F0)(*(s32 *)D_8015C5C8_15D1C8 + 0xC7FA4, 0x34);
    M2C_FIELD(arg0, s32 **, 0xD0) = temp_v0;
    *temp_v0 = 0;
    ((void (*)(void *))func_8003521C_35E1C)(func_08000090_732FC0);

    *(volatile int *)0x80000000 = 1;
}
