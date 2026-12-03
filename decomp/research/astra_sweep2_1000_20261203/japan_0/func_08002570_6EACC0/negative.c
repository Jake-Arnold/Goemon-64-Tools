#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021FB40_5DB0D0[];
#define call_func_8021FB40_5DB0D0 ((s16 (*)(f32, f32))func_8021FB40_5DB0D0)
extern u8 func_8022348C_5DEA1C[];
#define call_func_8022348C_5DEA1C ((s32 (*)(void *, f32))func_8022348C_5DEA1C)
extern f64 D_08003280_6EB9D0;
extern f64 D_08003288_6EB9D8;
extern M2C_UNK func_08002614_6EAD64;

void func_08002570_6EACC0(void *arg0, void *arg1) {
    call_func_8022348C_5DEA1C(arg0, 1.5f);
    M2C_FIELD(arg1, s16 *, 0x16) = call_func_8021FB40_5DB0D0(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x20) + D_08003280_6EB9D0);
    if (!((f64) M2C_FIELD(arg1, f32 *, 0x20) < D_08003288_6EB9D8)) {
        call_func_80034E8C_35A8C(&func_08002614_6EAD64);
    }
}
