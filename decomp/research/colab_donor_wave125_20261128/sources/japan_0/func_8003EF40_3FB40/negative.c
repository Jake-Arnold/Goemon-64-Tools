/* Reconstructed event/dialogue helpers; unresolved routines remain assembly. */
#include "script_vm.h"

void func_8003EF40_3FB40(void) {
    D_801CD018_1CDC18 = D_801CD028_1CDC28;
    D_801CCF2C_1CDB2C = func_80013D54_14954(D_801CD018_1CDC18);
    D_801CD01C_1CDC1C = func_80001DF0_29F0(D_801CD018_1CDC18);
    D_801CD020_1CDC20 = func_8003DA34_3E634(D_801CD024_1CDC24, D_801CD018_1CDC18) - (u32)D_801CD024_1CDC24;
    D_8007D288_7DE88 = func_8003DAB8_3E6B8(D_801CD024_1CDC24);

    *(volatile int *)0x80000000 = 1;
}
