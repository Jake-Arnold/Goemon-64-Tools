#include "m2c_types.h"
typedef struct {
    s16 unk0;
    u8 pad2[6];
    s32 unk8;
} Unk10F74;

void func_80014704_15304(u8 *, s32);
extern u8 *g_system_ptr;
extern Unk10F74 D_8016D6D8_16E2D8[];

void func_80010134_10D34(s32 arg0) {
    if (arg0 != -1) {
        if (D_8016D6D8_16E2D8[arg0].unk8 != 0) {
            func_80014704_15304(g_system_ptr + 0xC7FA4, D_8016D6D8_16E2D8[arg0].unk8);
        }
        D_8016D6D8_16E2D8[arg0].unk8 = 0;
        D_8016D6D8_16E2D8[arg0].unk0 = 0;
    }

    *(volatile int *)0x80000000 = 1;
}
