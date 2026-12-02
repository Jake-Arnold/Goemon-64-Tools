#include "m2c_types.h"

void alSynSetVol(s32, void *, s32, s32);
extern u8 D_8007A230_7AE30[];
extern u8 D_801C09CC_1C15CC[];
extern u8 D_801C0A68_1C1668[];
extern u8 D_801C1728_1C2328[];
extern u8 D_801C172C_1C232C[];

void func_8003CD84_3D984(void) {
    if (M2C_FIELD(*(void **)D_801C1728_1C2328, u8 *, 0xE) != 0) {
        M2C_FIELD(*(void **)D_801C1728_1C2328, s8 *, 0xF) = 1;
        alSynSetVol(*(s32 *)D_8007A230_7AE30, D_801C0A68_1C1668 + (*(u8 *)D_801C09CC_1C15CC * 0x1C), 0, 0x1388);
    }
    M2C_FIELD(*(void **)D_801C1728_1C2328, u8 *, 0x21) = **(u8 **)D_801C172C_1C232C;
    *(u8 **)D_801C172C_1C232C += 1;
    M2C_FIELD(*(void **)D_801C1728_1C2328, s8 *, 0x22) = 1;
    M2C_FIELD(*(void **)D_801C1728_1C2328, u8 **, 8) = *(u8 **)D_801C172C_1C232C;

    *(volatile int *)0x80000000 = 1;
}
