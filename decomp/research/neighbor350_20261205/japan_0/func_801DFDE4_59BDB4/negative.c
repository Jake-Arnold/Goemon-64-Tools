#include "m2c_types.h"
M2C_UNK func_801E019C_59C16C() ;      /* extern */
s32 func_801ECF10_5A8EE0() ;                   /* extern */
extern u8 *D_8020151C_5BD4EC[];
extern f32 D_8020FDF8_5CBDC8;
extern f32 D_8020FDFC_5CBDCC;
extern f32 D_8020FE00_5CBDD0;

void func_801DFDE4_59BDB4(void *arg0, s16 arg1) {
    f32 var_f0;

    *M2C_FIELD(arg0, s16 **, 0x5C) = 0;
    M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x6C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x68) = 0.0f;
    if (func_801ECF10_5A8EE0() != 0) {
        var_f0 = D_8020FDF8_5CBDC8;
    } else {
        var_f0 = D_8020FDFC_5CBDCC;
    }
    M2C_FIELD(arg0, f32 *, 0xE8) = var_f0;
    M2C_FIELD(arg0, f32 *, 0xE4) = var_f0;
    M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x5C), f32 *, 4) = var_f0;
    if (func_801ECF10_5A8EE0(arg0) != 0) {
        M2C_FIELD(arg0, f32 *, 0xA4) = (f32) D_8020FE00_5CBDD0;
    } else {
        M2C_FIELD(arg0, f32 *, 0xA4) = 7.0f;
    }
    M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x5C), s16 *, 2) = (s16) ((arg1 | 0x400) & 0x3FF);
    func_801E019C_59C16C(arg0, 0x21);
    M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x5C), s16 *, 0x32) = (s16) (s32) M2C_FIELD(D_8020151C_5BD4EC[M2C_FIELD(arg0, u8 *, 0x90)], f32 *, 0xC);
    M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x5C), s16 *, 0x30) = 0;
}
