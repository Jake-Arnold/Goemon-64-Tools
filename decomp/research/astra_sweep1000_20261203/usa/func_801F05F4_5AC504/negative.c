#include "m2c_types.h"
M2C_UNK func_801EE228_5AA138(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_801F07F8_5AC708(s32, f32 *, f32 *, f32 *, s32, s32); /* extern */

void func_801F05F4_5AC504(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    void *model;
    f32 sp38;
    f32 sp34;
    f32 sp30;


    model = M2C_FIELD(arg1, void **, 0x18);
    sp38 = 0.0f;
    sp34 = 0.0f;
    sp30 = 8.0f;
    func_801F07F8_5AC708((s32)model, &sp38, &sp34, &sp30, arg2, arg3);
    M2C_FIELD(arg0, f32 *, 0x6C) = sp38;
    M2C_FIELD(arg0, f32 *, 0x70) = sp34;
    M2C_FIELD(arg0, f32 *, 0x74) = sp30;
    M2C_FIELD(arg0, s16 *, 0x62) = 0x2D;
    M2C_FIELD(arg0, s16 *, 0x68) = 1;
    func_801EE228_5AA138(arg0, 2, -1, 0x1A, 0x32, 0, 0);

    *(volatile s32 *)0x80000000 = 1;
}
