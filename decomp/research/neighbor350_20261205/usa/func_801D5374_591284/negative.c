#include "m2c_types.h"
u16 func_80003A94_4694(f32, f32);                   /* extern */
f32 func_80003D88_4988(u16, f32 *);             /* extern */
f32 func_80003F30_4B30(s32, f32 *);                 /* extern */
M2C_UNK func_8001D718_1E318(f32 *, f32 *, u8 *);  /* extern */
extern u8 *D_801FC604_5B8514;
extern f64 D_8020AC78_5C6B88;
extern f32 D_8020D1CC_5C90DC;

void func_801D5374_591284(u8 *arg0) {
    f32 vector44[3];
    f32 vector38[3];
    f32 temp_f2;
    f32 var_f0;
    f32 sp2C;
    u16 temp_v0;
    func_80003D88_4988(M2C_FIELD(arg0, u16 *, 0x72), &sp2C);
    temp_f2 = D_8020D1CC_5C90DC * sp2C;
    var_f0=temp_f2<0.0f?-temp_f2:temp_f2;
    if (!((f64) var_f0 < D_8020AC78_5C6B88)) {
        vector44[0] = func_80003F30_4B30((M2C_FIELD(D_801FC604_5B8514, u16 *, 0x94) + 0x200) & 0xFFFF, &sp2C);
        vector44[2] = sp2C;
        vector44[1] = 0.0f;
        func_8001D718_1E318(&vector44[0], &vector38[0], D_801FC604_5B8514 + 0x84);
        temp_v0 = func_80003A94_4694(vector38[2], vector38[0]);
        if (((((temp_v0 - M2C_FIELD(arg0, u16 *, 0x66)) + 0x800) & 0xFFFF) >= 0x1000) && ((((temp_v0 - M2C_FIELD(arg0, u16 *, 0x64)) + 0x800) & 0xFFFF) < 0x1000)) {
            M2C_FIELD(arg0, u8 *, 0x63) = (u8) (M2C_FIELD(arg0, u8 *, 0x63) + 1);
        }
        else {
            M2C_FIELD(arg0, u8 *, 0x63) = 0U;
        }
        if ((s32) M2C_FIELD(arg0, u8 *, 0x63) >= 5) {
            M2C_FIELD(arg0, u8 *, 0x63) = 4U;
            M2C_FIELD(arg0, u16 *, 0x66) = temp_v0;
            M2C_FIELD(arg0, s8 *, 0x62) = 0x1E;
        }
        M2C_FIELD(arg0, u16 *, 0x64) = temp_v0;
    }
}
