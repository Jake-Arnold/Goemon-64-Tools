#include "m2c_types.h"
M2C_UNK func_80034F5C_35B5C(M2C_UNK *);             /* extern */
s32 func_801D2C34_641124(u8 *);                   /* extern */
M2C_UNK func_801D2D64_641254(u8 *);               /* extern */
M2C_UNK func_801D2EB0_6413A0(f32, u8 *);          /* extern */
M2C_UNK func_801D82C0_6467B0(u8 *);               /* extern */
extern void (*D_801EE2C0_65C7B0[])();
extern f64 D_801F48E0_662DD0;
extern M2C_UNK func_801DCEEC_64B3DC;

void func_801DCA30_64AF20(u8 *arg0, u8 *arg1) {
    f32 var_f0;
    s32 temp_v0;

    if (M2C_FIELD(arg0, s8 *, 0x74) < 0) {
        M2C_FIELD(arg0, u8 *, 0x9C) = 0U;
        M2C_FIELD(arg0, s8 *, 0x9D) = 0;
        func_80034F5C_35B5C(&func_801DCEEC_64B3DC);
        return;
    }
    D_801EE2C0_65C7B0[M2C_FIELD(arg0, u8 *, 0x9C)](arg0, arg1);
    if (func_801D2C34_641124(arg0) != 0) {
        func_801D82C0_6467B0(arg0);
        return;
    }
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA0);
    if (temp_v0 != 0) {
        var_f0 = M2C_FIELD(arg1, f32 *, 0x28) + (f32) -((f64) (f32) temp_v0 * D_801F48E0_662DD0);
        if (var_f0 < 0.0f) {
            var_f0=10.0f+var_f0;
        } else if (var_f0 >= 10.0f) {
            do {
                var_f0 -= 10.0f;
            } while (var_f0 >= 10.0f);
        }
        M2C_FIELD(arg1, f32 *, 0x28) = var_f0;
    }
    func_801D2D64_641254(arg0);
    func_801D2EB0_6413A0(M2C_FIELD(arg0, f32 *, 0x64), arg0);
}
