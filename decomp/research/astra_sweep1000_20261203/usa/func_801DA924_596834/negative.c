#include "m2c_types.h"
M2C_UNK func_801DACDC_596BEC() ;      /* extern */
s32 func_801E7DE8_5A3CF8() ;                   /* extern */
extern u8 *D_801FC60C_5B851C[];
extern f32 D_8020AF30_5C6E40;
extern f32 D_8020AF34_5C6E44;
extern f32 D_8020AF38_5C6E48;

void func_801DA924_596834(void *arg0, s16 arg1) {
    f32 var_f0;

    *M2C_FIELD(arg0, s16 **, 0x5C) = 0;
    M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x6C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x68) = 0.0f;
    if (func_801E7DE8_5A3CF8() != 0) {
        var_f0 = D_8020AF30_5C6E40;
    } else {
        var_f0 = D_8020AF34_5C6E44;
    }
    M2C_FIELD(arg0, f32 *, 0xE8) = var_f0;
    M2C_FIELD(arg0, f32 *, 0xE4) = var_f0;
    M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x5C), f32 *, 4) = var_f0;
    if (func_801E7DE8_5A3CF8(arg0) != 0) {
        M2C_FIELD(arg0, f32 *, 0xA4) = (f32) D_8020AF38_5C6E48;
    } else {
        M2C_FIELD(arg0, f32 *, 0xA4) = 7.0f;
    }
    M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x5C), s16 *, 2) = (s16) ((arg1 | 0x400) & 0x3FF);
    func_801DACDC_596BEC(arg0, 0x20);
    M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x5C), s16 *, 0x32) = (s16) (s32) M2C_FIELD(D_801FC60C_5B851C[M2C_FIELD(arg0, u8 *, 0x90)], f32 *, 0xC);
    M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x5C), s16 *, 0x30) = 0;

    *(volatile s32 *)0x80000000 = 1;
}
