#include "m2c_types.h"
M2C_UNK func_80034C90_35890();                      /* extern */
M2C_UNK func_80038838_39438(M2C_UNK, void *);       /* extern */
M2C_UNK func_801D8DE4_603864(u8 *);               /* extern */
M2C_UNK func_801F0B84_61B604(void *, u8);           /* extern */
extern u8 *D_80214600_63F080;

void func_801F0AEC_61B56C(void *arg0, M2C_UNK arg1) {

    u32 temp_v1;
    u8 *temp_a1;

    temp_v1=M2C_FIELD(arg0, u32 *, 0x34);
    temp_a1 = D_80214600_63F080 + 0x140;
    if (M2C_FIELD(arg0, u32 *, 0x34) != 0) {
        if ((M2C_FIELD(D_80214600_63F080, u32 *, 0x1CC) == M2C_FIELD(arg0, u32 *, 0x34)) && (M2C_FIELD(temp_a1, u8 *, 0xE) == 0) && (M2C_FIELD(D_80214600_63F080, u8 *, 0x2C5) == 0)) {
            M2C_FIELD(arg0, s8 *, 0x30) = 0;
            func_80038838_39438(0x24B, temp_a1);
            func_801F0B84_61B604(arg0, M2C_FIELD(arg0, u8 *, 0x93));
        }
        func_801D8DE4_603864(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x7C) -= 1;
    if (M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
        func_80034C90_35890();
    }
}
