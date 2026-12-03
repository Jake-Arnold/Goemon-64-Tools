#include "m2c_types.h"
void func_801E019C_59C16C(void *,s32);
M2C_UNK func_801E2A90_59EA60(void *, M2C_UNK);
void func_801E8538_5A4508(void *);
M2C_UNK func_801D1B4C_58DB1C(void *);               /* extern */
M2C_UNK func_801E013C_59C10C(void *, M2C_UNK, f32, u8); /* extern */
s32 func_801E8EB0_5A4E80(u16, u16, M2C_UNK);        /* extern */
M2C_UNK func_801ED7F0_5A97C0(void *);              /* extern */
extern void *D_8020152C_5BD4FC;
extern s32 D_802016D4_5BD6A4;
extern u8 g_system[];

void func_801E2FE8_59EFB8(void *arg0, void *arg1) {
    M2C_FIELD(D_8020152C_5BD4FC, s8 *, 0x64) = 1;
    if (*(u16 *)(g_system + 0x3B0F4 + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)) & 0x2000) {
        D_802016D4_5BD6A4 = 0;
        func_801ED7F0_5A97C0(arg0);
        func_801E8538_5A4508(arg0);
        func_801E013C_59C10C(arg0, 0x1A, 0.0f, M2C_FIELD(arg0, u8 *, 0xDB));
        func_801D1B4C_58DB1C(arg0);
        return;
    }
    if ((func_801E8EB0_5A4E80(M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 8), M2C_FIELD(arg0, u16 *, 0x94), 0x8080) != 0) || (*(u16 *)(g_system + 0x3B0F4 + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)) & 0x8000)) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0) = 0;
        M2C_FIELD(arg0, f32 *, 0xE8) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;
        func_801E019C_59C16C(arg0, 0x3C);
        func_801E2A90_59EA60(arg0, 0x16);
        M2C_FIELD(arg0, u8 *, 0x30) = (u8) (M2C_FIELD(arg0, u8 *, 0x30) & 0xFFFE);
    }

    *(volatile s32 *)0x80000000 = 1;
}
