#include "m2c_types.h"


void func_80034E8C_35A8C(void *);
void func_80036D00_37900(void);
void func_8003715C_37D5C(void);
void func_80037890_38490(s32, s32, s32);
void func_8003790C_3850C(s32, s32);
void func_80038838_39438(s32);
void func_801D6CEC_60176C(s32, s32, s32, s32, s32);
void func_801D91C4_603C44(void);
s32 func_801DA784_605204(f32, s32, s32);
extern u8 D_3ADE4[];
extern s32 g_system_ptr;
extern u8 func_802003EC_62AE6C[];

void func_80200328_62ADA8(s32 arg0, s32 arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    func_801D6CEC_60176C(0xFF, 0xFF, 0xFF, 0xFF, 0xB);
    if (func_801DA784_605204(2.0f, 0x8B, 0x63) != 0) {
        func_8003790C_3850C(0, 1);
        func_80037890_38490(0, 2, 0);
        func_80038838_39438(1);
        if (D_3ADE4[g_system_ptr] == 5) {
            func_801D91C4_603C44();
            func_8003715C_37D5C();
        } else {
            func_80036D00_37900();
        }
        func_80034E8C_35A8C(func_802003EC_62AE6C);
    }
}
}
