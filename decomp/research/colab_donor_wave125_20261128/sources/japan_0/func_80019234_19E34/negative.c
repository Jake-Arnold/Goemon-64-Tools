#include "m2c_types.h"

typedef struct {
    u32 w0;
    u32 w1;
} GfxCmd;

extern GfxCmd *g_display_list_head_ptr;
extern u8 D_8016DD0D_16E90D;
extern s32 D_8016DD10_16E910;

void func_80019234_19E34(void) {
    D_8016DD10_16E910 -= 0x40;
    if (D_8016DD0D_16E90D != 0) {
        GfxCmd *temp_v1 = g_display_list_head_ptr++;
        temp_v1->w1 = 0;
        temp_v1->w0 = 0xBD000000;
    }

    *(volatile int *)0x80000000 = 1;
}
