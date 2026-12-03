#include "m2c_types.h"
s32 func_80001DF0_29F0(u16);                        /* extern */
M2C_UNK func_80004894_5494(M2C_UNK, s32);           /* extern */
M2C_UNK func_800136A4_142A4(u16);                   /* extern */
s32 func_80013D54_14954(u16);                       /* extern */
typedef struct {u8 gap[0x3ae3a];u16 id;s32 pos;} Sys; extern Sys g_system;

void func_80006148_6D48(void) {
    s32 sp1C; s32 at;

    if ((g_system.id != 0) && (g_system.pos != 0)) {
        func_800136A4_142A4(g_system.id);
        sp1C = func_80001DF0_29F0(g_system.id);
        at=func_80013D54_14954(g_system.id); func_80004894_5494(0, (g_system.pos+at) - (sp1C << 0x18));
    }

    *(volatile s32 *)0x80000000 = 1;
}
