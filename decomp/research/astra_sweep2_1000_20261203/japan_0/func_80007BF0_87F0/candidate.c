#include "m2c_types.h"

void func_80007820_8420(s32, void *, s32);
extern struct {
    u8 pad[0xC5F38];
    s32 unk_C5F38[16];
} g_system;


void func_80007BF0_87F0(s32 arg0) {
    s16 i;
    s32 tmp = arg0;

    for (i = 0; i < 16; i++) {
        g_system.unk_C5F38[i] = arg0;
        arg0 += 0x20;
    }
    func_80007820_8420(tmp, (u8*)&g_system+0xC5D18, 0x100);
}
