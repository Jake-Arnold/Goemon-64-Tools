#include "m2c_types.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} S_37C20;

extern u8 D_801732D0_173ED0[];
extern u8 D_801732D8_173ED8[];

s32 func_80037890_38490(s32 arg0, s32 arg1, s32 arg2) {
    S_37C20 *temp_v0;

    switch (arg1) {
        case 1:
            temp_v0 = &((S_37C20 *)D_801732D0_173ED0)[arg0];
            temp_v0->unk8 = 1;
            temp_v0->unk14 = temp_v0->unk4;
            temp_v0->unk18 = arg2;
            temp_v0->unk1C = 0x1F;
            break;
        case 0:
        case 2:
        case 3:
            ((S_37C20 *)D_801732D8_173ED8)[arg0].unk0 = arg1;
            break;
        default:
            { *(volatile int *)0x80000000 = 1; } return -1;
    }
    return 0;
}
