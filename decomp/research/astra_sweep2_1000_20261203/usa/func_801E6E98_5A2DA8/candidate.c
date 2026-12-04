#include "m2c_types.h"
M2C_UNK func_801E7398_5A32A8(s32, u8); /* extern */
extern s32 D_801FC624_5B8534;
extern M2C_UNK D_80204700_5C0610;
extern M2C_UNK D_8020470C_5C061C;

void func_801E6E98_5A2DA8(void *arg0) {
    f32 v;
    void *temp_v0;
    temp_v0 = M2C_FIELD(arg0, void **, 0x18);
    v = M2C_FIELD(&D_8020470C_5C061C, f32 *, 0);
    M2C_FIELD(&D_80204700_5C0610, f32 *, 0) = v;
    M2C_FIELD(temp_v0, f32 *, 8) = v;
    v = M2C_FIELD(&D_8020470C_5C061C, f32 *, 4);
    M2C_FIELD(&D_80204700_5C0610, f32 *, 4) = v;
    M2C_FIELD(temp_v0, f32 *, 0xC) = v;
    v = M2C_FIELD(&D_8020470C_5C061C, f32 *, 8);
    M2C_FIELD(&D_80204700_5C0610, f32 *, 8) = v;
    M2C_FIELD(temp_v0, f32 *, 0x10) = v;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0x36) = 0;
    func_801E7398_5A32A8(D_801FC624_5B8534, 0x10);
}
