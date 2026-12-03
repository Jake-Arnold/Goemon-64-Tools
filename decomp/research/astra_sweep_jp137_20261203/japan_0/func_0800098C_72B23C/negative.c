#include "m2c_types.h"


extern u8 func_80034E8C_35A8C[];
extern u8 func_8003CF80_3DB80[];
extern u8 func_8021CDBC_5D834C[];
extern u8 func_80224FDC_5E056C[];
extern u8 func_08000A34_72B2E4[];

void func_0800098C_72B23C(void *arg0, M2C_UNK arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    void *sp1C;
    void *temp_v0;
    void *temp_v0_2;

    sp1C = M2C_FIELD(arg0, void **, 0xD0);
    ((void (*)(s32))func_8003CF80_3DB80)(0x81);
    temp_v0 = ((void *(*)(void *, s32))func_8021CDBC_5D834C)(M2C_FIELD(sp1C, void **, 8), 0);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 0x64) = (s32)(M2C_FIELD(temp_v0, s32 *, 0x64) | 2);
    }
    ((void (*)(void *, s32, s32, s32))func_80224FDC_5E056C)(arg0, 0, 0, 0);
    temp_v0_2 = M2C_FIELD(sp1C, void **, 8);
    M2C_FIELD(temp_v0_2, s32 *, 0x60) = (s32)(M2C_FIELD(temp_v0_2, s32 *, 0x60) & ~0x20);
    ((void (*)(void *))func_80034E8C_35A8C)(func_08000A34_72B2E4);
}
}
