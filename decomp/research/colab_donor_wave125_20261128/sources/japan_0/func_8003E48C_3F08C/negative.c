/* Reconstructed event/dialogue helpers; unresolved routines remain assembly. */
#include "script_vm.h"

void func_8003E48C_3F08C(void) {
    s32 result;
    result = func_8003E4F8_3F0F8(D_801CCF38_1CDB38);
    if (result == 1) {
        D_8007D288_7DE88 = D_801CCF30_1CDB30->script;
        D_801CCF10_1CDB10 = 0;
        D_801CD000_1CDC00 = NULL;
    } else if (result == -1) {
        D_801CCF10_1CDB10 = 0;
        D_801CD000_1CDC00 = NULL;
    }

    *(volatile int *)0x80000000 = 1;
}
