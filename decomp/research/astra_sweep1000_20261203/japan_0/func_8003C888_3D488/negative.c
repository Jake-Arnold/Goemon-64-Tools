#include "m2c_types.h"
M2C_UNK alSynSetFXMix(s32, void *, u8);             /* extern */
extern struct Voice { u8 opaque[28]; } D_80178140_178D40[];
extern unsigned char D_80178E00_179A00[];
#define channel (*(void **)D_80178E00_179A00)
extern u8 *D_80178E04_179A04;
extern u8 D_8017EE0E_17FA0E;
extern u8 D_801CCE64_1CDA64;
extern s32 alGlobals;

void func_8003C888_3D488(void) {
s32 sample;
    s32 temp_t1;
    u8 var_a2;

    var_a2 = *D_80178E04_179A04;
    D_80178E04_179A04 += 1;
    if ((D_8017EE0E_17FA0E != 0) && ((u32) (M2C_FIELD(channel, s32 *, 0) & 0x7FFF) >= 0x100U)) {
        var_a2 += 10;
        if (var_a2 >= 0x80) {
            var_a2 = 0x7F;
        }
    }
    if (M2C_FIELD(channel, u8 *, 0x10) != (sample=var_a2)) {
        M2C_FIELD(channel, u8 *, 0x10) = var_a2;
        alSynSetFXMix(alGlobals, &D_80178140_178D40[D_801CCE64_1CDA64], var_a2);
    }

    *(volatile s32 *)0x80000000 = 1;
}
