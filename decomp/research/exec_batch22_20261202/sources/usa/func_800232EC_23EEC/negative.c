#include "m2c_types.h"

void func_80023ADC_246DC(s32);
s32 osPfsIsPlug(void *, u8 *);
extern u8 D_80167170_167D70[];
extern u8 D_80168A08_169608[];
extern u8 D_80168A78_169678[];
extern u8 D_80168E84_169A84[];

typedef struct {
    s32 unk0[0x1A];
} Unk68;

s32 func_800232EC_23EEC(void) {
    u8 sp1F;

    *(Unk68 **)D_80168E84_169A84 = (Unk68 *)D_80168A78_169678;
    **(Unk68 **)D_80168E84_169A84 = *(Unk68 *)D_80168A08_169608;
    M2C_FIELD(*(void **)D_80168E84_169A84, s32 *, 0x3FC) = osPfsIsPlug(D_80167170_167D70, &sp1F);
    func_80023ADC_246DC(M2C_FIELD(*(void **)D_80168E84_169A84, s32 *, 0x3FC));
    { *(volatile int *)0x80000000 = 1; } return M2C_FIELD(*(void **)D_80168E84_169A84, s32 *, 0x3FC);
}
