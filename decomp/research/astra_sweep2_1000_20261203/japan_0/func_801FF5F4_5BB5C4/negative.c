#include "m2c_types.h"
extern char D_3AE29;
extern char D_3AFE0;
extern char D_3AFE4;
extern char D_3AFE6;
extern char D_3AFE8;
extern char D_3AFEA;
extern u8 * g_system_ptr;
#define SYM(X) (g_system_ptr[(u32)&X])

void func_801FF5F4_5BB5C4(u8 arg0) {
    *(s16 *)((u32)&D_3AFE0 + (u32)g_system_ptr) = M2C_FIELD(g_system_ptr, u16 *, 0x3ADFC);
    *(s16 *)((u32)&D_3AFE4 + (u32)g_system_ptr) = M2C_FIELD(g_system_ptr, s16 *, 0x3AFF8);
    *(s16 *)((u32)&D_3AFE6 + (u32)g_system_ptr) = M2C_FIELD(g_system_ptr, s16 *, 0x3AFFA);
    *(s16 *)((u32)&D_3AFE8 + (u32)g_system_ptr) = M2C_FIELD(g_system_ptr, s16 *, 0x3AFFC);
    *(s16 *)((u32)&D_3AFEA + (u32)g_system_ptr) = M2C_FIELD(g_system_ptr, s16 *, 0x3AFFE);
    if (arg0) {
        SYM(D_3AE29) = 5;
        return;
    }
    SYM(D_3AE29) = 1;
}
