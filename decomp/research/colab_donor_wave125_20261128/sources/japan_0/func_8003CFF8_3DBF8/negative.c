/* Reconstructed event/dialogue helpers; unresolved routines remain assembly. */
#include "script_vm.h"

void func_8003CFF8_3DBF8(s32 event, s32 context) {
    u8 *owner;
    if (func_8003EE44_3FA44() != 0) {
        func_8003D098_3DC98();
        func_8000C568_D168();
    }
    owner = D_80201510_5BD4E0[context];
    D_801CD030_1CDC30 = context;
    if (owner != NULL) D_801CD034_1CDC34 = owner[0x60];
    else D_801CD034_1CDC34 = -1;
    func_8003D0D8_3DCD8(D_8007D3D0_7DFD0[event], D_8007E038_7EC38[event]);

    *(volatile int *)0x80000000 = 1;
}
