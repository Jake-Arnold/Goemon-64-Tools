#include "m2c_types.h"
extern char func_80003EA0_4AA0;
extern u16 D_8015CC30_15D830;

void func_080016A0_6EA7F0(void *arg0, void *arg1) {int tmp;
    M2C_FIELD(arg1, s16 *, 0x14) = (s16) (((s32) (((f32 (*)(s32))&func_80003EA0_4AA0)((u16)((u16)(u32)arg0 + (D_8015CC30_15D830 * 0x60)) & 0x3FF) * 8.0f) + 0x400) & 0x3FF);
M2C_FIELD(arg1, u16 *, 0x16) += M2C_FIELD((void *) arg0, u16 *, 0xE4);

    *(volatile s32 *)0x80000000 = 1;
}
