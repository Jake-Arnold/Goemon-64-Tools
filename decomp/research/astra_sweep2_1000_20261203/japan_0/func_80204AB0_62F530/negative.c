#include "m2c_types.h"
M2C_UNK func_8000E3F0_EFF0(f32, u16, s32, s32);     /* extern */
s16 func_8000E7B4_F3B4(f32,f32,u8 *);   /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_801D8738_6031B8(u8 *,f32);      /* extern */
M2C_UNK func_80201B2C_62C5AC(u8 *);               /* extern */
extern u8 *D_80214600_63F080;
extern M2C_UNK func_80204E60_62F8E0;

void func_80204AB0_62F530(u8 *arg0, u8 *arg1) {
    u8 *sp24;
    f32 temp_f12;
    s32 temp_t8;

    sp24 = D_80214600_63F080;

    if (M2C_FIELD(arg0, f32 *, 0x90) >= 201.0f) {
        M2C_FIELD(arg0, f32 *, 0x90) = (f32) (M2C_FIELD(arg0, f32 *, 0x90) - 6.0f);
    }
    func_8000E3F0_EFF0(M2C_FIELD(arg0, f32 *, 0x90), M2C_FIELD(arg0, u16 *, 0x96), arg1 + 8, arg1 + 0x10);
    M2C_FIELD(arg1, s16 *, 0x16) = func_8000E7B4_F3B4(0.0f, 0.0f, arg1);
    func_801D8738_6031B8(arg1, 100.0f);
    if (--M2C_FIELD(arg0,s32*,0x7C)==0) {
        if (M2C_FIELD(arg0, s32 *, 0xE4) >= 2) {
            M2C_FIELD(arg0, s32 *, 0xE4) = 0;
            func_80034E8C_35A8C(&func_80204E60_62F8E0);
            return;
        }
        func_80201B2C_62C5AC(arg0);
        M2C_FIELD(sp24, s32 *, 0x70) = 0;
    }
}
