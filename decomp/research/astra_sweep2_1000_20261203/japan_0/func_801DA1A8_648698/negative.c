#include "m2c_types.h"
M2C_UNK func_80034F5C_35B5C(M2C_UNK *);             /* extern */
s32 func_801D2C34_641124(u8 *);                   /* extern */
M2C_UNK func_801D2D64_641254(u8 *, u8 *);       /* extern */
M2C_UNK func_801D2EB0_6413A0(f32, u8 *);          /* extern */
M2C_UNK func_801D82C0_6467B0(u8 *, u8 *);       /* extern */
extern void (*D_801EE230_65C720[])();
extern M2C_UNK func_801DA3B8_6488A8;

void func_801DA1A8_648698(u8 *arg0, u8 *arg1) {
    f32 var_f0;s32 angle;

    if (M2C_FIELD(arg0, s8 *, 0x74) < 0) {
        M2C_FIELD(arg0, u8 *, 0x9C) = 0U;
        M2C_FIELD(arg0, s8 *, 0x9D) = 0;
        func_80034F5C_35B5C(&func_801DA3B8_6488A8);
        return;
    }
    D_801EE230_65C720[M2C_FIELD(arg0, u8 *, 0x9C)](arg0);
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x64) + -4.0);
    if (func_801D2C34_641124(arg0) != 0) {
        func_801D82C0_6467B0(arg0, arg1);
        return;
    }
    angle=M2C_FIELD(arg1, u16 *, 0x16)+(M2C_FIELD(arg0, s32 *, 0xA0)*14/1000);M2C_FIELD(arg1,u16 *,0x16)=angle & 1023;
    var_f0 = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x28) + 1.0);
    if (var_f0 >= 19.0f) {
        do {
            var_f0 -= 19.0f;
        } while (var_f0 >= 19.0f);
    }
    M2C_FIELD(arg1, f32 *, 0x28) = var_f0;
    func_801D2D64_641254(arg0, arg1);
    func_801D2EB0_6413A0(M2C_FIELD(arg0, f32 *, 0x64), arg0);
}
