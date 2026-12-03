#include "m2c_types.h"
extern u8 func_80003D40_4940[];
#define call_func_80003D40_4940 ((f32 (*)(u16))func_80003D40_4940)
extern u8 func_80003DD0_49D0[];
#define call_func_80003DD0_49D0 ((f32 (*)(u16))func_80003DD0_49D0)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021BB8C_5D711C[];
#define call_func_8021BB8C_5D711C ((M2C_UNK (*)(void *, M2C_UNK))func_8021BB8C_5D711C)
extern u8 func_8021BF18_5D74A8[];
#define call_func_8021BF18_5D74A8 ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)
extern u8 func_8021DB00_5D9090[];
#define call_func_8021DB00_5D9090 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_8021DB00_5D9090)
extern u8 func_8021DB18_5D90A8[];
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)
extern u8 func_8021DFEC_5D957C[];
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)())func_8021DFEC_5D957C)
extern u8 func_8021F080_5DA610[];
#define call_func_8021F080_5DA610 ((M2C_UNK (*)(void *))func_8021F080_5DA610)
extern f32 D_08003258_6EB9A8;
extern M2C_UNK func_080010EC_6E983C;
extern M2C_UNK func_80216ED8_5D2468;

void func_08000F50_6E96A0(void *arg0, void *arg1) {
    f32 temp_f20;
    f64 temp_f8;
    void *temp_v0;
    void *temp_v1;

    call_func_8021DFEC_5D957C();
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02AE87E1;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x21;
    call_func_8021BB8C_5D711C(arg0, 7);
    temp_f20 = D_08003258_6EB9A8;
    M2C_FIELD(arg1, f32 *, 0x24) = temp_f20;
    M2C_FIELD(arg1, f32 *, 0x20) = temp_f20;
    M2C_FIELD(arg1, f32 *, 0x1C) = temp_f20;
    temp_f8 = (f64) call_func_80003D40_4940(M2C_FIELD(arg1, u16 *, 0x16)) * 1.5;
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) temp_f8;
    M2C_FIELD(arg0, f32 *, 0x7C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) ((f64) call_func_80003DD0_49D0(M2C_FIELD(arg1, u16 *, 0x16)) * 1.5);
    call_func_8021F080_5DA610(arg0);
    call_func_8021DB18_5D90A8(arg0, 0x46, 0x46, 0);
    call_func_8021DB00_5D9090(arg0, 0xA, 0xA, 5, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    M2C_FIELD(arg0, s8 *, 0x75) = 0x14;
    temp_v0 = call_func_8021BF18_5D74A8(arg0, &func_80216ED8_5D2468, 8);
    if (temp_v0 != NULL) {
        temp_v1 = M2C_FIELD(temp_v0, void **, 0x18);
        M2C_FIELD(temp_v1, f32 *, 0x24) = temp_f20;
        M2C_FIELD(temp_v1, f32 *, 0x20) = temp_f20;
        M2C_FIELD(temp_v1, f32 *, 0x1C) = temp_f20;
        M2C_FIELD(temp_v1, f32 *, 0xC) = (f32) (M2C_FIELD(temp_v1, f32 *, 0xC) - 5.0f);
    }
    call_func_80034E8C_35A8C(&func_080010EC_6E983C);
}
