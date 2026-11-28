/* Reconstructed event/dialogue helpers; unresolved routines remain assembly. */
#include "script_vm.h"

void func_8003CF80_3DB80(s32 event) {
    if (func_8003EE44_3FA44() != 0) {
        func_8003D098_3DC98();
        func_8000C568_D168();
    }
    D_801CD030_1CDC30 = 3;
    D_801CD034_1CDC34 = -1;
    func_8003D0D8_3DCD8(D_8007D3D0_7DFD0[event], D_8007E038_7EC38[event]);

    *(volatile int *)0x80000000 = 1;
}
