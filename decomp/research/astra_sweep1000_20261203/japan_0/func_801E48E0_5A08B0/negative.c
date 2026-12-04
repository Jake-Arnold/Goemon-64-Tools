#include "m2c_types.h"

extern void func_801E019C_59C16C(void *, s32);
extern s32 func_801E4B28_5A0AF8(void *);
extern s32 func_801E4B88_5A0B58(void *);
extern void func_801ED058_5A9028(void *);

extern u8 g_system[];
extern f32 D_80210054_5CC024;
extern f64 D_80210058_5CC028;

void func_801E48E0_5A08B0(void *arg0, s32 arg1) {
    f32 temp_f0;
    f32 var_f2;

    *(f32 *)((u8 *)*(void **)((u8 *)arg0 + 0x5C) + 0x50) = D_80210054_5CC024;
    func_801ED058_5A9028(arg0);
    if ((func_801E4B28_5A0AF8(arg0) == 0) && (func_801E4B88_5A0B58(arg0) == 0)) {
        temp_f0 = *(f32 *)((g_system + 0x3B0FC) + (*(u8 *)((u8 *)arg0 + 0x90) * 0x18));
        var_f2 = (temp_f0 < 0.0f) ? -temp_f0 : temp_f0;
        if (!((f64)var_f2 < D_80210058_5CC028)) {
            func_801E019C_59C16C(arg0, 0x44);
        }
    }

    *(volatile s32 *)0x80000000 = 1;
}
