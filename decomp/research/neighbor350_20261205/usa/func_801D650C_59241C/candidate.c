#include "m2c_types.h"
M2C_UNK func_801D5DC0_591CD0(void *, s32);          /* extern */
M2C_UNK func_801D5ECC_591DDC(void *, s32);          /* extern */
M2C_UNK func_801D7B74_593A84(void *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_801D7F20_593E30(void *, s32);          /* extern */
extern void *D_801FC604_5B8514;
extern f64 D_8020ACB0_5C6BC0;
extern u16 D_8020D1D8_5C90E8;

void func_801D650C_59241C(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;
    s32 temp_t6;

    temp_t6 = M2C_FIELD(arg1, s32 *, 0x2C) & 0x8FFFFFFE;
    M2C_FIELD(arg0, u16 *, 0x6A) = (u16) D_8020D1D8_5C90E8;
    if ((M2C_FIELD(arg0, u16 *, 0x66) - D_8020D1D8_5C90E8) & 0x8000) {
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) (M2C_FIELD(arg0, u16 *, 0x6A) - M2C_FIELD(arg0, u16 *, 0xCC));
    } else {
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) (M2C_FIELD(arg0, u16 *, 0xCC) + M2C_FIELD(arg0, u16 *, 0x6A));
    }
    temp_f0 = M2C_FIELD(D_801FC604_5B8514, f32 *, 0x70);
    temp_f2 = M2C_FIELD(D_801FC604_5B8514, f32 *, 0x68);
    if (D_8020ACB0_5C6BC0 < (f64) ((temp_f0 * temp_f0) + (temp_f2 * temp_f2))) {
        func_801D7B74_593A84(arg0, temp_t6, 1, 0x30);
    }
    func_801D7F20_593E30(arg0, temp_t6);
    func_801D5DC0_591CD0(arg0, temp_t6);
    func_801D5ECC_591DDC(arg0, temp_t6);
}
