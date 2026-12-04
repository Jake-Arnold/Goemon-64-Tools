#include "m2c_types.h"
M2C_UNK func_80034F5C_35B5C(M2C_UNK *);             /* extern */
s32 func_801D2C34_641124(void *);                   /* extern */
M2C_UNK func_801D2D64_641254(void *);          /* extern */
M2C_UNK func_801D2EB0_6413A0(f32,void *);          /* extern */
M2C_UNK func_801D82C0_6467B0(void *);               /* extern */
extern void (*D_801EE1F0_65C6E0[])(void *,void *);
extern f64 D_801F47C0_662CB0;
extern f64 D_801F47C8_662CB8;
extern M2C_UNK func_801D9334_647824;

void func_801D9054_647544(void *arg0, void *arg1) {
    f32 temp_f12;
    f32 var_f0;

    if (M2C_FIELD(arg0, s8 *, 0x74) < 0) {
        M2C_FIELD(arg0, u8 *, 0x9C) = 0U;
        M2C_FIELD(arg0, s8 *, 0x9D) = 0;
        func_80034F5C_35B5C(&func_801D9334_647824);
        return;
    }
    D_801EE1F0_65C6E0[M2C_FIELD(arg0, u8 *, 0x9C)](arg0, arg1);
    if (func_801D2C34_641124(arg0) != 0) {
        func_801D82C0_6467B0(arg0);
        return;
    }
    temp_f12=(f32)-((f64)M2C_FIELD(arg0,s32 *,0xA0)/D_801F47C0_662CB0); temp_f12*=D_801F47C8_662CB8;
    var_f0 = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x28) + (1.0 + (f64) temp_f12));
    if (var_f0 >= 11.0f) {
        do {
            var_f0 -= 11.0f;
        } while (var_f0 >= 11.0f);
    }
    M2C_FIELD(arg1, f32 *, 0x28) = var_f0;
    func_801D2D64_641254(arg0);
    func_801D2EB0_6413A0(M2C_FIELD(arg0, f32 *, 0x64),arg0);
}
