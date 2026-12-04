#include "m2c_types.h"
s32 func_08003A14_7090B4(void *);                         /* extern */
extern unsigned char func_80034E8C_35A8C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_8021FB40_5DB0D0[];
#define CALL_func_8021FB40_5DB0D0 ((s16 (*)(f32, f32))func_8021FB40_5DB0D0)
extern unsigned char func_80220974_5DBF04[];
#define CALL_func_80220974_5DBF04 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_80220974_5DBF04)
extern unsigned char func_80220D60_5DC2F0[];
#define CALL_func_80220D60_5DC2F0 ((M2C_UNK (*)(void *, s32, f32, f32, f32))func_80220D60_5DC2F0)
extern u8 *D_8020151C_5BD4EC;
extern unsigned char func_08003F4C_7095EC[];

void func_08003E44_7094E4(void *arg0, void *arg1) {
    s32 temp_v1;

    if (func_08003A14_7090B4(arg0) == 0) {
        CALL_func_80220974_5DBF04(arg0, 0x3F000000, 0x42800000);
        M2C_FIELD(arg1, s16 *, 0x16) = CALL_func_8021FB40_5DB0D0(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
        M2C_FIELD(arg1, s16 *, 0x18) = (s16) ((s16)(M2C_FIELD(arg0, f32 *, 0x7C) * 64.0f) & 0x3ff);
        CALL_func_80220D60_5DC2F0(arg0, M2C_FIELD(D_8020151C_5BD4EC, s32 *, 8), M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0xC) + 50.0f, M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0x10) + 100.0f, 2.0f);
        temp_v1 = M2C_FIELD(arg0, u16 *, 0x8A)--;
        if (temp_v1 == 0) {
            M2C_FIELD(arg0, u16 *, 0x8A) = 0x50U;
            CALL_func_80034E8C_35A8C(&func_08003F4C_7095EC);
        }
    }

    *(volatile s32 *)0x80000000 = 1;
}
