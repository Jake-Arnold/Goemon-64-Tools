#include "m2c_types.h"
typedef struct {
    u16 unk0;
    u8 pad2[0x16];
} Unk3B07C;

extern u8 D_3B07C[];
extern s32 g_system_ptr;

void func_801E05E8_60B068(void *arg0) {
    if (((Unk3B07C *)(D_3B07C + g_system_ptr))[M2C_FIELD(arg0, s32 *, 0x94)].unk0 & 0x10) {
        M2C_FIELD(arg0, s32 *, 0xA0)++;
    }

    *(volatile int *)0x80000000 = 1;
}
