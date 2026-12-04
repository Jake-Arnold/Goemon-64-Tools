#include "m2c_types.h"

extern void func_801DACDC_596BEC(void *, s32);
extern s32 func_801DF858_59B768(void *);
extern s32 func_801DF8B8_59B7C8(void *);
extern void func_801E7F50_5A3E60(void *);

extern u8 D_800C7DBC[];
extern f32 D_8020B1BC_5C70CC;
extern f64 D_8020B1C0_5C70D0;

void func_801DF610_59B520(void *arg0, s32 arg1) {
    f32 temp_f0;
    f32 var_f2;

    *(f32 *)((u8 *)*(void **)((u8 *)arg0 + 0x5C) + 0x50) = D_8020B1BC_5C70CC;
    func_801E7F50_5A3E60(arg0);
    if ((func_801DF858_59B768(arg0) == 0) && (func_801DF8B8_59B7C8(arg0) == 0)) {
        temp_f0 = *(f32 *)(D_800C7DBC + (*(u8 *)((u8 *)arg0 + 0x90) * 0x18));
        var_f2 = (temp_f0 < 0.0f) ? -temp_f0 : temp_f0;
        if (!((f64)var_f2 < D_8020B1C0_5C70D0)) {
            func_801DACDC_596BEC(arg0, 0x44);
        }
    }

    *(volatile int *)0x80000000 = 1;
}
