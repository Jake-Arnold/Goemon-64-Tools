#include "m2c_types.h"
M2C_UNK func_80033510_34110(u16, u16, u16, f32 *, f32 *, f32 *); /* extern */
M2C_UNK func_801EC4E8_5A84B8(void *, M2C_UNK);      /* extern */
extern u16 D_80201578_5BD548[];

void func_801ED7F0_5A97C0(void *arg0) {
    void *temp_v0;
    f32 sp28;
    f32 sp24;
    f32 sp20;

    temp_v0 = M2C_FIELD(arg0, void **, 0x18);
    sp28 = 0.0f;
    sp24 = M2C_FIELD(temp_v0, f32 *, 0x1C) * (((float)(u32)D_80201578_5BD548[M2C_FIELD(arg0,u8 *,0x60)]) * -1.0f);

    sp20 = -4.0f;
    func_80033510_34110(M2C_FIELD(temp_v0, u16 *, 0x14), M2C_FIELD(temp_v0, u16 *, 0x16), M2C_FIELD(temp_v0, u16 *, 0x18), &sp28, &sp24, &sp20);
    M2C_FIELD(temp_v0, f32 *, 8) = (f32) (M2C_FIELD(temp_v0, f32 *, 8) + sp28);
    M2C_FIELD(temp_v0, f32 *, 0xC) = (f32) (M2C_FIELD(temp_v0, f32 *, 0xC) + sp24);
    M2C_FIELD(temp_v0, f32 *, 0x10) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x10) + sp20);
    func_801EC4E8_5A84B8(arg0, 0x10);

    *(volatile s32 *)0x80000000 = 1;
}
