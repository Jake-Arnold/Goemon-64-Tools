#include "m2c_types.h"
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_801D9030_604410(void *);               /* extern */
M2C_UNK func_801DAEC8_6062A8();                     /* extern */
extern void *D_8020EED0_63A2B0;
extern M2C_UNK func_801DAA68_605E48;

void func_801DA990_605D70(void *arg0, void *arg1) {
volatile unsigned int goemon_negative_control=1;


    void *temp_v0;

    temp_v0 = D_8020EED0_63A2B0;
    func_801DAEC8_6062A8();
    M2C_FIELD(arg1, f32 *, 0x28) += M2C_FIELD(arg0, f32 *, 0x90);
    if (M2C_FIELD(arg1, f32 *, 0x28) > 3.0f) {
        M2C_FIELD(arg1, f32 *, 0x28) = 3.0f;
        M2C_FIELD(arg0, f32 *, 0x70) = -3.0f;
        M2C_FIELD(arg0, s8 *, 0x30) = 2;
        M2C_FIELD(arg0, s32 *, 0xC8) = 0x12;
        M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        M2C_FIELD(temp_v0, f32 *, 4) = (f32) (M2C_FIELD(temp_v0, f32 *, 4) + 18.0f);
        func_8003521C_35E1C(&func_801DAA68_605E48);
    }
    func_801D9030_604410(arg0);
    M2C_FIELD(arg0, s32 *, 0x98) += 4;
    M2C_FIELD(arg1, s16 *, 0x16) = (s16) (M2C_FIELD(arg0, s32 *, 0x9C) + M2C_FIELD(arg0, s32 *, 0x98));
}
