#include "m2c_types.h"
void *func_80035558_36158(void*, M2C_UNK *, void *, M2C_UNK *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
M2C_UNK func_801D88EC_60336C(void *, M2C_UNK *);    /* extern */
M2C_UNK func_8020968C_63410C(void *, void *, f32, f32, f32); /* extern */
M2C_UNK func_802096B8_634138(void *);               /* extern */
extern M2C_UNK D_80210598_63B018;
extern M2C_UNK D_80210BA8_63B628;
extern M2C_UNK func_0800007C_6B114C;
extern M2C_UNK func_80208884_633304;

void *func_8020875C_6331DC(void *arg0) {
    void *temp_v0;
    void *temp_v1;
    void *temp_v0_2;

    temp_v1 = M2C_FIELD(arg0, void **, 0x18);
    temp_v0 = func_80035558_36158(arg0,&func_80208884_633304, ((u32)((u8*)&func_0800007C_6B114C + 0xD8) + 0x10000000), &D_80210598_63B018, M2C_FIELD(temp_v1, f32 *, 8), M2C_FIELD(temp_v1, f32 *, 0xC), M2C_FIELD(temp_v1, f32 *, 0x10), (s32) M2C_FIELD(temp_v1, u16 *, 0x14), (s32) M2C_FIELD(temp_v1, u16 *, 0x16), (s32) M2C_FIELD(temp_v1, u16 *, 0x18), M2C_FIELD(temp_v1, f32 *, 0x1C), M2C_FIELD(temp_v1, f32 *, 0x20), M2C_FIELD(temp_v1, f32 *, 0x24), 0x4B5, 0);
    if (temp_v0 != NULL) {
        temp_v0_2 = M2C_FIELD(temp_v0, void **, 0x18);
        M2C_FIELD(temp_v0_2, s8 *, 0x65) = 0;
        M2C_FIELD(temp_v0_2, u8 *, 5) = (u8) M2C_FIELD(temp_v1, u8 *, 5);
        M2C_FIELD(temp_v0, s16 *, 0x5C) = 0x9D;
        M2C_FIELD(temp_v0, s32 *, 0x90) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x7C) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x30) = 1;
        M2C_FIELD(temp_v0, s16 *, 0x3C) = 0xC8;
        M2C_FIELD(temp_v0, s16 *, 0x3E) = 0xC8;
        M2C_FIELD(temp_v0, s16 *, 0x40) = 0;
        M2C_FIELD(temp_v0, s32 *, 0xAC) = 0x64;
        func_8020968C_63410C(temp_v0, arg0, -220.0f, -94.0f, -238.0f);
        func_802096B8_634138(temp_v0);
        func_801D88EC_60336C(temp_v0, &D_80210BA8_63B628);
    }
    { *(volatile s32 *)0x80000000 = 1; } return temp_v0;
}
