#include "m2c_types.h"
extern char func_80029A88_2A688;
#define CALL_func_80029A88_2A688 ((s32 (*)(f32,f32,f32))&func_80029A88_2A688)
extern char func_80034B44_35744;
#define CALL_func_80034B44_35744 ((M2C_UNK (*)())&func_80034B44_35744)
extern char func_8021BF18_5D74A8;
#define CALL_func_8021BF18_5D74A8 ((s32 (*)(void *, M2C_UNK *, M2C_UNK))&func_8021BF18_5D74A8)
extern char func_8021E024_5D95B4;
#define CALL_func_8021E024_5D95B4 ((s32 (*)(M2C_UNK))&func_8021E024_5D95B4)
extern char func_8021EB78_5DA108;
#define CALL_func_8021EB78_5DA108 ((M2C_UNK (*)(s32, f32))&func_8021EB78_5DA108)
extern M2C_UNK func_80216ED8_5D2468;

void func_080025F8_6D60F8(void *arg0, void *arg1) {

    s32 temp_v0_2;
    u16 temp_v0;

    if ((!M2C_FIELD(arg0,u16*,0x8a)--) || (CALL_func_80029A88_2A688(M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10)) != 0) || (M2C_FIELD(arg0, s32 *, 0x68) & 0x200)) {
        temp_v0_2 = CALL_func_8021BF18_5D74A8(arg0, &func_80216ED8_5D2468, 8);
        if (temp_v0_2 != 0) {

            CALL_func_8021EB78_5DA108(temp_v0_2, (f32) (((f64) (f32) CALL_func_8021E024_5D95B4(0xA) / 10.0) + 0.5));
        }
        CALL_func_80034B44_35744();
    }

    *(volatile s32 *)0x80000000 = 1;
}
