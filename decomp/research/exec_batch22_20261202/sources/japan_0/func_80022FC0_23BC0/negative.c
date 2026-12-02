#include "m2c_types.h"

void func_800237A4_243A4(s32);
s32 osPfsIsPlug(void *, u8 *);
extern u8 D_8016C960_16D560[];
extern u8 D_8016E1E8_16EDE8[];
extern u8 D_8016E258_16EE58[];
extern u8 D_8016E664_16F264[];

typedef struct {
    s32 unk0[0x1A];
} Unk68;

s32 func_80022FC0_23BC0(void) {
    u8 sp1F;

    *(Unk68 **)D_8016E664_16F264 = (Unk68 *)D_8016E258_16EE58;
    **(Unk68 **)D_8016E664_16F264 = *(Unk68 *)D_8016E1E8_16EDE8;
    M2C_FIELD(*(void **)D_8016E664_16F264, s32 *, 0x3FC) = osPfsIsPlug(D_8016C960_16D560, &sp1F);
    func_800237A4_243A4(M2C_FIELD(*(void **)D_8016E664_16F264, s32 *, 0x3FC));
    { *(volatile int *)0x80000000 = 1; } return M2C_FIELD(*(void **)D_8016E664_16F264, s32 *, 0x3FC);
}
