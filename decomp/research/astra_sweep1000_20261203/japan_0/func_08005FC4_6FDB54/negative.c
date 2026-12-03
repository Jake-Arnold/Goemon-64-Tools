#include "m2c_types.h"
extern u8 func_80023D9C_2499C[];
#define call_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_80023D9C_2499C)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)
extern f32 D_08007C18_6FF7A8;
extern f32 D_08007C1C_6FF7AC;
extern M2C_UNK func_08006098_6FDC28;
extern M2C_UNK func_080061C4_6FDD54;

void func_08005FC4_6FDB54(void *arg0, void *arg1) {
    register f32 gain=D_08007C18_6FF7A8; f32 scale;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x23C;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x80000020;
    M2C_FIELD(arg0, s32 *, 0x64) = 2;
    call_func_8021B3BC_5D694C(arg0, 2, gain, 0);
    scale=D_08007C1C_6FF7AC;
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & ~1);
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    if (call_func_80023D9C_2499C(0xA4) != 0) {
        call_func_80034E8C_35A8C(&func_080061C4_6FDD54);
        return;
    }
    call_func_80034E8C_35A8C(&func_08006098_6FDC28);

    *(volatile s32 *)0x80000000 = 1;
}
