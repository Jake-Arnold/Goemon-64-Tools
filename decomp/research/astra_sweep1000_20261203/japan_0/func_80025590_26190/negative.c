#include "m2c_types.h"
typedef struct{u32 hi,lo;} Gfx;
u8 *func_80026CA8_278A8(void *, u8, M2C_UNK *, M2C_UNK, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK D_800739C0_745C0;

void func_80025590_26190(u8 *arg0, void **arg1, s32 arg2) {
    u8 *temp_a0;
    u8 *temp_v0;

    temp_a0 = *arg1;
    M2C_FIELD((arg0 + (arg2 * 4)), void **, 0x74) = temp_a0;
    temp_v0 = func_80026CA8_278A8(temp_a0, M2C_FIELD(arg0, u8 *, 0x27), &D_800739C0_745C0, 2, 0x100, M2C_FIELD(arg0, s32 *, 0x30), 0x40, 0x20, 0, 5, 0x1E, 0, 6, 5);
    temp_a0 = temp_v0;
    if (M2C_FIELD(arg0, s32 *, 0) & 0x4000) {
{Gfx *pkt=(Gfx*)temp_a0;temp_a0+=8; pkt->hi=0xB900031D; pkt->lo=0xC81045D8;}
    }
    *arg1 = temp_a0;

    *(volatile s32 *)0x80000000 = 1;
}
