#include "m2c_types.h"
extern u8 func_80023AB0_246B0[];
#define call_func_80023AB0_246B0 ((M2C_UNK (*)(u16))func_80023AB0_246B0)
extern u8 func_80023C78_24878[];
#define call_func_80023C78_24878 ((s32 (*)(u16))func_80023C78_24878)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)
extern u8 D_3B07A[];
extern M2C_UNK func_0800070C_71145C;
extern M2C_UNK func_080007C0_711510;
extern s32 g_system_ptr;

void func_08000644_711394(void *arg0, M2C_UNK arg1) {
    call_func_8021B3BC_5D694C(arg0, 2, 1.0f, 0);
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & ~1);
    if (*(u16 *)(D_3B07A + g_system_ptr) & 0x4000) {
        call_func_80023AB0_246B0(M2C_FIELD(arg0, u16 *, 0xD0));
    }
    if (call_func_80023C78_24878(M2C_FIELD(arg0, u16 *, 0xD0)) != 0) {
        call_func_80034E8C_35A8C(&func_080007C0_711510);
        return;
    }
    call_func_80034E8C_35A8C(&func_0800070C_71145C);

    *(volatile s32 *)0x80000000 = 1;
}
