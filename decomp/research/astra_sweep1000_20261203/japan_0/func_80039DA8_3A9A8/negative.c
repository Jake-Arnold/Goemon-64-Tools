#include "m2c_types.h"
extern u8 D_800740E1_74CE1[];
extern u8 D_801780B0_178CB0;
extern u8 D_801780B1_178CB1;
extern u8 D_801780B2_178CB2;
extern u8 D_801780B3_178CB3;
extern u8 D_801780B4_178CB4;
extern u8 D_801780B5_178CB5;
extern s32 D_801780F8_178CF8;

void func_80039DA8_3A9A8(void) {
    u8 temp_t3;
    u8 temp_t9;

    if (D_801780F8_178CF8 != 0xA) {
        if (D_801780B2_178CB2 == 0) {
            D_801780B2_178CB2 = 0xFF;
        }


        D_801780B1_178CB1 = D_801780B0_178CB0 = D_800740E1_74CE1[D_801780F8_178CF8];
        return;
    }
    if (D_801780B5_178CB5 == 0) {
        D_801780B5_178CB5 = 0xFF;
    }


    D_801780B4_178CB4 = D_801780B3_178CB3 = D_800740E1_74CE1[D_801780F8_178CF8];

    *(volatile s32 *)0x80000000 = 1;
}
