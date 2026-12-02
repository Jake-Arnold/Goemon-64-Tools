#include "m2c_types.h"

void func_80038BC8_397C8(s32);
void func_801DD6E0_5995F0(void *, s32);
s32 func_801E7DE8_5A3CF8(void *);
void func_801E8964_5A4874(void *, s32);
extern u8 D_800C7DBC[];
extern u8 D_8020B328_5C7238[];
extern u8 D_8020B330_5C7240[];

void func_801E2344_59E254(void *arg0) {
    f32 temp_f0;
    f32 var_f2;

    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 0x48) = *(f32 *)D_8020B328_5C7238;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    temp_f0 = *(f32 *)(D_800C7DBC + M2C_FIELD(arg0, u8 *, 0x90) * 0x18);
    if (temp_f0 < 0.0f) {
        var_f2 = -temp_f0;
    } else {
        var_f2 = temp_f0;
    }
    if (!((f64)var_f2 < *(f64 *)D_8020B330_5C7240)) {
        if (func_801E7DE8_5A3CF8(arg0) != 0) {
            func_80038BC8_397C8(0x25B);
        } else {
            func_801DD6E0_5995F0(arg0, 0x1E);
        }
    } else {
        func_801DD6E0_5995F0(arg0, 0x22);
    }
    func_801E8964_5A4874(arg0, 0x28);

    *(volatile int *)0x80000000 = 1;
}
