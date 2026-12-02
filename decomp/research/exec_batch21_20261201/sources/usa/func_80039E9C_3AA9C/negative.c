#include "m2c_types.h"

extern void alSynSetVol(s32, void *, s32, s32);

extern s32 D_8007A230_7AE30;
extern u8 D_801C0A68_1C1668[];
extern u8 D_801C0C28_1C1828[];
extern u8 *D_801C1728_1C2328;

void func_80039E9C_3AA9C(s32 arg0) {
    D_801C1728_1C2328 = D_801C0C28_1C1828 + (arg0 * 0xB0);
    *(s32 *)(D_801C1728_1C2328 + 0) = 0;
    *(s8 *)(D_801C1728_1C2328 + 4) = 0;
    if (*(u8 *)(D_801C1728_1C2328 + 0xE) != 0) {
        *(s8 *)(D_801C1728_1C2328 + 0xF) = 2;
        alSynSetVol(D_8007A230_7AE30, D_801C0A68_1C1668 + (arg0 * 0x1C), 0, 0x1388);
    }

    *(volatile int *)0x80000000 = 1;
}
