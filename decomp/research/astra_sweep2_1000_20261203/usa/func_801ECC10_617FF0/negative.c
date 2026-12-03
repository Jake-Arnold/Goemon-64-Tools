#include "m2c_types.h"
s32 func_8000DF10_EB10(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_8000E630_F230(f32, u16, s32, s32);     /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_801D2EE4_5FE2C4(void *, M2C_UNK *);    /* extern */
f32 func_801D2F40_5FE320(void *, M2C_UNK);          /* extern */
M2C_UNK func_801D3894_5FEC74(u8 *);               /* extern */
s32 func_801ECEDC_6182BC();                         /* extern */
extern M2C_UNK D_8020AD78_636158;
extern M2C_UNK D_8020B1A8_636588;
extern M2C_UNK func_801EC488_617868;
extern M2C_UNK func_801ECD54_618134;

void func_801ECC10_617FF0(void *arg0, void *arg1) {
    *(volatile s32 *)0x80000000 = 1;
    {
    s32 var_v1;
    u32 var_v0;
    u8 *var_s0;
    u8 *var_s1;

    var_s0 = arg0;
    var_s1 = arg1;
    if (func_801ECEDC_6182BC() == 0) {
        var_v0 = M2C_FIELD(var_s0, u32 *, 0xA4);
        if (var_v0 != 0) {
            M2C_FIELD(var_s0, u32 *, 0xA4) = (u32) (var_v0 - 1);
            M2C_FIELD(var_s0, f32 *, 0xA0) = (f32) (M2C_FIELD(var_s0, f32 *, 0xA0) - 8.0f);
            M2C_FIELD(var_s0, f32 *, 0x90) = (f32) (M2C_FIELD(var_s0, f32 *, 0x90) + 7.0f);
        }
        func_8000E630_F230(M2C_FIELD(var_s0, f32 *, 0x90), M2C_FIELD(var_s0, u16 *, 0x96), var_s1 + 8, var_s1 + 0x10);
        M2C_FIELD(var_s1, s32 *, 0x30) = (s32) (func_8000DF10_EB10(var_s0, &D_8020AD78_636158, 0x80, 0x19, 0xA1, (s32) M2C_FIELD(var_s0, f32 *, 0xA0)) | 0x40000000 | 0x20000000);
        if (func_801D2F40_5FE320(var_s1, 0x42200000) == 0.0f) {
            if (M2C_FIELD(var_s0, u32 *, 0xAC)++ < 2U) {
                func_801D3894_5FEC74(var_s0);
                func_801D2EE4_5FE2C4(var_s1, &D_8020B1A8_636588);
                func_8003521C_35E1C(&func_801EC488_617868);
                return;
            }
            M2C_FIELD(var_s0, f32 *, 0xA8) = 1.0f;
            func_8003521C_35E1C(&func_801ECD54_618134);
        }
    }
}
}
