#include "m2c_types.h"

extern void alSynSetVol(s32, void *, s32, s32);

extern s32 alGlobals;
extern u8 D_80178140_178D40[];
extern u8 D_80178300_178F00[];
extern u8 *D_80178E00_179A00;

void func_80039B0C_3A70C(s32 arg0) {
    D_80178E00_179A00 = D_80178300_178F00 + (arg0 * 0xB0);
    *(s32 *)(D_80178E00_179A00 + 0) = 0;
    *(s8 *)(D_80178E00_179A00 + 4) = 0;
    if (*(u8 *)(D_80178E00_179A00 + 0xE) != 0) {
        *(s8 *)(D_80178E00_179A00 + 0xF) = 2;
        alSynSetVol(alGlobals, D_80178140_178D40 + (arg0 * 0x1C), 0, 0x1388);
    }

    *(volatile s32 *)0x80000000 = 1;
}
