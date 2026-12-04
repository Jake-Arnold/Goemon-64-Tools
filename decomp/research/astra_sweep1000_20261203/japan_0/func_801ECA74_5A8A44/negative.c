#include "m2c_types.h"

typedef struct {
    u16 unk0;
    u8 pad2[0x16];
} S_C7DB4;

typedef struct {
    u8 pad0[0x1C];
    f32 unk1C;
} S_1E794C_Inner;

typedef struct {
    u8 pad0[0x5C];
    S_1E794C_Inner *unk5C;
    u8 pad60[0x30];
    u8 unk90;
} S_1E794C;

extern u8 g_system[];

void func_801ECA74_5A8A44(S_1E794C *arg0, u16 arg1, f32 arg2, f32 arg3, f32 arg4) {
    f32 temp_f0;

    if ((arg1 != 0) && (arg0 != NULL)) {
        if (((S_C7DB4 *)(g_system + 0x3B0F4))[arg0->unk90].unk0 & arg1) {
            temp_f0 = arg0->unk5C->unk1C + arg4;
            if (temp_f0 <= arg2) {
                arg0->unk5C->unk1C = temp_f0;
            } else {
                arg0->unk5C->unk1C = arg2;
            }
        } else {
            temp_f0 = arg0->unk5C->unk1C - arg4;
            if (arg3 <= temp_f0) {
                arg0->unk5C->unk1C = temp_f0;
            } else {
                arg0->unk5C->unk1C = arg3;
            }
        }
    }

    *(volatile s32 *)0x80000000 = 1;
}
