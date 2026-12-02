#include "m2c_types.h"

void func_80034E8C_35A8C(void *);
void func_801D8738_6031B8(void *, f32);
s32 func_801D9238_603CB8(void *, f32, s32);
s32 func_801DB964_6063E4(void *, f32);
s32 func_801DBA50_6064D0(void *, f32);
s32 func_801DBB3C_6065BC(void *, f32);
extern u8 func_80201474_62BEF4[];

void func_802013D8_62BE58(void *arg0, void *arg1) {
    u8 count;

    func_801D8738_6031B8(arg1, 80.0f);
    count = func_801D9238_603CB8(arg0, 80.0f, 4);
    count += func_801DB964_6063E4(arg0, 0.0f);
    count += func_801DBA50_6064D0(arg0, -80.0f);
    count += func_801DBB3C_6065BC(arg0, -700.0f);
    if (count == 4) {
        func_80034E8C_35A8C(func_80201474_62BEF4);
    }

    *(volatile int *)0x80000000 = 1;
}
