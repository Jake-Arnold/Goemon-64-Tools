#include "m2c_types.h"
s32 func_08003A14_7090B4(void *);                         /* extern */
extern unsigned char func_80034E8C_35A8C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *, void *))func_80034E8C_35A8C)
extern unsigned char func_8021FB40_5DB0D0[];
#define CALL_func_8021FB40_5DB0D0 ((s16 (*)(f32, f32))func_8021FB40_5DB0D0)
extern unsigned char func_80220974_5DBF04[];
#define CALL_func_80220974_5DBF04 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_80220974_5DBF04)
extern unsigned char func_80223694_5DEC24[];
#define CALL_func_80223694_5DEC24 ((M2C_UNK (*)(void *, M2C_UNK))func_80223694_5DEC24)
extern unsigned char func_08004018_7096B8[];

void func_08003F4C_7095EC(void *arg0, void *arg1) {
    s32 temp_v1;

    if (func_08003A14_7090B4(arg0) == 0) {
        CALL_func_80220974_5DBF04(arg0, 0x3F000000, 0x42800000);
        CALL_func_80223694_5DEC24(arg0, 0x3F4CCCCD);
        M2C_FIELD(arg1, s16 *, 0x16) = CALL_func_8021FB40_5DB0D0(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
        M2C_FIELD(arg1, s16 *, 0x18) = (s16) ((s16)(M2C_FIELD(arg0, f32 *, 0x7C) * 64.0f) & 0x3ff);
        temp_v1 = M2C_FIELD(arg0, u16 *, 0x8A)--;
        if (temp_v1 == 0) {
            M2C_FIELD(arg0, u16 *, 0x8A) = 0x20U;
            CALL_func_80034E8C_35A8C(&func_08004018_7096B8, arg1);
        }
    }

    *(volatile s32 *)0x80000000 = 1;
}
