/* Reconstructed event/dialogue helpers; unresolved routines remain assembly. */
#include "script_vm.h"

void func_8003E130_3ED30(void) {
    s32 target;
    if (D_801CD03C_1CDC3C & 0x8000) {
        D_801CCF10_1CDB10 = 1;
    } else if ((D_801CD03C_1CDC3C & 0x4000) && !D_801CCEA0_1CDAA0) {
        target = D_801CCEA4_1CDAA4;
        D_801CCF10_1CDB10 = 0;
        if (target == 0) {
            func_8003E2F0_3EEF0();
        } else {
            /* Value-preserving width round trip retains IDO's original argument move. */
            D_8007D288_7DE88 = func_8003DAB8_3E6B8((s32)(long long)target);
        }
    }

    *(volatile int *)0x80000000 = 1;
}
