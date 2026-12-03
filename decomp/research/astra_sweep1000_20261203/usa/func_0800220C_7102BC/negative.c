#include "m2c_types.h"
extern u8 func_800141C4_14DC4[];
#define call_func_800141C4_14DC4 ((s32 (*)(M2C_UNK))func_800141C4_14DC4)
extern u8 func_80216DF8_5D22C8[];
#define call_func_80216DF8_5D22C8 ((M2C_UNK (*)(void *, s32))func_80216DF8_5D22C8)
extern u8 func_802171A8_5D2678[];
#define call_func_802171A8_5D2678 ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)
extern f32 D_080025A4_710654;
extern M2C_UNK func_08002200_7102B0;

void *func_0800220C_7102BC(void *arg0) {
    void *temp_v0;
    void *temp_v1;

    temp_v0 = call_func_802171A8_5D2678(arg0, &func_08002200_7102B0, 0);
    if (temp_v0 == NULL) {
        { *(volatile s32 *)0x80000000 = 1; } return NULL;
    }
    M2C_FIELD(temp_v0, s16 *, 0x28) = 0x35;
    M2C_FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x35);
    M2C_FIELD(temp_v0, s16 *, 0x5E) = 0x33F;
    M2C_FIELD(temp_v0, s32 *, 0x60) = 0x20;
    call_func_80216DF8_5D22C8(temp_v0, 0);
    { f32 scale=D_080025A4_710654;
    temp_v1 = M2C_FIELD(temp_v0, void **, 0x18);
    M2C_FIELD(temp_v1, f32 *, 0x24) = scale;
    M2C_FIELD(temp_v1, f32 *, 0x20) = scale;
    M2C_FIELD(temp_v1, f32 *, 0x1C) = scale;
    M2C_FIELD(temp_v1, s16 *, 0x16) = 0x200;
    M2C_FIELD(temp_v1, f32 *, 8) = 480.0f;
    M2C_FIELD(temp_v1, f32 *, 0xC) = 110.0f;
    M2C_FIELD(temp_v1, f32 *, 0x10) = 91.0f;
    } return temp_v0;
}
