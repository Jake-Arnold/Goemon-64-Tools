#include "m2c_types.h"

extern u8 func_8000F420_10020[];
extern u8 func_8003521C_35E1C[];
extern u8 D_8015CC30_15D830[];
extern u8 D_8020CBF0_5C8B00[];
extern u8 func_08000370_6AC8C0[];

void func_080002E0_6AC830(u8 *arg0, s32 arg1) {
    *(u16 *)(arg0 + 0x8A) -= 1;
    if (*(u16 *)(arg0 + 0x8A) == 0x50) {
        *(s32 *)(arg0 + 0x60) = 0x02800FE1;
    }
    if (*(u16 *)(arg0 + 0x8A) == 0) {
        ((void (*)(void *))func_8003521C_35E1C)(func_08000370_6AC8C0);
    }
    if ((*(u16 *)D_8015CC30_15D830 & 3) == 3) {
        ((void (*)(s32, void *, s32, f32))func_8000F420_10020)(0x25B, D_8020CBF0_5C8B00, arg1, 400.0f);
    }

    *(volatile int *)0x80000000 = 1;
}
