#include "m2c_types.h"
void func_80034E8C_35A8C(void *);
s32 func_801DBA50_6064D0(void *, f32);
M2C_UNK func_801E52CC_60FD4C(void *, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32, f32, f32, f32);
extern char func_80200C3C_62B6BC[];
void func_80200B18_62B598(void *arg0, void *arg1) {
    s32 var_v1;

    M2C_FIELD(arg0, s32 *, 0x7C) -= 1;
    if (!(M2C_FIELD(arg0, s32 *, 0x7C) & 7)) {
        func_801E52CC_60FD4C(arg0, 0, 0x3F19999A, 0x3DCCCCCD, M2C_FIELD(arg1, f32 *, 8), -10.0f, M2C_FIELD(arg1, f32 *, 0x10), 60.0f, 3.0f, 20.0f);

    }
    if (!(M2C_FIELD(arg0, s32 *, 0x7C) & 3)) {
        func_801E52CC_60FD4C(arg0, 0xA, 0x3F19999A, 0x3E4CCCCD, M2C_FIELD(arg1, f32 *, 8), -6.0f, M2C_FIELD(arg1, f32 *, 0x10), 60.0f, 3.0f, 40.0f);
    }
    if (func_801DBA50_6064D0(arg0, -127.0f) != 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0;
        func_80034E8C_35A8C(func_80200C3C_62B6BC);
    }

    *(volatile s32 *)0x80000000 = 1;
}
