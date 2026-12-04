#include "m2c_types.h"


extern s32 func_08004430_709AD0(void *);
extern u8 func_80034E8C_35A8C[];
extern u8 func_8021FB40_5DB0D0[];
extern u8 func_80220974_5DBF04[];
extern u8 func_80223694_5DEC24[];
extern u8 func_08004644_709CE4[];

void func_0800459C_709C3C(void *arg0, void *arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    if (func_08004430_709AD0(arg0) == 0) {
        ((void (*)(void *, s32, s32))func_80220974_5DBF04)(arg0, 0x3F000000, 0x42800000);
        ((void (*)(void *, s32))func_80223694_5DEC24)(arg0, 0x3F000000);
        M2C_FIELD(arg1, s16 *, 0x16) = ((s16 (*)(f32, f32))func_8021FB40_5DB0D0)(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
        if ((M2C_FIELD(arg0, u16 *, 0x8A))-- == 0) {
            M2C_FIELD(arg0, u16 *, 0x8A) = 0x20U;
            ((void (*)(void *))func_80034E8C_35A8C)(func_08004644_709CE4);
        }
    }
}
}
