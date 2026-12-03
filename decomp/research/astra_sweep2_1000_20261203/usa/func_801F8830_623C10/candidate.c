#include "m2c_types.h"
s32 func_8000DF10_EB10(u8 *, u8 *, s32, s32, s32, s32);
void  func_80035020_35C20(void);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
void  func_80038BC8_397C8(int);
extern char func_801F89D8_623DB8[];
void func_801F8830_623C10(u8 *, u8 *);
M2C_UNK func_801F8BB0_623F90(u8 *, f32);          /* extern */
M2C_UNK func_801F8E78_624258(u8 *, M2C_UNK);      /* extern */
extern M2C_UNK D_8020AB20_635F00;
extern u8 *D_8020EED0_63A2B0;

void func_801F8830_623C10(u8 *arg0, u8 *arg1) {




    s32 temp_t3;
    s32 temp_t9;

    if ((u32) M2C_FIELD(M2C_FIELD(D_8020EED0_63A2B0, u8 **, 0x1D8), u32 *, 0xD8) < 0x14U) {
        M2C_FIELD(arg1, s8 *, 0x64) = 1;
        func_80038BC8_397C8(0x8130);
        func_80035020_35C20();
        return;
    }

    M2C_FIELD(arg1, u16 *, 0x16) += M2C_FIELD(arg0, s32 *, 0x98);

    if (M2C_FIELD(arg1, f32 *, 0x1C) < M2C_FIELD(arg0, f32 *, 0x90)) {
        M2C_FIELD(arg1, f32 *, 0x1C) += (M2C_FIELD(arg0, f32 *, 0x90) / 50.0f);
        M2C_FIELD(arg1, f32 *, 0x24) += (M2C_FIELD(arg0, f32 *, 0x90) / 50.0f);
    }


    if (M2C_FIELD(arg0, f32 *, 0x94) < M2C_FIELD(arg0, f32 *, 0x9C)) {
        M2C_FIELD(arg0, f32 *, 0x94) += (M2C_FIELD(arg0, f32 *, 0x9C) / 50.0f);
    }
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (func_8000DF10_EB10(arg0, &D_8020AB20_635F00, 0xFF, 0xFF, 0xFF, (s32) M2C_FIELD(arg0, f32 *, 0x94)) | 0x40000000 | 0x20000000);
    M2C_FIELD(arg0, s32 *, 0x7C)--;
    if (M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x19;
        func_801F8BB0_623F90(arg0, M2C_FIELD(arg0, f32 *, 0x90) * 3.0f);
    }
    M2C_FIELD(arg0, s32 *, 0x80)--;
    if (M2C_FIELD(arg0, s32 *, 0x80) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x80) = 0x1E;
        func_801F8E78_624258(arg0, 0x3F4CCCCD);
    }
    if ((u32) M2C_FIELD(M2C_FIELD(D_8020EED0_63A2B0, u8 **, 0x1D8), u32 *, 0xD8) >= 0x15U) {
        func_8003521C_35E1C((s32 *) func_801F89D8_623DB8);
    }
}
