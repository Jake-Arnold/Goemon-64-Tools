#include "m2c_types.h"

typedef struct {
    u16 unk0;
    u8 pad2[10];
} S_10864_Inner;

typedef struct {
    u8 pad0[4];
    s16 unk4;
    S_10864_Inner *unk8;
} S_10864;

extern u8 D_8016D6D8_16E2D8[];

s32 func_80010624_11224(s32 arg0, s32 arg1) {
    S_10864 *temp_v1 = &((S_10864 *)D_8016D6D8_16E2D8)[arg0];

    if (arg1 >= temp_v1->unk4) {
        { *(volatile int *)0x80000000 = 1; } return -1;
    }
    temp_v1->unk8[arg1].unk0 &= ~0x2000;
    return arg1;
}
