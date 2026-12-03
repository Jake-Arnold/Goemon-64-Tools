#include "m2c_types.h"
M2C_UNK func_80034F5C_35B5C(M2C_UNK *);             /* extern */
s32 func_801D2C34_641124(void *);                   /* extern */
M2C_UNK func_801D2D64_641254(void *);               /* extern */
M2C_UNK func_801D2EB0_6413A0(f32, void *);          /* extern */
M2C_UNK func_801D82C0_6467B0(void *);               /* extern */
extern void (*D_801EE2B0_65C7A0[])(void *);
extern f64 D_801F48D0_662DC0;
extern M2C_UNK func_801DC780_64AC70;

void func_801DC5D8_64AAC8(void *arg0) {
    u8 * p; f32 y;
    if (M2C_FIELD(arg0, s8 *, 0x74) < 0) {
        M2C_FIELD(arg0, u8 *, 0x9C) = 0U;
        M2C_FIELD(arg0, s8 *, 0x9D) = 1;
        func_80034F5C_35B5C(&func_801DC780_64AC70);
        return;
    }
    D_801EE2B0_65C7A0[M2C_FIELD(arg0,u8 *,0x9C)](arg0);
    if (func_801D2C34_641124(arg0) != 0) {
        func_801D82C0_6467B0(arg0);
        return;
    }
p=M2C_FIELD(arg0,void **,0xEC);y=(f32)((double)M2C_FIELD(p,f32*,0x330)-D_801F48D0_662DC0);M2C_FIELD(arg0, f32 *, 0x60)=M2C_FIELD(arg0,f32*,0xA0)+y;
    func_801D2D64_641254(arg0);
    func_801D2EB0_6413A0(M2C_FIELD(arg0, f32 *, 0x64), arg0);
}
