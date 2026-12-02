#include "m2c_types.h"

s32 func_8000FFF0_10BF0(s32, s32, s32, s32, void *, s32);
void func_80010764_11364(s32, s32);
s32 func_80011044_11C44(u8 *, s32, s32);
void func_800136A4_142A4(s32);
s32 func_80034A48_35648(void *, s32);
u8 *func_80034A78_35678(s32, void *, s32);
s32 func_801D7330_669880(u8 *);
extern u8 D_08000D10_6B1DE0[];
extern u8 D_801DA2F8_66C848[];
extern u8 D_801E7C00_67A150[];
extern u8 D_801E8E80_67B3D0[];
extern u8 func_801D2088_6645D8[];
extern u8 func_801D7914_669E64[];

u8 *func_801D88E4_66AE34(s32 arg0) {
    u8 pad[0x10];
    u8 *temp_v0;
    u8 *temp_v1;

    temp_v0 = func_80034A78_35678(arg0, func_801D7914_669E64, 0);
    if (temp_v0 == NULL) {
        { *(volatile int *)0x80000000 = 1; } return NULL;
    }
    func_800136A4_142A4(0x4CD);
    *(s32 *) D_801E8E80_67B3D0 = func_8000FFF0_10BF0(0x20, 0x40, 0x10, 0, D_08000D10_6B1DE0, 0x4CD);
    func_80010764_11364(*(s32 *) D_801DA2F8_66C848, 0);
    *(s32 *) D_801E7C00_67A150 = func_80011044_11C44(temp_v0, 2, 0);
    temp_v1 = temp_v0 + 0x5C;
    M2C_FIELD(temp_v1, s32 *, 0x30) = func_80034A48_35648(func_801D2088_6645D8, 0);
    M2C_FIELD(temp_v1, s32 *, 0x2C) = func_801D7330_669880(temp_v0);
    return temp_v0;
}
