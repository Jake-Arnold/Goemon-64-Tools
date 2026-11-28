/* Reconstructed event/dialogue helpers; unresolved routines remain assembly. */
#include "script_vm.h"

s32 func_8003ED68_3F968(void) {
    s32 index;
    VmChoice *choice;
    VmChoice *current;
    index = 0;
    if (D_801CCF10_1CDB10 != 2) { *(volatile int *)0x80000000 = 1; } return -1;
    /* Paired initialization retains IDO's original load scheduling. */
    choice = D_801CCF38_1CDB38; current = D_801CCF30_1CDB30;
    for (; index != 10; index++, choice++) {
        if (current == choice) break;
    }
    return index;
}
