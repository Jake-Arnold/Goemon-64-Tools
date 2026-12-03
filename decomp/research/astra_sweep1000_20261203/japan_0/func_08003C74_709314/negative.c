#include "m2c_types.h"
s32 func_08003A14_7090B4(void *);                         /* extern */
extern unsigned char func_8021BF18_5D74A8[];
#define CALL_func_8021BF18_5D74A8 ((s32 (*)(void *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)
extern unsigned char func_8021EB78_5DA108[];
#define CALL_func_8021EB78_5DA108 ((M2C_UNK (*)(s32, M2C_UNK))func_8021EB78_5DA108)
extern unsigned char func_8021FB40_5DB0D0[];
#define CALL_func_8021FB40_5DB0D0 ((s16 (*)(f32, f32))func_8021FB40_5DB0D0)
extern unsigned char func_80223694_5DEC24[];
#define CALL_func_80223694_5DEC24 ((M2C_UNK (*)(void *, M2C_UNK))func_80223694_5DEC24)
extern f32 D_08004CB8_70A358;
extern unsigned char D_80162420_163020[];
extern unsigned char func_80216ED8_5D2468[];

void func_08003C74_709314(void *arg0, void *arg1) {
    s32 temp_v0;
    u16 temp_v1;

    if (func_08003A14_7090B4(arg0) == 0) {
        CALL_func_80223694_5DEC24(arg0, 0x40800000);
        M2C_FIELD(arg1, s16 *, 0x16) = CALL_func_8021FB40_5DB0D0(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));

        M2C_FIELD(arg0, f32 *, 0x80) = (f32) D_08004CB8_70A358;
        if (!(M2C_FIELD(arg0, u16 *, 0x8A)--)) {
            temp_v0 = CALL_func_8021BF18_5D74A8(arg0, &func_80216ED8_5D2468, 8);
            if (temp_v0 != 0) {
                CALL_func_8021EB78_5DA108(temp_v0, 0x40000000);
            }
            M2C_FIELD(&D_80162420_163020, u16 *, 0x184) = (u16) (M2C_FIELD(&D_80162420_163020, u16 *, 0x184) - 1);
            M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
        }
    }

    *(volatile s32 *)0x80000000 = 1;
}
