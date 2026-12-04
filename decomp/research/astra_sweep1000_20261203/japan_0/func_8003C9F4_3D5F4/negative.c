#include "m2c_types.h"

void alSynSetVol(s32, void *, s32, s32);
extern u8 alGlobals[];
extern u8 D_801CCE64_1CDA64[];
extern u8 D_80178140_178D40[];
extern u8 D_80178E00_179A00[];
extern u8 D_80178E04_179A04[];

void func_8003C9F4_3D5F4(void) {
    if (M2C_FIELD(*(void **)D_80178E00_179A00, u8 *, 0xE) != 0) {
        M2C_FIELD(*(void **)D_80178E00_179A00, s8 *, 0xF) = 1;
        alSynSetVol(*(s32 *)alGlobals, D_80178140_178D40 + (*(u8 *)D_801CCE64_1CDA64 * 0x1C), 0, 0x1388);
    }
    M2C_FIELD(*(void **)D_80178E00_179A00, u8 *, 0x21) = **(u8 **)D_80178E04_179A04;
    *(u8 **)D_80178E04_179A04 += 1;
    M2C_FIELD(*(void **)D_80178E00_179A00, s8 *, 0x22) = 1;
    M2C_FIELD(*(void **)D_80178E00_179A00, u8 **, 8) = *(u8 **)D_80178E04_179A04;

    *(volatile s32 *)0x80000000 = 1;
}
