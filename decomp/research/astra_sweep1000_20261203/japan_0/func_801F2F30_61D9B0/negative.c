#include "m2c_types.h"
void func_80034E8C_35A8C(u8 *);
void func_80034E9C_35A9C(u8 *,u8 *);
void func_80038838_39438(s32);

extern u8 func_801EA170_614BF0[];
extern u8 func_801F3004_61DA84[];
extern u8 *D_80214600_63F080;

void func_801F2F30_61D9B0(u8 *arg0, u8 *arg1) {
    s32 temp_v1;
    s32 var_v0;
    u8 *temp_v0;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x7C);
    temp_v0 = D_80214600_63F080 + 0xA0;
    if (temp_v1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) = (s32) (temp_v1 - 1);
        M2C_FIELD(temp_v0, f32 *, 8) = M2C_FIELD(arg0, f32 *, 0x90) + M2C_FIELD(temp_v0, f32 *, 8);
        M2C_FIELD(temp_v0, f32 *, 0) = M2C_FIELD(arg0, f32 *, 0x94) + M2C_FIELD(temp_v0, f32 *, 0);
        return;
    }
    var_v0 = M2C_FIELD(arg0, s32 *, 0x80);
    if (var_v0 == 0x1E) {
        func_80038838_39438(0x12E);
        var_v0 = M2C_FIELD(arg0, s32 *, 0x80);
    }
    M2C_FIELD(arg0, s32 *, 0x80) = (s32) (var_v0 - 1);
    if (var_v0 <= 0) {
        func_80034E9C_35A9C(M2C_FIELD(D_80214600_63F080, u8 **, 0x1D8), func_801EA170_614BF0);
        M2C_FIELD(D_80214600_63F080, s8 *, 0x2C1) = 3;
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x32;
        func_80034E8C_35A8C(func_801F3004_61DA84);
    }
}
