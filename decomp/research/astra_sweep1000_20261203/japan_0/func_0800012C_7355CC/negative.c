#include "m2c_types.h"
extern char func_80012090_12C90;
extern char func_80012348_12F48;
extern char func_800123A8_12FA8;
extern char func_800124C8_130C8;
extern char func_800124D0_130D0;
extern char func_80013D54_14954;
extern char func_80034E8C_35A8C;
extern char func_80038838_39438;
extern char func_802014D0_5BD4A0;
extern char func_80225180_5E0710;
extern void *D_80201538_5BD508;
extern M2C_UNK func_080002B0_735750;
extern M2C_UNK func_08001590_736A30;

void func_0800012C_7355CC(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;
    void *temp_s0;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_s0 = M2C_FIELD(arg0, void **, 0xD0);
    ((M2C_UNK (*)(M2C_UNK)) &func_80038838_39438)(2);
    M2C_FIELD(temp_s0, s32 *, 0x14) = (s32) (M2C_FIELD(D_80201538_5BD508, s32 *, 0x2C) & 0x8FFFFFFE);
    temp_v0 = ((s32 (*)(void *, M2C_UNK)) &func_800124D0_130D0)(arg0, 0);
    M2C_FIELD(temp_s0, s32 *, 0x10) = temp_v0;
    ((M2C_UNK (*)(s32, M2C_UNK)) &func_80012090_12C90)(temp_v0, 0xC80);
    ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK)) &func_80012348_12F48)(M2C_FIELD(temp_s0, s32 *, 0x10), 0xC2DE0000, 0xC2E60000, 0x43C20000);
    ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK)) &func_800123A8_12FA8)(M2C_FIELD(temp_s0, s32 *, 0x10), 0xC1F00000, 0xC2040000, 0x43710000);
    M2C_FIELD(D_80201538_5BD508, s8 *, 0x64) = 1;
    temp_v0_2 = ((void * (*)(s32)) &func_800124C8_130C8)(M2C_FIELD(temp_s0, s32 *, 0x10));
    M2C_FIELD(temp_v0_2, s16 *, 0x48) = 8;
    M2C_FIELD(temp_v0_2, s16 *, 0x4A) = 0x10;
    M2C_FIELD(temp_v0_2, s16 *, 0x4C) = 0x138;
    M2C_FIELD(temp_v0_2, s16 *, 0x4E) = 0xE0;
    temp_v0_3 = ((void * (*)(void *, M2C_UNK *, M2C_UNK, M2C_UNK, f32, s32)) &func_80225180_5E0710)(arg0, &func_08001590_736A30, 0xC2640000, 0x43EF0000, 262.0f, 0x40);
    M2C_FIELD(temp_s0, void **, 4) = temp_v0_3;
    if (temp_v0_3 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 4), s16 *, 0x28) = 0x48;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 4), s32 *, 0x2C) = ((s32 (*)(s32)) &func_80013D54_14954)((u16)0x48);
    }
    ((M2C_UNK (*)()) &func_802014D0_5BD4A0)();
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    ((M2C_UNK (*)(M2C_UNK *)) &func_80034E8C_35A8C)(&func_080002B0_735750);

    *(volatile s32 *)0x80000000 = 1;
}
