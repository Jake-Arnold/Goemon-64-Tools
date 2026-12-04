#include "m2c_types.h"
extern void (*D_801EE290_65C780[])();
extern void (*D_801EE29C_65C78C[])();

void func_801DB58C_649A7C(void *arg0, s32 arg1) {
    D_801EE290_65C780[M2C_FIELD(arg0, u8 *, 0xA0)]();
    D_801EE29C_65C78C[M2C_FIELD(arg0, u8 *, 0xA1)](arg0, arg1);
    if (M2C_FIELD(arg0, s8 *, 0x74) >= 0) {
        M2C_FIELD(arg0, s8 *, 0x9F) = (s8) (M2C_FIELD(arg0, s8 *, 0x9F) | 1);
    }
    M2C_FIELD(arg0, s8 *, 0x74) = 0x30;

    *(volatile s32 *)0x80000000 = 1;
}
