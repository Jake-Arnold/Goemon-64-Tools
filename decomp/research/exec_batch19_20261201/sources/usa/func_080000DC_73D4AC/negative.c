#include "m2c_types.h"

extern u8 func_801DCD48_598C58[];
extern u8 D_08000BD4_73DFA4[];
extern u8 D_08000BD8_73DFA8[];
extern u8 D_08000BDC_73DFAC[];
extern u8 D_801FC604_5B8514[];

void func_080000DC_73D4AC(void *arg0, s32 arg1) {
    void *temp_v0;
    u8 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, void **, 0x84);
    if ((*(f32 *)D_08000BD4_73DFA4 <= M2C_FIELD(temp_v0, f32 *, 8)) &&
        (M2C_FIELD(temp_v0, f32 *, 8) <= *(f32 *)D_08000BD8_73DFA8) &&
        (*(f32 *)D_08000BDC_73DFAC <= M2C_FIELD(temp_v0, f32 *, 0x10)) &&
        (M2C_FIELD(temp_v0, f32 *, 0x10) <= -245.0f)) {
        temp_v0_2 = M2C_FIELD(*(void **)D_801FC604_5B8514, u8 *, 0xCC);
        if ((temp_v0_2 == 0x14) || (temp_v0_2 == 0x15)) {
            M2C_FIELD(arg0, u16 *, 0x8A)++;
            if (M2C_FIELD(arg0, u16 *, 0x8A) == 0xB4) {
                ((void (*)(s32, void *))func_801DCD48_598C58)(0x28, arg0);
                M2C_FIELD(arg0, u16 *, 0x8A) = 0;
            }
        } else {
            M2C_FIELD(arg0, u16 *, 0x8A) = 0;
        }
    } else {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0;
    }

    *(volatile int *)0x80000000 = 1;
}
