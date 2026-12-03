#include "m2c_types.h"
s32 func_8000E04C_EC4C(f32,f32,f32,f32);
void func_80034E8C_35A8C(void *);
void func_801D8604_603084(void *,void *);
extern char func_80204094_62EB14[];
f32 _nsqrtf(f32);                                   /* extern */
M2C_UNK func_8020559C_63001C();                     /* extern */
extern M2C_UNK D_80210B48_63B5C8;
extern void *func_80214670_5CFC00;

void func_80203FE4_62EA64(void *arg0, void *arg1) {
    f32 sp24;
    f32 temp_f0;
    f32 temp_f2;
    s32 temp_v0;

    func_8020559C_63001C(arg0);
    M2C_FIELD(func_80214670_5CFC00, s8 *, 0x815) = 0;
    temp_f0 = M2C_FIELD(arg1, f32 *, 8);
    temp_f2 = M2C_FIELD(arg1, f32 *, 0x10);
    sp24 = _nsqrtf((temp_f0 * temp_f0) + (temp_f2 * temp_f2));
    temp_v0 = func_8000E04C_EC4C(M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0x10), 0.0f, 0.0f);
    M2C_FIELD(arg0, f32 *, 0x90) = sp24;
    M2C_FIELD(arg0, s32 *, 0x94) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x9C) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0x32;
    M2C_FIELD(arg0, f32 *, 0xA0) = 0.0f;
    func_801D8604_603084(arg1, &D_80210B48_63B5C8);
    func_80034E8C_35A8C(func_80204094_62EB14);

    *(volatile s32 *)0x80000000 = 1;
}
