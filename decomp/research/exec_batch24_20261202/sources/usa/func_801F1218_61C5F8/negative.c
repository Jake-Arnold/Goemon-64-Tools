#include "m2c_types.h"

void func_801D2F40_5FE320(void *, f32);
void func_801D619C_60157C(void *);
void func_801F0690_61BA70(void *, s32);
void func_801F76D0_622AB0(void);
extern u8 D_8020E558_639938[];

void func_801F1218_61C5F8(void *arg0, void *arg1) {
    u8 sp27;

    sp27 = 0;
    func_801F76D0_622AB0();
    func_801D2F40_5FE320(arg1, 100.0f);
    if (M2C_FIELD(arg1, f32 *, 0x28) >= 18.0) {
        sp27++;
        M2C_FIELD(arg1, f32 *, 0x28) = 18.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x74) += *(f64 *)D_8020E558_639938;
    if (M2C_FIELD(arg0, f32 *, 0x74) >= 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
        sp27++;
    }
    func_801D619C_60157C(arg0);
    if (sp27 == 2) {
        func_801F0690_61BA70(arg0, 0x32);
    }

    *(volatile int *)0x80000000 = 1;
}
