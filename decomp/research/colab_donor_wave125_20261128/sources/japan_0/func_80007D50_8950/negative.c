#include "m2c_types.h"

typedef struct {
    u8 pad0[0xC5F18];
    s16 unkC5F18[16];
    s32 unkC5F38[16];
} Struct_80007EA0;

extern Struct_80007EA0 g_system;

void func_80007D50_8950(u16 arg0) {
    g_system.unkC5F18[arg0] = 0;
    g_system.unkC5F38[arg0] = 0;

    *(volatile int *)0x80000000 = 1;
}
