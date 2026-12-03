#include "m2c_types.h"
s32 func_8000DDC0_E9C0();                           /* extern */
s16 func_8000EB08_F708(f32, f32, f32, f32); /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_801D31CC_5FE5AC(void *, M2C_UNK *);    /* extern */
f32 func_801D31F0_5FE5D0(void *, M2C_UNK);          /* extern */
M2C_UNK func_801D3F00_5FF2E0(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_801D60E4_6014C4();                     /* extern */
M2C_UNK func_801D6330_601710(void *, M2C_UNK);      /* extern */
M2C_UNK func_801FFE34_62B214();                     /* extern */
M2C_UNK func_80200088_62B468();                     /* extern */
extern M2C_UNK D_8020B450_636830;
extern void *D_8020EF40_63A320;
extern M2C_UNK func_801FC638_627A18;

void func_801FC510_6278F0(void *arg0, void *arg1) {
    func_801D60E4_6014C4();
    func_801D6330_601710(arg0, 0xC2A00000);
    func_801D3F00_5FF2E0(arg0, 0, 6);
    if (func_801D31F0_5FE5D0(arg0, 0x42A00000) == 0.0f) {
        M2C_FIELD(D_8020EF40_63A320, s8 *, 0x815) = 0;
        func_801D31CC_5FE5AC(arg0, &D_8020B450_636830);
        func_801FFE34_62B214();
        M2C_FIELD(arg0, f32 *, 0x70) = -M2C_FIELD(arg0, f32 *, 0x70) * 3.0f;
        M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = -M2C_FIELD(arg0, f32 *, 0x78) * 3.0f;
        if (func_8000DDC0_E9C0() != 0) {
            M2C_FIELD(arg0, s32 *, 0x9C) = 0x3E8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x9C) = -0x3E8;
        }
        if (func_8000DDC0_E9C0() != 0) {
            M2C_FIELD(arg0, s32 *, 0xA0) = -0x1E0;
        } else {
            M2C_FIELD(arg0, s32 *, 0xA0) = 0x140;
        }
        M2C_FIELD(arg1, s16 *, 0x16) = func_8000EB08_F708(M2C_FIELD(arg0, f32 *, 0x70), M2C_FIELD(arg0, f32 *, 0x78), 0.0f, 0.0f);
        M2C_FIELD(arg1, s16 *, 0x14) = 0;
        M2C_FIELD(arg1, s16 *, 0x18) = 0;
        func_80200088_62B468();
        func_8003521C_35E1C(&func_801FC638_627A18);
    }
}
