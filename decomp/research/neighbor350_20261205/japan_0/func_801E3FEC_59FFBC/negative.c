#include "m2c_types.h"
void func_801E019C_59C16C(void *,s32);
void  func_801E83C0_5A4390(void *);
void func_801E8538_5A4508(void *);
M2C_UNK func_801E013C_59C10C(void *, M2C_UNK, f32, u8); /* extern */
s32 func_801E7058_5A3028(void *);                   /* extern */
M2C_UNK func_801E98A0_5A5870(void *, M2C_UNK);      /* extern */
extern u8 g_system[]; extern f64 D_80210030_5CC000; void func_801E83F0_5A43C0(void*);

void func_801E3FEC_59FFBC(void *arg0, void *arg1) {
    f32 temp_f0; f32 var_f2;
    void *temp_v0;

    if (M2C_FIELD(arg0, u16 *, 0x98) == 0) {
        func_801E8538_5A4508(arg0);
        func_801E013C_59C10C(arg0, 0x1A, 0.0f, M2C_FIELD(arg0, u8 *, 0xDB));
        return;
    }
    temp_v0 = (M2C_FIELD(arg0, u8 *, 0x90) * 0x18) + 0x38000 + g_system;
    if (!(M2C_FIELD(temp_v0, u16 *, 0x30F2) & 0x2000)) {
        func_801E83C0_5A4390(arg0);
        func_801E019C_59C16C(arg0, 0x16);
        return;
    }
    if ((M2C_FIELD(temp_v0, u16 *, 0x30F4) & 0x4000) || (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 0x68) == 3)) {
        func_801E98A0_5A5870(arg0, 2);
        return;
    }
    temp_f0 = M2C_FIELD(temp_v0, f32 *, 0x30FC);
    if (temp_f0 < 0.0f) {
        var_f2 = -temp_f0;
    } else {
        var_f2 = temp_f0;
    }
    if (!((f64) var_f2 < D_80210030_5CC000)) {
        func_801E83F0_5A43C0(arg0);
        func_801E019C_59C16C(arg0, 0x16);
    }
}
