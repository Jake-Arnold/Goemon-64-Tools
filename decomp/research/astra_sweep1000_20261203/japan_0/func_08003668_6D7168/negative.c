#include "m2c_types.h"
extern char func_8021FE0C_5DB39C;
#define CALL_func_8021FE0C_5DB39C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_8021FE0C_5DB39C)
extern char func_80220974_5DBF04;
#define CALL_func_80220974_5DBF04 ((M2C_UNK (*)(void *,f32,f32))&func_80220974_5DBF04)

void func_08003668_6D7168(void *arg0, void *arg1) {
    u16 temp_v0;

    M2C_FIELD(arg1, s16 *, 0x18) = (s16) ((s16) (M2C_FIELD(arg0, f32 *, 0x7C) * 64.0f) & 0x3FF);
    CALL_func_80220974_5DBF04(arg0,1.f,30.f);


    if (M2C_FIELD(arg0, u16 *, 0x8A)--) return; else  {
        CALL_func_8021FE0C_5DB39C(arg0, 1, 1);
    }

    *(volatile s32 *)0x80000000 = 1;
}
