#include "m2c_types.h"
f32 func_80003E60_4A60(u16, f32 *);                 /* extern */
M2C_UNK func_8001D2A8_1DEA8(f32 *, f32 *, u8 *);  /* extern */
extern u8 *D_80201514_5BD4E4;
extern u8 *D_8020151C_5BD4EC;
extern u8 *D_80201524_5BD4F4;
extern u8 *D_8020152C_5BD4FC;

void func_801D830C_5942DC(s32 arg0, f32 arg1) {
    f32 in[3];
    f32 out[3];
    f32 sp20[2];
    f32 temp_f0;



    in[0] = func_80003E60_4A60(M2C_FIELD(D_80201514_5BD4E4, u16 *, 0x95), sp20);
    in[2] = sp20[0];
    in[1] = 0.0f;
    func_8001D2A8_1DEA8(&in[0], &out[0], D_80201514_5BD4E4 + 0x84);
    temp_f0 = M2C_FIELD(D_8020151C_5BD4EC, f32 *, 8)+(out[0]*arg1);
    M2C_FIELD(D_8020152C_5BD4FC, f32 *, 8) = temp_f0;
    M2C_FIELD(D_80201524_5BD4F4, f32 *, 8) = temp_f0;
    M2C_FIELD(D_8020151C_5BD4EC, f32 *, 8) = temp_f0;
    temp_f0 = M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0xC)+(out[1]*arg1);
    M2C_FIELD(D_8020152C_5BD4FC, f32 *, 0xC) = temp_f0;
    M2C_FIELD(D_80201524_5BD4F4, f32 *, 0xC) = temp_f0;
    M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0xC) = temp_f0;
    temp_f0 = M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0x10)+(out[2]*arg1);
    M2C_FIELD(D_8020152C_5BD4FC, f32 *, 0x10) = temp_f0;
    M2C_FIELD(D_80201524_5BD4F4, f32 *, 0x10) = temp_f0;
    M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0x10) = temp_f0;
}
