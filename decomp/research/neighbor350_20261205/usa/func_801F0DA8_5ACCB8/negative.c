#include "m2c_types.h"
M2C_UNK func_801DC554_598464(M2C_UNK, s32, s32 *, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_801EE25C_5AA16C(s32, s32 *);       /* extern */
M2C_UNK func_801EE750_5AA660(s32 *, s32 *, M2C_UNK, s32); /* extern */
extern M2C_UNK D_802049C0_5C08D0;
extern M2C_UNK D_80204E00_5C0D10;
extern u8 D_80204EA8_5C0DB8;
extern u8 D_80204EAC_5C0DBC;
extern u8 D_80204EB0_5C0DC0;
extern int D_8020D220_5C9130[];

void func_801F0DA8_5ACCB8(u8 *arg0, u8 *arg1, s32 *arg2, u8 *arg3) {
    s32 *var_s1;
    s32 temp_s2;
    s32 temp_s4;
    u8 *temp_s0;

    var_s1 = arg2;
    temp_s4 = M2C_FIELD(arg1, s32 *, 0x1c);
    if (*arg2 != 0) {
        do {
            if (M2C_FIELD(var_s1, u8 *, 0x90) == 0) {
                temp_s2 = arg0 + 0xA0;
                temp_s0 = arg0 + 0x9C;
                func_801EE750_5AA660(var_s1, &D_80204E00_5C0D10, 2, temp_s2);
                M2C_FIELD(var_s1, s32 *, 0x40) = (s32) D_8020D220_5C9130[M2C_FIELD(arg3, u8 *, 0x90)];
                func_801EE25C_5AA16C(temp_s4, var_s1);
                M2C_FIELD(var_s1, u8 **, 0x8C) = arg1;
                M2C_FIELD(var_s1, u8 *, 0x90) = (u8) (M2C_FIELD(var_s1, u8 *, 0x90) + 1);
                M2C_FIELD(temp_s0, u8 *, 0) = 0xFFU;
                M2C_FIELD(temp_s0, u8 *, 1) = (u8) D_80204EA8_5C0DB8;
                M2C_FIELD(temp_s0, u8 *, 2) = (u8) D_80204EAC_5C0DBC;
                M2C_FIELD(temp_s0, u8 *, 3) = (u8) D_80204EB0_5C0DC0;
                func_801DC554_598464(0, temp_s2, &D_802049C0_5C08D0, 0, 0, 0, (s32) M2C_FIELD(temp_s0, u8 *, 1), (s32) M2C_FIELD(temp_s0, u8 *, 2), (s32) M2C_FIELD(temp_s0, u8 *, 3), (s32) M2C_FIELD(temp_s0, u8 *, 0));
            }
            var_s1 = M2C_FIELD(var_s1, s32 **, 0);
        } while (*var_s1 != 0);
    }
}
