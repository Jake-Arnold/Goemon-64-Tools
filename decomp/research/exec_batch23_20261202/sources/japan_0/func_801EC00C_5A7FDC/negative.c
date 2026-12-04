#include "m2c_types.h"

void func_801EC4E8_5A84B8(s32, s32, void *);
extern u8 D_80201534_5BD504[];
extern u8 D_802095F0_5C55C0[];
extern u8 D_802095FC_5C55CC[];

void func_801EC00C_5A7FDC(void *arg0) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(temp_v0, f32 *, 8) = *(f32 *)(D_802095F0_5C55C0 + 0) = *(f32 *)(D_802095FC_5C55CC + 0);
    M2C_FIELD(temp_v0, f32 *, 0xC) = *(f32 *)(D_802095F0_5C55C0 + 4) = *(f32 *)(D_802095FC_5C55CC + 4);
    M2C_FIELD(temp_v0, f32 *, 0x10) = *(f32 *)(D_802095F0_5C55C0 + 8) = *(f32 *)(D_802095FC_5C55CC + 8);
    func_801EC4E8_5A84B8(*(s32 *)D_80201534_5BD504, 0x10, D_802095F0_5C55C0);

    *(volatile int *)0x80000000 = 1;
}
