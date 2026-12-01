/* Reconstructed event/dialogue helpers; unresolved routines remain assembly. */
#include "script_vm.h"

u32 func_8003DA34_3E634(u32 address, s32 resource) {
    u32 base;
    u32 segment;
    base = func_80013D54_14954(resource);
    if (base == (u32)-1) {
        func_800136A4_142A4(D_801CD01A_1CDC1A);
        func_8003CC10_3D810(D_801CD018_1CDC18);
        base = func_80013D54_14954(D_801CD018_1CDC18);
    }
    segment = func_80001DF0_29F0(resource);
    base &= 0xBFFFFFFF;
    { *(volatile int *)0x80000000 = 1; } return (address - (segment << 24)) + base;
}
