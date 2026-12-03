#include "m2c_types.h"
M2C_UNK func_801E19A4_59D974(M2C_UNK, s32, s32 *, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_801F3278_5AF248(s32, s32 *);       /* extern */
M2C_UNK func_801F376C_5AF73C(s32 *, s32 *, M2C_UNK, s32); /* extern */
extern M2C_UNK D_802098B0_5C5880;
extern M2C_UNK D_80209CF0_5C5CC0;
extern u8 D_80209D98_5C5D68;
extern u8 D_80209D9C_5C5D6C;
extern u8 D_80209DA0_5C5D70;
extern int D_80212010_5CDFE0[];

void func_801F5DB4_5B1D84(u8 *arg0, u8 *arg1, s32 *arg2, u8 *arg3) {
    s32 *var_s1;
    s32 temp_s2;
    s32 temp_s4;
    u8 *temp_s0;

    var_s1 = arg2;
    temp_s4 = M2C_FIELD(arg1, s32 *, 0x18);
    if (*arg2 != 0) {
        do {
            if (M2C_FIELD(var_s1, u8 *, 0x90) == 0) {
                temp_s2 = arg0 + 0xA0;
                temp_s0 = arg0 + 0x9C;
                func_801F376C_5AF73C(var_s1, &D_80209CF0_5C5CC0, 2, temp_s2);
                M2C_FIELD(var_s1, s32 *, 0x40) = (s32) D_80212010_5CDFE0[M2C_FIELD(arg3, u8 *, 0x90)];
                func_801F3278_5AF248(temp_s4, var_s1);
                M2C_FIELD(var_s1, u8 **, 0x8C) = arg1;
                M2C_FIELD(var_s1, u8 *, 0x90) = (u8) (M2C_FIELD(var_s1, u8 *, 0x90) + 1);
                M2C_FIELD(temp_s0, u8 *, 0) = 0xFFU;
                M2C_FIELD(temp_s0, u8 *, 1) = (u8) D_80209D98_5C5D68;
                M2C_FIELD(temp_s0, u8 *, 2) = (u8) D_80209D9C_5C5D6C;
                M2C_FIELD(temp_s0, u8 *, 3) = (u8) D_80209DA0_5C5D70;
                func_801E19A4_59D974(0, temp_s2, &D_802098B0_5C5880, 0, 0, 0, (s32) M2C_FIELD(temp_s0, u8 *, 1), (s32) M2C_FIELD(temp_s0, u8 *, 2), (s32) M2C_FIELD(temp_s0, u8 *, 3), (s32) M2C_FIELD(temp_s0, u8 *, 0));
            }
            var_s1 = M2C_FIELD(var_s1, s32 **, 0);
        } while (*var_s1 != 0);
    }

    *(volatile s32 *)0x80000000 = 1;
}
