#include "m2c_types.h"
void *func_80035558_36158(void*, M2C_UNK *, void *, M2C_UNK *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
M2C_UNK func_8020875C_6331DC(void *);               /* extern */
M2C_UNK func_80208A18_633498(void *, M2C_UNK);      /* extern */
M2C_UNK func_8020968C_63410C(void *, void *, f32, f32, f32); /* extern */
M2C_UNK func_802096B8_634138(void *);               /* extern */
M2C_UNK func_80209E20_6348A0(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK D_8015660;
extern M2C_UNK D_80210300_63AD80;
extern M2C_UNK func_80208314_632D94;

void *func_802081CC_632C4C(void *arg0) {
    void *temp_v0;
    void *temp_v1;
    void *temp_v0_2;

    temp_v1 = M2C_FIELD(arg0, void **, 0x18);
    temp_v0 = func_80035558_36158(arg0,&func_80208314_632D94, ((u32)(&D_8015660) + 0x40000000), &D_80210300_63AD80, M2C_FIELD(temp_v1, f32 *, 8), M2C_FIELD(temp_v1, f32 *, 0xC), M2C_FIELD(temp_v1, f32 *, 0x10), (s32) M2C_FIELD(temp_v1, u16 *, 0x14), (s32) M2C_FIELD(temp_v1, u16 *, 0x16), (s32) M2C_FIELD(temp_v1, u16 *, 0x18), M2C_FIELD(temp_v1, f32 *, 0x1C), M2C_FIELD(temp_v1, f32 *, 0x20), M2C_FIELD(temp_v1, f32 *, 0x24), 0x4B5, 0);
    if (temp_v0 != NULL) {
        temp_v0_2 = M2C_FIELD(temp_v0, void **, 0x18);
        M2C_FIELD(temp_v0_2, s8 *, 0x65) = 0;
        M2C_FIELD(temp_v0_2, u8 *, 5) = (u8) M2C_FIELD(temp_v1, u8 *, 5);
        M2C_FIELD(temp_v0, s16 *, 0x5C) = 0x9B;
        func_8020968C_63410C(temp_v0, arg0, -174.0f, -36.0f, 0.0f);
        func_802096B8_634138(temp_v0);
        func_8020875C_6331DC(temp_v0);
        func_80208A18_633498(temp_v0, 0);
        func_80208A18_633498(temp_v0, 1);
        func_80208A18_633498(temp_v0, 2);
        func_80209E20_6348A0(temp_v0, 0x42480000, 0x43480000, 0xC3E10000, 0);
        func_80209E20_6348A0(temp_v0, 0x42500000, 0x41200000, 0xC3C80000, 0);
    }
    { *(volatile s32 *)0x80000000 = 1; } return temp_v0;
}
