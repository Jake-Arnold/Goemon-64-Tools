#include "m2c_types.h"
f32 func_80003F30_4B30(u16, f32 *);                 /* extern */
M2C_UNK func_8001D718_1E318(f32 *, f32 *, u8 *);  /* extern */
extern u8 *D_801FC604_5B8514;
extern u8 *D_801FC60C_5B851C;
extern u8 *D_801FC614_5B8524;
extern u8 *D_801FC61C_5B852C;

void func_801D2D10_58EC20(s32 arg0, f32 arg1) {
    f32 in[3];
    f32 out[3];
    f32 sp20[2];
    f32 temp_f0;



    in[0] = func_80003F30_4B30(M2C_FIELD(D_801FC604_5B8514, u16 *, 0x98), sp20);
    in[2] = sp20[0];
    in[1] = 0.0f;
    func_8001D718_1E318(&in[0], &out[0], D_801FC604_5B8514 + 0x84);
    temp_f0 = M2C_FIELD(D_801FC60C_5B851C, f32 *, 8)+(out[0]*arg1);
    M2C_FIELD(D_801FC61C_5B852C, f32 *, 8) = temp_f0;
    M2C_FIELD(D_801FC614_5B8524, f32 *, 8) = temp_f0;
    M2C_FIELD(D_801FC60C_5B851C, f32 *, 8) = temp_f0;
    temp_f0 = M2C_FIELD(D_801FC60C_5B851C, f32 *, 0xC)+(out[1]*arg1);
    M2C_FIELD(D_801FC61C_5B852C, f32 *, 0xC) = temp_f0;
    M2C_FIELD(D_801FC614_5B8524, f32 *, 0xC) = temp_f0;
    M2C_FIELD(D_801FC60C_5B851C, f32 *, 0xC) = temp_f0;
    temp_f0 = M2C_FIELD(D_801FC60C_5B851C, f32 *, 0x10)+(out[2]*arg1);
    M2C_FIELD(D_801FC61C_5B852C, f32 *, 0x10) = temp_f0;
    M2C_FIELD(D_801FC614_5B8524, f32 *, 0x10) = temp_f0;
    M2C_FIELD(D_801FC60C_5B851C, f32 *, 0x10) = temp_f0;
}
