#include "m2c_types.h"

typedef struct {
    s32 unk0;
    u8 unk4;
    u8 pad5[9];
    u8 unkE;
    u8 unkF;
} Struct_801C1728;

typedef struct {
    u8 pad0[0x1C];
} Struct_801C0A68;

void alSynSetVol(s32, Struct_801C0A68 *, s32, s32);
extern s32 alGlobals;
extern u8 D_801CCE64_1CDA64;
extern Struct_801C0A68 D_80178140_178D40[];
extern Struct_801C1728 *D_80178E00_179A00;

void func_8003CB94_3D794(void) {
    if (D_80178E00_179A00->unkE != 0) {
        D_80178E00_179A00->unkF = 1;
        alSynSetVol(alGlobals, &D_80178140_178D40[D_801CCE64_1CDA64], 0, 0x1388);
    }
    D_80178E00_179A00->unk0 = 0;
    D_80178E00_179A00->unk4 = D_80178E00_179A00->unk0;

    *(volatile int *)0x80000000 = 1;
}
