#include "m2c_types.h"
extern unsigned char func_80003D40_4940[];
#define CALL_func_80003D40_4940 ((f32 (*)(u16))func_80003D40_4940)
extern unsigned char func_80013D54_14954[];
#define CALL_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_80013D54_14954)
extern unsigned char func_8021BF18_5D74A8[];
#define CALL_func_8021BF18_5D74A8 ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)
extern M2C_UNK func_08002408_701BD8;

void func_080007C0_6FFF90(void *arg0, void *arg1) {
    *(volatile int *)0x80000000 = 1;
    {

    void *temp_v0;

    M2C_FIELD(arg1, f32 *, 0xC) = (f32) ((CALL_func_80003D40_4940(M2C_FIELD(arg0, u16 *, 0xD8)) * 20.0f) - 70.0f);
    M2C_FIELD(arg0, u16 *, 0xD8) = (u16) ((s16) M2C_FIELD(arg0, u16 *, 0xD8) + 8);
    M2C_FIELD(arg0, u16 *, 0xD8) = (u16) ((s16) M2C_FIELD(arg0, u16 *, 0xD8) & 0x3FF);
    M2C_FIELD(arg0, u16 *, 0xD8) = (u16) ((s16) M2C_FIELD(arg0, u16 *, 0xD8) & 0x3FF);
    if ((s16) M2C_FIELD(arg0, u16 *, 0xD8) == 0) {
        temp_v0 = CALL_func_8021BF18_5D74A8(arg0, &func_08002408_701BD8, 1);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x2C;

            M2C_FIELD(temp_v0, s32 *, 0x2C) = CALL_func_80013D54_14954(0x2C);
            M2C_FIELD(temp_v0, u8 *, 0xD0) = (u8) M2C_FIELD(arg0, u8 *, 0xD2);
        }
    }
}
}
