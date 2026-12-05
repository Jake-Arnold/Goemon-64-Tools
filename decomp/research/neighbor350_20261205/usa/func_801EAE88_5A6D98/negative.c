#include "m2c_types.h"
M2C_UNK func_801EAF50_5A6E60(void *, f32 *, f32 *, f32 *); /* extern */

void func_801EAE88_5A6D98(void *arg0) {
    void *sp34;
    void *sp30;
    f32 sp2C;
    f32 sp28;
    f32 sp24;

    sp34 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x18);
    sp30 = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(arg0, f32 *, 0xAC) + M2C_FIELD(arg0, f32 *, 0xA0));
    M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD(arg0, f32 *, 0xB0) + M2C_FIELD(arg0, f32 *, 0xA4));
    M2C_FIELD(arg0, f32 *, 0xA8) = (f32) (M2C_FIELD(arg0, f32 *, 0xB4) + M2C_FIELD(arg0, f32 *, 0xA8));
    sp2C = M2C_FIELD(arg0, f32 *, 0xA0);
    sp28 = M2C_FIELD(arg0, f32 *, 0xA4);
    sp24 = M2C_FIELD(arg0, f32 *, 0xA8);
    func_801EAF50_5A6E60(M2C_FIELD(arg0, void **, 0x5C), &sp2C, &sp28, &sp24);
    M2C_FIELD(sp30, f32 *, 8) = (f32) (M2C_FIELD(sp34, f32 *, 8) + sp2C);
    M2C_FIELD(sp30, f32 *, 0xC) = (f32) (M2C_FIELD(sp34, f32 *, 0xC) + sp28);
    M2C_FIELD(sp30, f32 *, 0x10) = (f32) (M2C_FIELD(sp34, f32 *, 0x10) + sp24);
}
