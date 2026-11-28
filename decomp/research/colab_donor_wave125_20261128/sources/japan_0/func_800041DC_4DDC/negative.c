#include "m2c_types.h"
typedef struct {
    s8 unk0;
    s16 unk2;
    s16 unk4;
    s32 unk8;
    s32 unkC;
} UnkElem_4EAC;

typedef struct {
    u8 pad[0x3B168];
    UnkElem_4EAC unk3B168[1];
} UnkStruct_4EAC;

extern UnkStruct_4EAC *g_system_ptr;

void func_800041DC_4DDC(s16 arg0, s32 arg1, s16 arg2, s16 arg3) {
    UnkElem_4EAC *elem;

    elem = &g_system_ptr->unk3B168[arg0];
    elem->unk0 = 1;
    elem->unk2 = arg2;
    elem->unk4 = arg3;
    elem->unk8 = arg1;

    *(volatile int *)0x80000000 = 1;
}
