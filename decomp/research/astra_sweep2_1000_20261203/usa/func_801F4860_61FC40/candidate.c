#include "m2c_types.h"
M2C_UNK func_8000F3D8_FFD8(M2C_UNK, s32, void *, M2C_UNK); /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
s32 func_801D3A18_5FEDF8();                         /* extern */
M2C_UNK func_801D60E4_6014C4(void *);               /* extern */
M2C_UNK func_801D6508_6018E8(void *, M2C_UNK);      /* extern */
M2C_UNK func_801F701C_6223FC();                     /* extern */
M2C_UNK func_801F705C_62243C();                     /* extern */
s32 func_801F718C_62256C(void *, M2C_UNK);          /* extern */
M2C_UNK func_801F74E4_6228C4(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_8020EED0_63A2B0;
extern M2C_UNK func_801F4A38_61FE18;

void func_801F4860_61FC40(void *arg0, void *arg1) {
    f32 div = 2.0f;
    M2C_FIELD(arg0, s32 *, 0xE0) = 2;
    if (func_801D3A18_5FEDF8() != 0) {
        func_801F701C_6223FC();
    } else {
        func_801F705C_62243C();
    }
    if (M2C_FIELD(arg0, f32 *, 0x74) >= 0.0f) {
        M2C_FIELD(arg1, f32 *, 0x28) += M2C_FIELD(arg1, f32 *, 0x94) / 80.0;
        if ((f64) M2C_FIELD(arg1, f32 *, 0x28) >= 5.0) {
            M2C_FIELD(arg1, f32 *, 0x28) = 5.0f;
        }
    } else {
        M2C_FIELD(arg1, f32 *, 0x28) += M2C_FIELD(arg1, f32 *, 0x94) / 120.0;
        if ((f64) M2C_FIELD(arg1, f32 *, 0x28) >= 9.0) {
            M2C_FIELD(arg1, f32 *, 0x28) = 9.0f;
        }
    }
    func_801D60E4_6014C4(arg0);
    func_801D6508_6018E8(arg0, 0xBE99999A);
    if ((M2C_FIELD(arg0, f32 *, 0x74) <= 0.0f) && (func_801F718C_62256C(arg0, 0x42A00000) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x28;
        M2C_FIELD(arg0, f32 *, 0x74) /= div;
        func_8000F3D8_FFD8(0x282, D_8020EED0_63A2B0 + 0xA0, arg1, 0x44BB8000);
        func_801F74E4_6228C4(arg0, 0x3F4CCCCD, 0x3F19999A, 0x3ECCCCCD);
        func_8003521C_35E1C(&func_801F4A38_61FE18);
    }
}
