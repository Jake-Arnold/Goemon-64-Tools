#include "m2c_types.h"
extern u8 func_080038E0_71AD80[];
#define call_func_080038E0_71AD80 ((void (*)(void *, s32 *))func_080038E0_71AD80)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(void *))func_80034E8C_35A8C)
extern u8 func_8021E024_5D95B4[];
#define call_func_8021E024_5D95B4 ((s32 (*)(s32))func_8021E024_5D95B4)
extern u8 func_802272CC_5E285C[];
#define call_func_802272CC_5E285C ((void (*)(s32, f32, f32, f32, f32 *, f32 *, f32 *))func_802272CC_5E285C)
extern s32 D_80201538_5BD508;
extern M2C_UNK func_08001928_718DC8;
extern M2C_UNK func_08001A10_718EB0;

void func_08001844_718CE4(void *arg0, void *arg1) {
    f32 sp3C;
    M2C_UNK sp38;
    f32 sp34;
    s16 temp_t7;

    if (--M2C_FIELD(arg0, u16 *, 0x8A) == 0) {
        call_func_802272CC_5E285C(D_80201538_5BD508, -251.0f, 0.0f, -800.0f, &sp3C, &sp38, &sp34);
        M2C_FIELD(arg1, f32 *, 8) = sp3C;
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0xC) + 100.0f);
        M2C_FIELD(arg1, f32 *, 0x10) = sp34;
        call_func_080038E0_71AD80(arg0, &func_08001A10_718EB0);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (call_func_8021E024_5D95B4(0x1E) + 0x28);
        call_func_80034E8C_35A8C(&func_08001928_718DC8);
    }
}
