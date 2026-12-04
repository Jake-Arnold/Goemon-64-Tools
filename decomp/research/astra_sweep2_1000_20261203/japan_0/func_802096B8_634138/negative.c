#include "m2c_types.h"
M2C_UNK func_8000E5C8_F1C8(u16, u16, u16, f32 *, f32 *, f32 *); /* extern */

void func_802096B8_634138(void *arg0) {
    u32 pad;
    void *temp_v0;
    void *sp34;
    f32 sp30;
    f32 sp2C;
    f32 sp28;

    sp34 = M2C_FIELD(arg0, void **, 0x18);
    temp_v0 = M2C_FIELD(arg0, void **, 0xB8);
    sp30 = M2C_FIELD(temp_v0, f32 *, 0x1C) * M2C_FIELD(arg0, f32 *, 0xBC);
    sp2C = M2C_FIELD(temp_v0, f32 *, 0x20) * M2C_FIELD(arg0, f32 *, 0xC0);
    sp28 = M2C_FIELD(temp_v0, f32 *, 0x24) * M2C_FIELD(arg0, f32 *, 0xC4);
    func_8000E5C8_F1C8(M2C_FIELD(temp_v0, u16 *, 0x14), M2C_FIELD(temp_v0, u16 *, 0x16), M2C_FIELD(temp_v0, u16 *, 0x18), &sp30, &sp2C, &sp28);
    M2C_FIELD(sp34, f32 *, 8) = (f32) (M2C_FIELD(temp_v0, f32 *, 8) + sp30);
    M2C_FIELD(sp34, f32 *, 0xC) = (f32) (M2C_FIELD(temp_v0, f32 *, 0xC) + sp2C);
    M2C_FIELD(sp34, f32 *, 0x10) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x10) + sp28);
    M2C_FIELD(sp34, u8 *, 5) = (u8) M2C_FIELD(temp_v0, u8 *, 5);
    M2C_FIELD(sp34, u16 *, 0x14) = (u16) M2C_FIELD(temp_v0, u16 *, 0x14);
    M2C_FIELD(sp34, u16 *, 0x16) = (u16) M2C_FIELD(temp_v0, u16 *, 0x16);
    M2C_FIELD(sp34, u16 *, 0x18) = (u16) M2C_FIELD(temp_v0, u16 *, 0x18);
    M2C_FIELD(sp34, f32 *, 0x1C) = (f32) M2C_FIELD(temp_v0, f32 *, 0x1C);
    M2C_FIELD(sp34, f32 *, 0x20) = (f32) M2C_FIELD(temp_v0, f32 *, 0x20);
    M2C_FIELD(sp34, f32 *, 0x24) = (f32) M2C_FIELD(temp_v0, f32 *, 0x24);

    *(volatile s32 *)0x80000000 = 1;
}
