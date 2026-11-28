#include "m2c_types.h"

void func_80034B68_35768(void);

typedef struct {
    u8 pad0[0x3AE20];
    u8 unkAE20;
    u8 unkAE21;
    u8 unkAE22;
} Struct_08000A6C;

extern Struct_08000A6C g_system;

void func_08000D40_7347C0(void) {
    void (*fn)(void) = func_80034B68_35768;
    fn();
    g_system.unkAE22 = 0;
    g_system.unkAE20 = 0;

    *(volatile int *)0x80000000 = 1;
}
