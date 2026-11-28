/* Reconstructed event/dialogue helpers; unresolved routines remain assembly. */
#include "script_vm.h"

void func_8003EC1C_3F81C(void) {
    if (D_801CCF10_1CDB10 == 2) {
        if (D_801CCF24_1CDB24 == 1) {
            func_8003E81C_3F41C(D_801CCF30_1CDB30->x, D_801CCF30_1CDB30->y);
        }
    }
    if (D_801CCF10_1CDB10 == 3) func_8003DEA4_3EAA4();
    if (D_8007D28C_7DE8C != 0x100) func_8003E9CC_3F5CC();

    *(volatile int *)0x80000000 = 1;
}
