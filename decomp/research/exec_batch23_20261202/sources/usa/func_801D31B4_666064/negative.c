#include "m2c_types.h"

s32 func_80010230_10E30(s32, s32, s32, s32, void *, s32);
void func_800109A4_115A4(s32, s32);
s32 func_800114B8_120B8(u8 *, s32, s32);
void func_80013B14_14714(s32);
s32 func_80034DD8_359D8(void *, s32);
u8 *func_80034E08_35A08(s32, void *, s32);
s32 func_801D1BC0_664A70(u8 *);
extern u8 D_08000D10_6AD260[];
extern u8 D_801D4CE8_667B98[];
extern u8 D_801E86F0_67B5A0[];
extern u8 D_801E9970_67C820[];
extern u8 func_801CC978_65F828[];
extern u8 func_801D21B8_665068[];

u8 *func_801D31B4_666064(s32 arg0) {
    u8 pad[0x10];
    u8 *temp_v0;
    u8 *temp_v1;

    temp_v0 = func_80034E08_35A08(arg0, func_801D21B8_665068, 0);
    if (temp_v0 == NULL) {
        { *(volatile int *)0x80000000 = 1; } return NULL;
    }
    func_80013B14_14714(0x4CD);
    *(s32 *) D_801E9970_67C820 = func_80010230_10E30(0x20, 0x40, 0x10, 0, D_08000D10_6AD260, 0x4CD);
    func_800109A4_115A4(*(s32 *) D_801D4CE8_667B98, 0);
    *(s32 *) D_801E86F0_67B5A0 = func_800114B8_120B8(temp_v0, 2, 0);
    temp_v1 = temp_v0 + 0x5C;
    M2C_FIELD(temp_v1, s32 *, 0x30) = func_80034DD8_359D8(func_801CC978_65F828, 0);
    M2C_FIELD(temp_v1, s32 *, 0x2C) = func_801D1BC0_664A70(temp_v0);
    return temp_v0;
}
