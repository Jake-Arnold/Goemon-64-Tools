#include "m2c_types.h"
M2C_UNK func_80010764_11364(s32, M2C_UNK);          /* extern */
s32 func_80011560_12160(u8 *, M2C_UNK);           /* extern */
s32 func_80022FC0_23BC0();                          /* extern */
s32 func_80023450_24050();                          /* extern */
s32 func_80023598_24198();                          /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_801D0DB4_663304(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_801D0DCC_66331C(s32, M2C_UNK);         /* extern */
M2C_UNK func_801D0DD4_663324(s32, M2C_UNK *);       /* extern */
s32 func_801D0DDC_66332C(u8 *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_801D5440_667990();                     /* extern */
s32 func_801D59D4_667F24(u8 *, s32);              /* extern */
s32 func_801D6008_668558(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_801D61F8_668748(u8 *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_801D63A8_6688F8(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_801D6580_668AD0(s32, s32);             /* extern */
s32 func_801D6588_668AD8(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern u8 *D_8016E664_16F264;
extern M2C_UNK D_801D9060_66B5B0;
extern M2C_UNK D_801D9094_66B5E4;
extern s32 D_801DA2F8_66C848;
extern s32 D_801E8E58_67B3A8;
extern M2C_UNK func_801D6A00_668F50;

void func_801D6AFC_66904C(u8 *arg0, M2C_UNK arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    u8 *temp_s0;

    func_801D5440_667990();
    func_80010764_11364(D_801DA2F8_66C848, 1);
    temp_s0 = arg0 + 0x5C;
    M2C_FIELD(temp_s0, s32 *, 0x2C) = func_80011560_12160(arg0, 0xB);
    temp_v0 = func_801D61F8_668748(arg0, 0, 0, 9);
    M2C_FIELD(temp_s0, s32 *, 0x1C) = temp_v0;
    temp_v0_2 = func_801D6008_668558(temp_v0, 0x4A, 0x40, 7);
    M2C_FIELD(temp_s0, s32 *, 0x28) = temp_v0_2;
    func_801D63A8_6688F8(temp_v0_2, 0, 0, 8);
    temp_v0_3 = func_801D0DDC_66332C(arg0, 0x76, 0x9D, 0xA, &D_801D9060_66B5B0);
    M2C_FIELD(temp_s0, s32 *, 0x20) = temp_v0_3;
    func_801D0DB4_663304(temp_v0_3, 6, 8, 1, 3);
    func_801D0DCC_66331C(M2C_FIELD(temp_s0, s32 *, 0x20), 1);
    if ((func_801D59D4_667F24(arg0, func_80022FC0_23BC0()) == 0) && (func_801D59D4_667F24(arg0, func_80023598_24198()) == 0) && (func_801D59D4_667F24(arg0, func_80023450_24050()) == 0)) {
        D_801E8E58_67B3A8 = 0x10 - M2C_FIELD(D_8016E664_16F264, s32 *, 0x408);
        temp_v0_4 = func_801D6588_668AD8(M2C_FIELD(temp_s0, s32 *, 0x1C), 0, 0, 0xA);
        M2C_FIELD(temp_s0, s32 *, 0x24) = temp_v0_4;
        func_801D6580_668AD0(temp_v0_4, D_801E8E58_67B3A8);
        if (D_801E8E58_67B3A8 <= 0) {
            func_801D0DD4_663324(M2C_FIELD(temp_s0, s32 *, 0x20), &D_801D9094_66B5E4);
        }
        M2C_FIELD(temp_s0, s32 *, 0x30) = 8;
        func_80034E8C_35A8C(&func_801D6A00_668F50);
        M2C_FIELD(arg0, M2C_UNK (**)(u8 *, s32), 0xC)(arg0, M2C_FIELD(arg0, s32 *, 0x18));
    }
}
