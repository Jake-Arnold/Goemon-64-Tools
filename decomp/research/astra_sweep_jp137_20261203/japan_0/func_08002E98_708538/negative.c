#include "m2c_types.h"


extern void func_080029B0_708050(void *);
extern u8 func_80023CF8_248F8[];
extern u8 func_80034E8C_35A8C[];
extern u8 func_08002F3C_7085DC[];
extern u8 D_801624C8_1630C8[];
extern u8 D_8020151C_5BD4EC[];

void func_08002E98_708538(void *arg0, void *arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    f32 temp_f0;
    f32 temp_f2;
    f32 var_f12;

    temp_f0 = M2C_FIELD(*(void **)D_8020151C_5BD4EC, f32 *, 0x10);
    temp_f2 = M2C_FIELD(arg1, f32 *, 0x10);
    var_f12 = (temp_f0 < temp_f2) ? -(temp_f0 - temp_f2) : (temp_f0 - temp_f2);
    if (var_f12 < 200.0f) {
        ((void (*)(s32))func_80023CF8_248F8)(0x19F);
        *(s16 *)(D_801624C8_1630C8+0xE8) = 1;
        ((void (*)(void *))func_80034E8C_35A8C)(func_08002F3C_7085DC);
    }
    func_080029B0_708050(arg0);
    M2C_FIELD(arg0, s16 *, 0xD4) = 0;
    M2C_FIELD(arg0, s16 *, 0xDE) = 0;
}
}
