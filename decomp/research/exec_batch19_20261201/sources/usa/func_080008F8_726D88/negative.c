#include "m2c_types.h"

extern u8 func_80034EF8_35AF8[];
extern u8 func_8003521C_35E1C[];
extern u8 func_80221EBC_5DD38C[];
extern u8 func_80221F70_5DD440[];
extern u8 func_0800098C_726E1C[];

void func_080008F8_726D88(void *arg0, s32 arg1) {
    void *temp_v0;
    s32 temp_a0;

    temp_v0 = M2C_FIELD(arg0, void **, 0xD0);
    if (M2C_FIELD(M2C_FIELD(temp_v0, void **, 8), s32 *, 0x68) & 0x200) {
        ((void (*)(void))func_80221F70_5DD440)();
        ((void (*)(void))func_80221EBC_5DD38C)();
        temp_a0 = M2C_FIELD(M2C_FIELD(temp_v0, void **, 8), s32 *, 0xDC);
        if (temp_a0 != 0) {
            ((void (*)(s32))func_80034EF8_35AF8)(temp_a0);
        }
        M2C_FIELD(arg0, s16 *, 0x8A) = 0;
        ((void (*)(void *))func_8003521C_35E1C)(func_0800098C_726E1C);
    }

    *(volatile int *)0x80000000 = 1;
}
