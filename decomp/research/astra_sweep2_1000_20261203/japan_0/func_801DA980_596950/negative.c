#include "m2c_types.h"
u16 func_800039C4_45C4(f32, f32);                   /* extern */
f32 func_80003CB8_48B8(u16, f32 *);             /* extern */
f32 func_80003E60_4A60(s32, f32 *);                 /* extern */
M2C_UNK func_8001D2A8_1DEA8(f32 *, f32 *, u8 *);  /* extern */
extern u8 *D_80201514_5BD4E4;
extern f64 D_8020FB58_5CBB28;
extern f32 D_80211FBC_5CDF8C;

void func_801DA980_596950(u8 *arg0) {
    f32 vector44[3];
    f32 vector38[3];
    f32 temp_f2;
    f32 var_f0;
    f32 sp2C;
    u16 temp_v0;
    func_80003CB8_48B8(M2C_FIELD(arg0, u16 *, 0x6E), &sp2C);
    temp_f2 = D_80211FBC_5CDF8C * sp2C;
    var_f0=temp_f2<0.0f?-temp_f2:temp_f2;
    if (!((f64) var_f0 < D_8020FB58_5CBB28)) {
        vector44[0] = func_80003E60_4A60((M2C_FIELD(D_80201514_5BD4E4, u16 *, 0x94) + 0x200) & 0xFFFF, &sp2C);
        vector44[2] = sp2C;
        vector44[1] = 0.0f;
        func_8001D2A8_1DEA8(&vector44[0], &vector38[0], D_80201514_5BD4E4 + 0x84);
        temp_v0 = func_800039C4_45C4(vector38[2], vector38[0]);
        if (((((temp_v0 - M2C_FIELD(arg0, u16 *, 0x66)) + 0x800) & 0xFFFF) >= 0x1000) && ((((temp_v0 - M2C_FIELD(arg0, u16 *, 0x64)) + 0x800) & 0xFFFF) < 0x1000)) {
            M2C_FIELD(arg0, u8 *, 0x63) = (u8) (M2C_FIELD(arg0, u8 *, 0x63) + 1);
        }
        else {
            M2C_FIELD(arg0, u8 *, 0x63) = 0U;
        }
        if ((s32) M2C_FIELD(arg0, u8 *, 0x63) >= 6) {
            M2C_FIELD(arg0, u8 *, 0x63) = 4U;
            M2C_FIELD(arg0, u16 *, 0x66) = temp_v0;
            M2C_FIELD(arg0, s8 *, 0x62) = 0x1E;
        }
        M2C_FIELD(arg0, u16 *, 0x64) = temp_v0;
    }
}
