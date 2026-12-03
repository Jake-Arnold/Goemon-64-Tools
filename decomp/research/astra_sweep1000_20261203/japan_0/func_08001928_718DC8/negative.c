#include "m2c_types.h"
extern char func_080038E0_71AD80;
#define CALL_func_080038E0_71AD80 ((void (*)(void *, M2C_UNK *))&func_080038E0_71AD80)
extern char func_80034E8C_35A8C;
#define CALL_func_80034E8C_35A8C ((void (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern char func_8021E024_5D95B4;
#define CALL_func_8021E024_5D95B4 ((s32 (*)(M2C_UNK))&func_8021E024_5D95B4)
extern char func_802272CC_5E285C;
#define CALL_func_802272CC_5E285C ((void (*)(s32,f32,f32,f32,f32*,f32*,f32*))&func_802272CC_5E285C)
extern s32 D_80201538_5BD508;
extern M2C_UNK func_08001844_718CE4;
extern M2C_UNK func_08001A10_718EB0;

void func_08001928_718DC8(void *arg0, void *arg1) {
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    u16 temp_t7;

    if (!--M2C_FIELD(arg0,u16*,0x8A)) {
        CALL_func_802272CC_5E285C(D_80201538_5BD508, 0.f, 0.f, -800.f, &sp3C, &sp38, &sp34);
        M2C_FIELD(arg1, f32 *, 8) = sp3C;
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0xC) + 100.0f);
        M2C_FIELD(arg1, f32 *, 0x10) = sp34;
        CALL_func_080038E0_71AD80(arg0, &func_08001A10_718EB0);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (CALL_func_8021E024_5D95B4(0x1E) + 0x12C);
        CALL_func_80034E8C_35A8C(&func_08001844_718CE4);
    }

    *(volatile s32 *)0x80000000 = 1;
}
