#include "m2c_types.h"
extern u8 func_80023D9C_2499C[];
#define call_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_80023D9C_2499C)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)
extern f32 D_080008A4_712514;
extern M2C_UNK func_080004AC_71211C;
extern M2C_UNK func_08000598_712208;

void func_08000600_712270(void *arg0, void *arg1) {
    f32 scale;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x240;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E0;
    M2C_FIELD(arg0, s32 *, 0x64) = 2;
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
call_func_8021B3BC_5D694C(arg0, 0, 0.05f, 0); scale=D_080008A4_712514;
    M2C_FIELD(arg1, f32 *, 0x24)=scale;
    M2C_FIELD(arg1, f32 *, 0x20)=scale;
    M2C_FIELD(arg1, f32 *, 0x1C)=scale;
    if (call_func_80023D9C_2499C(1) != 0) {
        call_func_80034E8C_35A8C(&func_080004AC_71211C);
        return;
    }
    call_func_80034E8C_35A8C(&func_08000598_712208);

    *(volatile s32 *)0x80000000 = 1;
}
