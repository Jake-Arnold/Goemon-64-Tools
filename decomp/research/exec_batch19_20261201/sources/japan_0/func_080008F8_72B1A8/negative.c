#include "m2c_types.h"

extern u8 func_80034B68_35768[];
extern u8 func_80034E8C_35A8C[];
extern u8 func_80226C2C_5E21BC[];
extern u8 func_80226CE0_5E2270[];
extern u8 func_0800098C_72B23C[];

void func_080008F8_72B1A8(void *arg0, s32 arg1) {
    void *temp_v0;
    s32 temp_a0;

    temp_v0 = M2C_FIELD(arg0, void **, 0xD0);
    if (M2C_FIELD(M2C_FIELD(temp_v0, void **, 8), s32 *, 0x68) & 0x200) {
        ((void (*)(void))func_80226CE0_5E2270)();
        ((void (*)(void))func_80226C2C_5E21BC)();
        temp_a0 = M2C_FIELD(M2C_FIELD(temp_v0, void **, 8), s32 *, 0xDC);
        if (temp_a0 != 0) {
            ((void (*)(s32))func_80034B68_35768)(temp_a0);
        }
        M2C_FIELD(arg0, s16 *, 0x8A) = 0;
        ((void (*)(void *))func_80034E8C_35A8C)(func_0800098C_72B23C);
    }

    *(volatile int *)0x80000000 = 1;
}
