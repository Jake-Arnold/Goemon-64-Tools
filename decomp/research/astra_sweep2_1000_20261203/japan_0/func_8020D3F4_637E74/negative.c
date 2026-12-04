#include "m2c_types.h"
M2C_UNK func_80034B44_35744();                      /* extern */
s32 func_801DA42C_604EAC(f32, f32, f32, f32); /* extern */
M2C_UNK func_801DA5D8_605058(f32, f32, f32, s32); /* extern */
s32 func_801DA784_605204(f32, s32, s32); /* extern */
M2C_UNK func_80205DB4_630834(s32);                  /* extern */
extern u8 *D_80214600_63F080[];

void func_8020D3F4_637E74(void *arg0, M2C_UNK arg1) {
    u8 *cam = D_80214600_63F080[0] + 0xA0;
    s32 temp_t7;


    if (--M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
        func_801DA5D8_605058(0.75f, 0.0f, 0.0f, M2C_FIELD((cam), s32 *, 0x14));
        if ((func_801DA42C_604EAC(3.0f, 0.0f, 0.0f, 0.0f) != 0) && (func_801DA784_605204(2.0f, 0xE, 0xE0) != 0)) {
            M2C_FIELD(D_80214600_63F080[0], s8 *, 0x2C1) = 0;
            M2C_FIELD(D_80214600_63F080[0], s8 *, 0x2C2) = 0;
            M2C_FIELD(D_80214600_63F080[0], s8 *, 0x2C3) = 0;
            func_80205DB4_630834(M2C_FIELD(D_80214600_63F080[0], s32 *, 0x1D8));
            func_80034B44_35744();
        }
    }
}
