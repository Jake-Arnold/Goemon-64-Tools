#include "m2c_types.h"
M2C_UNK func_8001CF24_1DB24(u8 *);                /* extern */
M2C_UNK func_80034E84_35A84(u8 *, M2C_UNK *);     /* extern */
M2C_UNK func_80034EB4_35AB4(u8 *, M2C_UNK *);     /* extern */
M2C_UNK func_801D1B4C_58DB1C();                     /* extern */
M2C_UNK func_801E019C_59C16C(u8 *, M2C_UNK);      /* extern */
extern M2C_UNK D_80201590_5BD560;
extern f32 D_8020F6D8_5CB6A8;
extern M2C_UNK func_801D0F54_58CF24;
extern M2C_UNK func_801D11FC_58D1CC;
extern M2C_UNK g_system;

void func_801D1A0C_58D9DC(u8 *arg0) {
    u8 *sp24;

    sp24 = M2C_FIELD(arg0, u8 **, 0x18);
    func_801D1B4C_58DB1C();
    M2C_FIELD(sp24, M2C_UNK **, 0x30) = &D_80201590_5BD560;
    M2C_FIELD(sp24, s8 *, 5) = 3;
    M2C_FIELD(arg0, u8 *, 0x91) = 0xB9;
    M2C_FIELD(arg0, u8 *, 0x92) = 0xB4;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), f32 *, 0x5C) = (f32) M2C_FIELD(sp24, f32 *, 8);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), f32 *, 0x60) = (f32) M2C_FIELD(sp24, f32 *, 0xC);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), f32 *, 0x64) = (f32) M2C_FIELD(sp24, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0xB4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x84) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xBC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x8C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xB8) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x88) = 1.0f;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), f32 *, 0x48) = (f32) D_8020F6D8_5CB6A8;
    func_8001CF24_1DB24(arg0 + 0xB4);
    func_80034E84_35A84(arg0, &func_801D0F54_58CF24);
    func_80034EB4_35AB4(arg0, &func_801D11FC_58D1CC);
    M2C_FIELD(arg0, s8 *, 0xCC) = 0xC;
    if (M2C_FIELD(&g_system, u8 *, 0x3AE20) == 1) {
        func_801E019C_59C16C(arg0, 0xBC);
        return;
    }
    func_801E019C_59C16C(arg0, 0);
}
