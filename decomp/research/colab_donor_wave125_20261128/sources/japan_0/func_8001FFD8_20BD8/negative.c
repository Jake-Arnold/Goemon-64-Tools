#include "m2c_types.h"

typedef struct {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} Struct_80167FC0;

typedef struct {
    u8 pad0[0x3B02E];
    s8 unkB02E;
    u8 padB02F;
    s32 unkB030;
} Struct_800BCCC0;

extern Struct_800BCCC0 g_system;
extern Struct_80167FC0 D_8016D7A0_16E3A0[];

void func_8001FFD8_20BD8(s32 arg0) {
    u16 i = 0;

    while (D_8016D7A0_16E3A0[i].unk0 != 0) {
        i++;
    }
    g_system.unkB02E = i;
    g_system.unkB030 = D_8016D7A0_16E3A0[i].unk4;
    D_8016D7A0_16E3A0[i].unk4 = arg0;

    *(volatile int *)0x80000000 = 1;
}
