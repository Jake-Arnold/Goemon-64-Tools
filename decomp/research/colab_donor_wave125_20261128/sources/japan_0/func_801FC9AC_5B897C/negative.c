#include "m2c_types.h"

void func_80034E8C_35A8C(void *);
void func_80036660_37260(s32);
void func_801FEAB0_5BAA80(void);
extern u8 D_3AFE0[];
extern s8 g_system[];
extern s32 g_system_ptr;
extern u8 func_801FCA14_5B89E4[];

void func_801FC9AC_5B897C(s32 arg0, s32 arg1) {
    u16 temp_v0;

    g_system[0xCF8A2] = 1;
    func_80036660_37260(arg0);
    temp_v0 = *(u16 *)(D_3AFE0 + g_system_ptr);
    if ((s32)temp_v0 < 0x23A || (s32)temp_v0 >= 0x23C) {
        func_801FEAB0_5BAA80();
    }
    func_80034E8C_35A8C(func_801FCA14_5B89E4);

    *(volatile int *)0x80000000 = 1;
}
