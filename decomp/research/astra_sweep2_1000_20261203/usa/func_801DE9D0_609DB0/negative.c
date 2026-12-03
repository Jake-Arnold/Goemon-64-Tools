#include "m2c_types.h"
M2C_UNK func_8000EE50_FA50(void *, s32, s32, s32, s32); /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_801CEE80_5FA260(M2C_UNK);              /* extern */
M2C_UNK func_801DFB90_60AF70(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32); /* extern */
M2C_UNK func_801E0E7C_60C25C(void *);               /* extern */
extern M2C_UNK func_801DEB18_609EF8;

void func_801DE9D0_609DB0(void *arg0, void *arg1) {
    s32 temp_t2;
    s32 temp_t9;
    s32 var_v0;

    func_801CEE80_5FA260(-1);
    if (++M2C_FIELD(arg0, s32 *, 0x80) == 7) {
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
        func_801E0E7C_60C25C(arg0);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x80) == 0) || (M2C_FIELD(arg0, s32 *, 0x80) == 5)) {
        func_801DFB90_60AF70(arg0, 0, 0.4f, 0.3f, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), 80.0f, 80.0f, 80.0f);
    }
    if (M2C_FIELD(arg0, s32 *, 0x80) == 3) {
        func_801DFB90_60AF70(arg0, 3, 0.5f, 0.2f, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), 80.0f, 80.0f, 80.0f);
    }
    M2C_FIELD(arg0, s32 *, 0x94) += 0x20;
    func_8000EE50_FA50(arg1, M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(arg0, s32 *, 0x74), M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(arg0, s32 *, 0x94));
    if (--M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x32;
        func_8003521C_35E1C(&func_801DEB18_609EF8);
    }

    *(volatile s32 *)0x80000000 = 1;
}
